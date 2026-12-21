#!/usr/bin/env node
// Browser measurement: mobile frame rate in GM05 ("Welke letter ontbreekt") and memory over
// menu -> activity -> menu cycles. Headless Chromium through Playwright (PLAYWRIGHT_DIR, default the
// A2 Racer 4 project's node_modules). Results go to stdout as JSON and tools/out/measure-*.png.
//   node tools/measure.mjs [--url http://localhost:8093/] [--size 800x360] [--dpr 2] [--throttle 8]
//        [--seconds 20] [--cycles 4] [--res auto] [--scale 100] [--activity GM05|GM01]
// --activity GM01 (Gatenkaas: twelve animated cheeses, the busiest scene) measures there instead of
// GM05; the tap after the resize then turns two cheeses over (the game answers goed/fout).
// The CPU throttle is DevTools' Emulation.setCPUThrottlingRate on the page (its main thread: the
// presentation). The game thread is a dedicated worker; how far the throttle reaches it is
// reported, not assumed (gamePresentsPerSecond is measured either way).
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const { chromium } = require('playwright');
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const [W, H] = opt('size', '800x360').split('x').map(Number);
const dpr = Number(opt('dpr', 2));
const throttle = Number(opt('throttle', 8));
const seconds = Number(opt('seconds', 20));
const cycles = Number(opt('cycles', 4));
const ACT = opt('activity', 'GM05');
const SHELF = { GM05: [175, 120], GM01: [297, 119] }[ACT];
const TARGETS = { GM05: [[287, 100]], GM01: [[155, 190], [262, 190]] }[ACT];
const url = new URL(opt('url', 'http://localhost:8093/'));
url.searchParams.set('res', opt('res', 'auto'));
url.searchParams.set('scale', opt('scale', '100'));
const OUT = path.join(ROOT, 'tools/out');
fs.mkdirSync(OUT, { recursive: true });
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const log = (...a) => console.error('[measure]', ...a);

const browser = await chromium.launch({ headless: true, args: ['--autoplay-policy=no-user-gesture-required', '--enable-precise-memory-info'] });
const context = await browser.newContext({ viewport: { width: W, height: H }, deviceScaleFactor: dpr, isMobile: true, hasTouch: true });
const page = await context.newPage();
page.on('pageerror', (e) => log('pageerror', e.message));
await page.goto(url.href);
await page.waitForFunction(() => crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 30000 });
const cdp = await context.newCDPSession(page);
await cdp.send('Emulation.setCPUThrottlingRate', { rate: throttle });
await page.tap('#play');
await page.waitForFunction(() => window.__game && __game.state().running, null, { timeout: 60000 });
const t0 = Date.now();
const T = () => ((Date.now() - t0) / 1000).toFixed(1);

/** A tap on the 640x480 scene point (x, y), through the page's touch handling. */
const tapScene = async (x, y, holdMs = 120) => {
  const box = await page.locator('#screen').boundingBox();
  const s = await page.evaluate(() => __perf.info());
  const css = { x: box.x + (s.scene.x + x * s.scene.w / 640) * box.width / s.canvas[0], y: box.y + (s.scene.y + y * s.scene.h / 480) * box.height / s.canvas[1] };
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x: css.x, y: css.y }] });
  await sleep(holdMs);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
};
const shot = (name) => page.screenshot({ path: path.join(OUT, `measure-${name}.png`) });
const memory = async () => page.evaluate(async () => {
  const g = __game.memory();
  let ua = null;
  try { const m = await performance.measureUserAgentSpecificMemory(); ua = Math.round(m.bytes / 1024); } catch (e) { ua = 'unavailable: ' + e.message; }
  return { ...g, userAgentSpecificMemoryKB: ua, jsHeapUsedKB: performance.memory ? Math.round(performance.memory.usedJSHeapSize / 1024) : null };
});
const waitTalk = async (on, ms) => { const end = Date.now() + ms; while (Date.now() < end) { if ((await page.evaluate(() => __game.state().talk)) === (on ? 1 : 0)) return true; await sleep(200); } return false; };
const skipTalks = async (ms) => { const end = Date.now() + ms; while (Date.now() < end) { if (await page.evaluate(() => __game.state().talk)) { await page.tap('#b-skip'); await sleep(400); } else await sleep(300); } };

// logo film and intro: the original's click-to-skip, as touch taps
// the logo film: the page then draws every display frame (rendering under load) and the film's memory is held
await page.waitForFunction(() => { const v = __game.memory(); return v && v.pageVideo && v.pageVideo.films > 0; }, null, { timeout: 30000 });
await sleep(500);
await page.evaluate(() => __perf.start());
await sleep(3000);
const filmRun = await page.evaluate(() => __perf.stop());
const filmMem = await memory();
log(T(), 'tap: skip logo'); await tapScene(320, 240, 150);
await sleep(4000); log(T(), 'tap: skip intro'); await tapScene(320, 240, 150);
// the menu: RedCat's two lines, skipped with the page's button
await waitTalk(true, 30000); log(T(), 'menu talk'); await skipTalks(5000);
await shot('menu');
const menuMem = await memory();
log(T(), 'tap:', ACT); await tapScene(...SHELF, 120);
await sleep(9000); await skipTalks(ACT === 'GM01' ? 12000 : 3000);   // GM01: five explanation lines
await sleep(4000);
await shot('gm05');
// frame rate in GM05
await page.evaluate(() => __perf.start());
await sleep(seconds * 1000);
const r = await page.evaluate(() => __perf.stop());
const stat = (a) => { const s = [...a].sort((x, y) => x - y); const q = (p) => s[Math.min(s.length - 1, Math.floor(p * s.length))]; return { n: s.length, mean: +(s.reduce((x, y) => x + y, 0) / Math.max(1, s.length)).toFixed(2), p50: +(q(0.5) || 0).toFixed(2), p95: +(q(0.95) || 0).toFixed(2), max: +(s[s.length - 1] || 0).toFixed(2) }; };
const fps = { sampleSeconds: +r.seconds.toFixed(2), displayFrames: r.frameTimes.length, fps: +(r.frameTimes.length / r.seconds).toFixed(1), frameTimeMs: stat(r.frameTimes), drawMs: stat(r.drawMs), draws: r.drawMs.length, gamePresentsPerSecond: +(r.gamePresents / r.seconds).toFixed(1), gameThreadBusy: +(r.gameThreadBusy * 100).toFixed(1) + '%' };
const gm05Mem = await memory();
const film = { sampleSeconds: +filmRun.seconds.toFixed(2), displayFrames: filmRun.frameTimes.length, fps: +(filmRun.frameTimes.length / filmRun.seconds).toFixed(1), frameTimeMs: stat(filmRun.frameTimes), drawMs: stat(filmRun.drawMs), gameThreadBusy: +(filmRun.gameThreadBusy * 100).toFixed(1) + '%' };
log(T(), 'film', JSON.stringify(film));
const info = await page.evaluate(() => __perf.info());
log(T(), 'fps', JSON.stringify(fps));
// click target after a resize: a new window shape, then a tap on the letter A of the shelf; the
// activity answers a letter with a sound (TS_01/TS_02) and a spoken line (goed/fout)
await page.setViewportSize({ width: 1180, height: 820 });
await sleep(1500);
await skipTalks(1500);
const before = await page.evaluate(() => __game.memory().dsoundBuffers);
for (const [x, y] of TARGETS) { await tapScene(x, y, 120); await sleep(600); }
const answered = await waitTalk(true, 6000);
const resize = { viewport: [1180, 820], scene: (await page.evaluate(() => __perf.info())).scene, tappedLetter: 'A', spokenAnswer: answered, dsoundBuffersBefore: before };
log(T(), 'resize check', JSON.stringify(resize));
await shot('after-resize');
await skipTalks(4000);
await page.setViewportSize({ width: W, height: H });
await sleep(1500);
// memory over cycles: back to the menu, idle, measure; into GM05 again
const cycleMem = [];
for (let k = 0; k < cycles; k++) {
  await tapScene(45, 45, 120);                     // BTN_BACK
  await sleep(9000);
  cycleMem.push({ cycle: k + 1, at: 'menu idle', ...(await memory()) });
  log(T(), 'cycle', k + 1, JSON.stringify(cycleMem[cycleMem.length - 1]));
  await tapScene(...SHELF, 120);
  await sleep(12000);
  await skipTalks(2000);
}
await tapScene(45, 45, 120);
await sleep(9000);
cycleMem.push({ cycle: cycles + 1, at: 'menu idle', ...(await memory()) });
await shot('end');
const state = await page.evaluate(() => __game.state());
console.log(JSON.stringify({ activity: ACT, viewport: { w: W, h: H, dpr, throttle }, canvas: info.canvas, scene: info.scene, ui: info.ui, fps, film, resize, memory: { film: filmMem, menu: menuMem, gm05: gm05Mem, cycles: cycleMem }, state }, null, 1));
await browser.close();
