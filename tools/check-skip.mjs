#!/usr/bin/env node
// Skip inputs (docs/functional-parity.md, shared rule "One action skips one line or movie"):
//   node tools/check-skip.mjs [--url http://localhost:8093/] [--browser chromium|firefox|webkit]
// Desktop profile (mouse, keyboard, a fake standard gamepad):
//   1. logo film (MAIN): E press -> INTRO; INTRO: gamepad button 2 -> MENU (the original's mouse-press skip)
//   2. menu line 00RCUL01: E -> that line ends, the next (00RCUL02) plays: one press, one line
//   4. a click on a shelf item during its rollover line -> the game's choice: GM05 starts, its spoken
//      line MS5D_01 is NOT skipped (the click was the game's)
//   6. GM05 explanation: gamepad button 2 -> skipped; E held with key repeat -> one line, the next plays
//   7. GM05: a click on an empty spot during a line (the letters are disabled then) -> skipped
// Exit code 1 when a step fails. Needs `npm run serve` (or another server of dist/).
import { createRequire } from 'node:module';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const args = process.argv.slice(2);
const opt = (k, d) => { const i = args.indexOf('--' + k); return i >= 0 ? args[i + 1] : d; };
const url = opt('url', 'http://localhost:8093/');
const engine = opt('browser', 'chromium');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const pw = require('playwright');
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const log = (...a) => console.log('[skip]', ...a);

const browser = await pw[engine].launch({ headless: true, args: engine === 'chromium' ? ['--autoplay-policy=no-user-gesture-required'] : [] });
const context = await browser.newContext({ viewport: { width: 1024, height: 768 } });
// a standard-mapping gamepad the test presses through window.__pad
await context.addInitScript(() => {
  const buttons = Array.from({ length: 17 }, () => ({ pressed: false, value: 0, touched: false }));
  const gp = { id: 'test pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons, timestamp: 0 };
  window.__pad = (k, down) => { buttons[k].pressed = down; buttons[k].value = down ? 1 : 0; gp.timestamp = performance.now(); };
  navigator.getGamepads = () => [gp, null, null, null];
});
const page = await context.newPage();
const errors = [];
page.on('pageerror', (e) => { errors.push(e.message); log('pageerror', e.message); });
await page.goto(url);
await page.waitForFunction(() => crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 30000 });
await page.click('#play');
await page.waitForFunction(() => window.__game && __game.state().running, null, { timeout: 60000 });
const t0 = Date.now();
const T = () => ((Date.now() - t0) / 1000).toFixed(1) + 's';
const st = () => page.evaluate(() => __game.state());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { const s = await st(); if (fn(s)) return s; await sleep(100); } throw new Error('timeout: ' + what); };
const results = [];
const check = (name, ok, detail) => { results.push({ name, ok, detail }); log(ok ? 'PASS' : 'FAIL', name, detail || ''); };
const sceneXY = async (x, y) => {
  const box = await page.locator('#screen').boundingBox();
  const s = await page.evaluate(() => __perf.info());
  return { x: box.x + (s.scene.x + x * s.scene.w / 640) * box.width / s.canvas[0], y: box.y + (s.scene.y + y * s.scene.h / 480) * box.height / s.canvas[1] };
};
const pad = async (k, holdMs = 120) => { await page.evaluate((k) => __pad(k, true), k); await sleep(holdMs); await page.evaluate((k) => __pad(k, false), k); };
/** Watches the game's lines for ms: [{talk, skip}] changes. */
const watch = async (ms) => { const seen = []; const end = Date.now() + ms; let last = ''; while (Date.now() < end) { const s = await st(); const k = `${s.movie}/${s.talk}/${s.skip}`; if (k !== last) { seen.push({ t: T(), movie: s.movie, talk: s.talk, skip: s.skip }); last = k; } await sleep(50); } return seen; };

try {
  // 1. logo film, intro
  await until((s) => s.film === 1 && s.movie === 'MAIN', 30000, 'logo film');
  await sleep(1500);
  await page.keyboard.press('KeyE');
  let s = await until((s) => s.movie === 'INTRO', 8000, 'INTRO after E').catch((e) => null);
  check('E skips the logo film', !!s, T());
  await sleep(2500);
  await pad(2);
  s = await until((s) => s.movie === 'MENU', 15000, 'MENU after pad 2').catch(() => null);
  check('gamepad button 2 skips the intro', !!s, T());
  // 2. menu line 1 with E
  await until((s) => s.talk === 1, 30000, 'menu line 1');
  await sleep(600);
  await page.keyboard.press('KeyE');
  const w2 = await watch(2500);
  check('E skips one menu line, the next one plays', w2.some((x) => x.skip === 1) && w2[w2.length - 1].talk === 1 && w2[w2.length - 1].skip === 0, JSON.stringify(w2));
  await until((s) => s.talk === 0, 10000, 'menu quiet');
  await sleep(1500);
  // 4. a click on a shelf item during its rollover line: the game's choice
  const p = await sceneXY(175, 120);
  await page.mouse.move(p.x, p.y, { steps: 4 });          // GM05 item: rollover line MS5R_0x
  await until((s) => s.talk === 1, 5000, 'rollover line');
  await page.mouse.down(); await sleep(80); await page.mouse.up();
  const w4 = await watch(6000);
  const st4 = await st();
  check('a click on a shelf item during a line is the game\'s (GM05 starts, its line is not skipped)', st4.movie === 'GM05' && !w4.some((x) => x.skip === 1), JSON.stringify(w4));
  // 6. GM05: the explanation, gamepad 2
  await until((s) => s.movie === 'GM05' && s.talk === 1, 30000, 'GM05 line');
  await sleep(200);
  await until((s) => s.talk === 1 && s.skip === 0, 20000, 'a GM05 line playing');   // not in a gap between two lines
  await pad(2, 60);
  const w6 = await watch(1500);
  check('gamepad button 2 skips a GM05 line', w6.some((x) => x.skip === 1), JSON.stringify(w6));
  // 6b. E held (key repeat) across the next lines: one skip only, the following line plays
  await until((s) => s.talk === 1 && s.skip === 0, 20000, 'next GM05 line');
  await sleep(300);
  await page.keyboard.down('KeyE');
  const held = watch(3000);
  for (let k = 0; k < 25; k++) { await sleep(100); await page.keyboard.down('KeyE'); }   // auto-repeat
  const w6b = await held;
  await page.keyboard.up('KeyE');
  check('held E skips one line only', w6b.filter((x) => x.skip === 1).length === 1 && w6b.some((x, i) => i > 0 && x.talk === 1 && x.skip === 0), JSON.stringify(w6b));
  // 7. a click on an empty spot of GM05 during a line (the letter tiles are disabled while RedCat talks)
  await until((s) => s.talk === 1 && s.skip === 0, 20000, 'next GM05 line');
  await sleep(300);
  const q = await sceneXY(600, 300);
  await page.mouse.move(q.x, q.y); await page.mouse.down(); await sleep(80); await page.mouse.up();
  const w7 = await watch(2000);
  check('a click on an empty spot skips the line', w7.some((x) => x.skip === 1), JSON.stringify(w7));
} catch (e) {
  check('run', false, e.message);
}
check('no page errors', errors.length === 0, errors.join(' | '));
await page.screenshot({ path: path.join(ROOT, 'tools/out', `skip-${engine}.png`) });
await browser.close();
const failed = results.filter((r) => !r.ok);
log(`${results.length - failed.length}/${results.length} passed (${engine})`);
process.exit(failed.length ? 1 : 0);
