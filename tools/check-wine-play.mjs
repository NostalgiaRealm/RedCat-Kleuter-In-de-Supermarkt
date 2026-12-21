#!/usr/bin/env node
// Drives the desktop app over CDP (launched with --remote-debugging-port) for tools/check-wine.sh:
//   play:   Play, E skips the logo film and the intro, the menu's first line, GM05 from the shelf,
//           one GM05 line heard (DirectSound buffers on the page), a settings change (volume 70 %),
//           then the window closes (a normal exit of the app)
//   verify: after a relaunch: cross-origin isolation and the kept setting (rck1.ui)
//   node tools/check-wine-play.mjs PORT play|verify OUT_PNG
// Adapted from the Maisy's Playhouse port.
import { createRequire } from 'node:module';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const { chromium } = require('playwright');
const [port, mode, png] = process.argv.slice(2);
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
let browser;
for (let i = 0; i < 90 && !browser; i++) { try { browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`); } catch { await sleep(1000); } }
if (!browser) { console.log('wine-play: no CDP connection'); process.exit(1); }
let page;
// the window can come up after the debugging port does (slow under Wine): look again, and
// reconnect now and then so pages made after the first connection are seen
let seen = [];
for (let i = 0; i < 150 && !page; i++) {
  seen = browser.contexts().flatMap((c) => c.pages()).map((p) => p.url());
  page = browser.contexts().flatMap((c) => c.pages()).find((p) => p.url().startsWith('rck1://'));
  if (!page) { await sleep(1000); if (i % 20 === 19) { await browser.close().catch(() => {}); browser = await chromium.connectOverCDP(`http://127.0.0.1:${port}`).catch(() => browser); } }
}
if (!page) { console.log('wine-play: no game page; pages seen:', JSON.stringify(seen)); process.exit(1); }
await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 120000 });
const store = () => page.evaluate(() => ({ isolated: self.crossOriginIsolated, release: [...document.scripts].map((s) => s.getAttribute('src')).find((s) => /main\.js$/.test(s || '')), ui: localStorage.getItem('rck1.ui') }));
if (mode === 'verify') {
  const s = await store();
  const vol = s.ui ? JSON.parse(s.ui).volume : null;
  console.log('wine-play verify:', JSON.stringify(s), vol === 70 ? 'setting kept' : 'SETTING LOST');
  await browser.close();
  process.exit(vol === 70 ? 0 : 1);
}
const st = () => page.evaluate(() => window.__game.state());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { const s = await st(); if (fn(s)) return s; await sleep(250); } throw new Error('wine-play: timeout ' + what); };
const click = async (x, y) => {
  const [px, py] = await page.evaluate(([sx, sy]) => { const c = document.getElementById('screen').getBoundingClientRect(); const i = window.__perf.info(); const k = c.width / i.canvas[0]; return [c.left + (i.scene.x + (sx + 0.5) * i.scene.w / 640) * k, c.top + (i.scene.y + (sy + 0.5) * i.scene.h / 480) * k]; }, [x, y]);
  await page.mouse.move(px, py, { steps: 3 }); await sleep(200); await page.mouse.down(); await sleep(120); await page.mouse.up();
};
try {
  await page.click('#play');
  await until((s) => s.running && s.film === 1 && s.movie === 'MAIN', 120000, 'logo film');
  await sleep(2500);
  await page.keyboard.press('KeyE');
  await until((s) => s.movie === 'INTRO', 60000, 'intro');
  await sleep(2500);
  await page.keyboard.press('KeyE');
  await until((s) => s.movie === 'MENU' && s.talk === 1, 120000, 'menu line');
  await page.screenshot({ path: png.replace(/\.png$/, '-menu.png') });
  for (let k = 0; k < 2; k++) { await until((s) => s.talk === 1, 20000, 'menu line'); await page.keyboard.press('KeyE'); await sleep(1500); }
  await sleep(2000);
  await click(175, 120);                                   // GM05 on the shelf
  await until((s) => s.movie === 'GM05' && s.talk === 1, 120000, 'GM05 line');
  await sleep(2500);
  await page.screenshot({ path: png });
  const s = await st();
  const sound = await page.evaluate(() => window.__game.memory().pageAudio);
  // a settings change through the panel, kept in the profile
  await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); v.dispatchEvent(new Event('change', { bubbles: true })); });
  const ui = await page.evaluate(() => localStorage.getItem('rck1.ui'));
  console.log('wine-play play:', JSON.stringify({ movie: s.movie, frame: s.frame, talk: s.talk, audio: s.audio, pageAudio: sound, ui }));
  await sleep(2000);
  await page.evaluate(() => window.close()).catch(() => {});
} catch (e) {
  await page.screenshot({ path: png.replace(/\.png$/, '-stuck.png') }).catch(() => {});
  console.log(e.message);
  process.exitCode = 1;
}
await browser.close().catch(() => {});
