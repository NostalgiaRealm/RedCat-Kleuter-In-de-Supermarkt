#!/usr/bin/env node
// Smoke test of the other activities in a browser (docs/functional-parity.md): GM02 Flessenpret,
// GM03 Kassakraken, GM04 Snoeptroep and GM05 Welke letter ontbreekt, each opened from the shelf
// menu with a real click or tap, its explanation heard and skipped, one question answered (any
// answer: the game's own result line, "goed" or "fout", is the evidence), then left with the back
// arrow. GM01 is played through by tools/check-play.mjs.
//   node tools/check-smoke.mjs [--url http://localhost:8093/] [--browser chromium|firefox|webkit] [--touch]
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';
import { touchpad } from './lib/touch.mjs';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const args = process.argv.slice(2);
const opt = (k, d) => { const i = args.indexOf('--' + k); return i >= 0 ? args[i + 1] : d; };
const url = opt('url', 'http://localhost:8093/');
const engine = opt('browser', 'chromium');
const touch = args.includes('--touch');
const OUT = path.resolve(ROOT, opt('out', 'tools/out/play'));
fs.mkdirSync(OUT, { recursive: true });
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const pw = require('playwright');
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const t0 = Date.now();
const log = (...a) => console.log('[smoke]', ((Date.now() - t0) / 1000).toFixed(1) + 's', ...a);
const results = [];
const check = (name, ok, detail = '') => { results.push({ name, ok: !!ok, detail: String(detail) }); log(ok ? 'PASS' : 'FAIL', name, detail); };

// Shelf positions (AGENTS.md); click targets from each movie's score (original-game-decompiled/
// director/<GM>/score_frames.csv): GM02's bottles (Fles_Behavior), GM03's cash register keys
// (FE03_KASSA_BTN, placed on the register by script: the three keys of level 1 as drawn), GM04's sweets (FE04_LL), GM05's
// letter tiles (tools/run-headless.mjs). Answer lines from each FE0x_FRAME script.
const ALL = [
  { gm: 'GM02', name: 'Flessenpret', shelf: [234, 222], answer: /^02[A-Z0-9]{1,2}(FT|GD|WC)0\d/i, targets: [[454, 228], [544, 242], [250, 219], [339, 231], [86, 144], [175, 156]] },
  { gm: 'GM03', name: 'Kassakraken', shelf: [416, 256], answer: /^03RC(GD|FT)0\d/i, targets: [[540, 248], [540, 287], [540, 326]] },
  { gm: 'GM04', name: 'Snoeptroep', shelf: [440, 119], answer: /^04[A-Z0-9]{1,2}(FT|GD)0\d/i, targets: [[105, 173], [173, 170], [240, 166], [306, 162], [373, 158], [144, 244], [212, 240], [278, 236], [345, 231], [413, 227], [183, 315], [250, 310], [316, 305], [385, 300], [453, 295]].map(([x, y]) => [x, y - 30]) },
  { gm: 'GM05', name: 'Welke letter ontbreekt', shelf: [175, 120], answer: /^05[A-Z0-9]{1,2}(FT|GD)0\d/i, targets: [287, 331, 387, 443, 487, 531, 587].map((x) => [x, 100]) },
];

// --only GM03,GM05: a subset
const only = opt('only', '');
const ACTIVITIES = ALL.filter((a) => !only || only.split(',').includes(a.gm));
const browser = await pw[engine].launch({ headless: true, args: engine === 'chromium' ? ['--autoplay-policy=no-user-gesture-required'] : [] });
const context = await browser.newContext({ viewport: touch ? { width: 800, height: 360 } : { width: 1024, height: 768 }, hasTouch: touch, isMobile: touch && engine === 'chromium' });
const page = await context.newPage();
const errors = [];
page.on('pageerror', (e) => { errors.push(e.message); log('pageerror', e.message); });
const cdp = touch && engine === 'chromium' ? await context.newCDPSession(page) : null;
const st = () => page.evaluate(() => window.__game.state());
const lines = () => page.evaluate(() => window.__game.lines.slice());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { const s = await st(); if (fn(s)) return s; await sleep(150); } throw new Error('timeout: ' + what); };
const quiet = async (ms, max = 60000) => { const end = Date.now() + max; let since = Date.now(); while (Date.now() < end) { const s = await st(); if (s.talk) since = Date.now(); else if (Date.now() - since >= ms) return; await sleep(150); } throw new Error('never quiet'); };
const at = async (x, y) => {
  const box = await page.locator('#screen').boundingBox();
  const i = await page.evaluate(() => window.__perf.info());
  return { x: box.x + (i.scene.x + (x + 0.5) * i.scene.w / 640) * box.width / i.canvas[0], y: box.y + (i.scene.y + (y + 0.5) * i.scene.h / 480) * box.height / i.canvas[1] };
};
const pad = touchpad(page, (type, x, y) => cdp.send('Input.dispatchTouchEvent', { type: { start: 'touchStart', move: 'touchMove', end: 'touchEnd' }[type], touchPoints: type === 'end' ? [] : [{ x, y }] }));
const click = async (x, y) => {
  if (cdp) { await pad.click(x, y); return; }            // the finger slides the cursor there, a tap clicks
  const p = await at(x, y);
  await page.mouse.move(p.x, p.y, { steps: 3 }); await sleep(120); await page.mouse.down(); await sleep(90); await page.mouse.up();
};
const tag = `${engine}${touch ? '-touch' : ''}`;

try {
  await page.goto(url);
  await page.waitForFunction(() => crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
  await (touch ? page.tap('#play') : page.click('#play'));
  await until((s) => s.running && s.film === 1 && s.movie === 'MAIN', 60000, 'logo film');
  await sleep(1200);
  await click(320, 240);                                   // a click skips the film, as on the CD
  await until((s) => s.movie === 'INTRO', 30000, 'intro');
  await sleep(1500);
  await click(320, 240);
  await until((s) => s.movie === 'MENU', 60000, 'menu');
  check('logo film and intro skipped by a ' + (touch ? 'tap' : 'click'), true);
  for (let k = 0; k < 3; k++) { await until((s) => s.talk === 1, 8000, 'menu line').catch(() => {}); await page.keyboard.press('KeyE'); await sleep(700); }
  await quiet(1500);
  for (const a of ACTIVITIES) {
    const n0 = (await lines()).length;
    await click(...a.shelf);
    const opened = await until((s) => s.movie === a.gm, 40000, a.gm).then(() => true, () => false);
    if (!opened) { check(`${a.gm} opens from the shelf`, false); continue; }
    await until((s) => s.talk === 1, 20000, 'explanation').catch(() => {});
    const heard = (await lines()).slice(n0).filter((l) => l.startsWith(a.gm.slice(2)) || /^RCUL/.test(l));
    check(`${a.gm} ${a.name} opens, renders and speaks`, heard.length > 0, heard.join(' '));
    for (let k = 0; k < 10; k++) { const s = await st(); if (s.talk === 1 && s.skip === 0) await page.keyboard.press('KeyE'); await sleep(700); if (k > 3 && !(await st()).talk) break; }
    await quiet(2500).catch(() => {});
    await page.screenshot({ path: path.join(OUT, `smoke-${a.gm}-${tag}.png`) });
    let answer = null, clicks = 0;
    const end = Date.now() + 150000;
    for (let i = 0; !answer && Date.now() < end; i++) {
      const n1 = (await lines()).length;
      await click(...a.targets[i % a.targets.length]); clicks++;
      for (let w = 0; w < 10 && !answer; w++) { await sleep(150); answer = (await lines()).slice(n1).find((l) => a.answer.test(l)) || null; }
      if (!answer && (await st()).talk) { await page.keyboard.press('KeyE'); await sleep(400); }
    }
    check(`${a.gm}: a question answered with a ${touch ? 'tap' : 'click'}`, !!answer, `${answer || 'no answer line'} after ${clicks} ${touch ? 'taps' : 'clicks'}`);
    await sleep(800);
    await click(45, 45);
    const back = await until((s) => s.movie === 'MENU', 30000, 'menu').then(() => true, () => false);
    check(`${a.gm}: back arrow returns to the menu`, back);
    await quiet(1500, 20000).catch(() => {});
  }
  const audio = await page.evaluate(() => window.__game.memory().pageAudio);
  check('sound reached the page', audio && audio.buffers >= 1, JSON.stringify(audio));
} catch (e) {
  check('run', false, e.message + ' ' + JSON.stringify(await st().catch(() => null)));
  await page.screenshot({ path: path.join(OUT, `smoke-stuck-${tag}.png`) }).catch(() => {});
}
check('no page errors', errors.length === 0, errors.slice(0, 3).join(' | '));
await browser.close();
const failed = results.filter((r) => !r.ok);
fs.writeFileSync(path.join(OUT, `smoke-${tag}.json`), JSON.stringify({ engine, touch, url, results }, null, 1) + '\n');
log(`${results.length - failed.length}/${results.length} passed (${tag})`);
process.exit(failed.length ? 1 : 0);
