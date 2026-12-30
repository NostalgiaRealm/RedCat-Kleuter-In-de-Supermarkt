#!/usr/bin/env node
// The representative activity, played for real in a browser (docs/functional-parity.md):
// GM01 "Gatenkaas" (a memory game: six pairs of cheeses, laid out at random by the game) from the
// shelf menu to its automatic return, with real mouse clicks or touch taps.
//   node tools/check-play.mjs [--url http://localhost:8093/] [--browser chromium|firefox|webkit]
//                             [--touch] [--out tools/out/play]
// 1. fresh persistent profile: Play, E skips the logo film and intro, the menu's lines are skipped
// 2. settings: volume 70 %, smooth scaling (kept in rck1.ui)
// 3. GM01 from the shelf; RedCat's explanation (the activity's own hint) is heard for a while,
//    the page's pause stops the game clock and the sound, "Verder spelen" goes on
// 4. the rest of the explanation is skipped line by line (E)
// 5. the pairs: the player tries card A against B, C, … until RedCat says "goed" (01RCGD…); every
//    "fout" (01RCFT…) is a mistake, repeated on the same card. The game's own result lines decide.
// 6. after six pairs: GOVER_01, then the game returns to the menu by itself
// 7. a repeat: GM01 again, left with the back arrow during the explanation
// 8. the browser closes; reopened on the same profile the settings are kept and the game starts
//    afresh (the original keeps nothing between sessions)
import fs from 'node:fs';
import os from 'node:os';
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
const T = () => ((Date.now() - t0) / 1000).toFixed(1) + 's';
const log = (...a) => console.log('[play]', T(), ...a);
const results = [];
const check = (name, ok, detail = '') => { results.push({ name, ok: !!ok, detail: String(detail) }); log(ok ? 'PASS' : 'FAIL', name, detail); };

// GM01's twelve cheeses: the score's sprite locations (director/GM01/score_frames.csv, behaviour
// FE01_KS), clicked 15 px above (the location is near the bottom of the cheese).
const CARDS = [[155, 205], [262, 205], [369, 205], [476, 205], [209, 251], [316, 251], [423, 251], [530, 251], [156, 299], [263, 299], [370, 299], [477, 299]].map(([x, y]) => [x, y - 15]);
const profile = fs.mkdtempSync(path.join(os.tmpdir(), 'rck1-play-'));
const launch = () => pw[engine].launchPersistentContext(profile, {
  headless: true, viewport: touch ? { width: 800, height: 360 } : { width: 1024, height: 768 }, hasTouch: touch, isMobile: touch && engine === 'chromium',
  args: engine === 'chromium' ? ['--autoplay-policy=no-user-gesture-required'] : [],
});

let context = await launch();
let page = context.pages()[0] || await context.newPage();
const errors = [];
const watchErrors = (p) => p.on('pageerror', (e) => { errors.push(e.message); log('pageerror', e.message); });
watchErrors(page);
const st = () => page.evaluate(() => window.__game.state());
const lines = () => page.evaluate(() => window.__game.lines.slice());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { const s = await st(); if (fn(s)) return s; await sleep(150); } throw new Error('timeout: ' + what); };
const quiet = async (ms, max = 60000) => { const end = Date.now() + max; let since = Date.now(); while (Date.now() < end) { const s = await st(); if (s.talk) since = Date.now(); else if (Date.now() - since >= ms) return; await sleep(150); } throw new Error('never quiet'); };
let cdp = null;
if (touch && engine === 'chromium') cdp = await context.newCDPSession(page);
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
const press = (sel) => (touch ? page.tap(sel) : page.click(sel));
const skipLine = async () => { const s = await st(); if (s.talk === 1 && s.skip === 0) await page.keyboard.press('KeyE'); };

async function boot() {
  await page.goto(url);
  await page.waitForFunction(() => crossOriginIsolated && !document.getElementById('play').disabled, null, { timeout: 60000 });
  await press('#play');
  await until((s) => s.running && s.film === 1 && s.movie === 'MAIN', 60000, 'logo film');
  await sleep(1500);
  await page.keyboard.press('KeyE');
  await until((s) => s.movie === 'INTRO', 30000, 'intro');
  await sleep(1500);
  await page.keyboard.press('KeyE');
  return until((s) => s.movie === 'MENU', 60000, 'menu');
}

try {
  // 1
  await boot();
  check('fresh start reaches the menu', true, T());
  const first = await until((s) => s.talk === 1, 20000, 'menu line').then(() => true, () => false);
  check('the menu greets the player (first visit: 00RCUL01)', first && (await lines()).includes('00RCUL01.WAV'), JSON.stringify(await lines()));
  for (let k = 0; k < 3; k++) { await skipLine(); await sleep(700); }
  await quiet(1500);
  // 2
  await press('#b-settings');
  await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); const m = document.getElementById('s-smooth'); m.value = 'smooth'; m.dispatchEvent(new Event('change', { bubbles: true })); });
  if (cdp) { const q = await at(20, 470); await page.touchscreen.tap(q.x, q.y); } else await click(20, 470);   // a tap beside the panel closes it
  const closed = await page.evaluate(() => document.getElementById('settings').hidden);
  check('a tap on the game beside the panel closes it', closed);
  const ui1 = await page.evaluate(() => JSON.parse(localStorage.getItem('rck1.ui') || '{}'));
  check('settings stored', ui1.volume === 70 && ui1.smooth === 'smooth', JSON.stringify(ui1));
  // 3
  await click(297, 119);
  await until((s) => s.movie === 'GM01', 30000, 'GM01');
  await until((s) => s.talk === 1, 20000, 'explanation');
  await sleep(1500);
  await page.screenshot({ path: path.join(OUT, `gm01-explanation-${engine}${touch ? '-touch' : ''}.png`) });
  await press('#b-pause');
  await sleep(300);
  const p0 = await st();
  await sleep(2000);
  const p1 = await st();
  const overlay = await page.evaluate(() => !document.getElementById('paused').hidden);
  check('pause stops the game clock and sound', overlay && p1.frame === p0.frame && p1.audio.context === 'suspended', `frames ${p0.frame}→${p1.frame}, audio ${p1.audio.context}, overlay ${overlay}`);
  await press('#resume');
  await sleep(1500);
  const p2 = await st();
  check('"Verder spelen" goes on', p2.frame > p1.frame && p2.audio.context === 'running', `frames ${p1.frame}→${p2.frame}`);
  // 4
  const heard = (await lines()).filter((l) => /^01RCUL/.test(l));
  for (let k = 0; k < 12; k++) { await skipLine(); await sleep(600); const l = await lines(); if (l.includes('01RCUL06.WAV') || l.includes('01RCULSH.WAV')) break; }
  await quiet(2500);
  check('the explanation (the activity\'s hint) plays and each line can be skipped', heard.length >= 1, (await lines()).filter((l) => /^01RCUL|RCULSTOP/.test(l)).join(' '));
  await page.screenshot({ path: path.join(OUT, `gm01-play-${engine}${touch ? '-touch' : ''}.png`) });
  // 5
  const left = CARDS.map((_, i) => i);
  let right = 0, wrong = 0, repeated = 0, noAnswer = 0;
  const result = async (n0) => { const end = Date.now() + 6000; while (Date.now() < end) { const l = await lines(); for (const x of l.slice(n0)) { if (/^01RCGD/.test(x)) return 'right'; if (/^01RCFT/.test(x)) return 'wrong'; } await sleep(150); } return null; };
  while (left.length) {
    const a = left[0];
    let found = false, missesOnA = 0;
    for (let j = 1; j < left.length && !found; j++) {
      const b = left[j];
      let r = null;
      for (let tries = 0; tries < 3 && !r; tries++) {
        const n0 = (await lines()).length;
        await click(...CARDS[a]); await sleep(500); await click(...CARDS[b]);
        r = await result(n0);
        if (!r) { noAnswer++; await quiet(2000); }
      }
      if (!r) throw new Error(`cards ${a}+${b}: no answer from the game`);
      if (r === 'wrong') { wrong++; missesOnA++; if (missesOnA > 1) repeated++; }
      else { right++; found = true; left.splice(j, 1); left.shift(); }
      // the result line, Bulldog's or Max's word after a pair: skipped; then the cards turn back
      for (let k = 0; k < 4; k++) { await sleep(400); await skipLine(); }
      if (left.length) await quiet(3000);
    }
    if (!found) throw new Error(`card ${a}: no pair found`);
    log(`pair ${right}: ${wrong} mistakes so far`);
  }
  check('all six pairs found with real clicks', right === 6, `${right} right, ${wrong} wrong (${repeated} repeated on the same card), ${noAnswer} clicks the game ignored while busy`);
  check('mistakes were made and retried (a loss and retry)', wrong >= 1 && repeated >= 1, `${wrong} wrong, ${repeated} repeated`);
  // 6
  let over = false;
  for (const end = Date.now() + 40000; !over && Date.now() < end; await sleep(150)) over = (await lines()).includes('GOVER_01.WAV');
  await page.screenshot({ path: path.join(OUT, `gm01-end-${engine}${touch ? '-touch' : ''}.png`) });
  const back = await until((s) => s.movie === 'MENU', 60000, 'automatic return').then(() => true, () => false);
  check('the end (GOVER_01) and the automatic return to the menu', over && back, `GOVER ${over}, menu ${back}`);
  await quiet(1500, 30000).catch(() => {});
  // 7
  await click(297, 119);
  await until((s) => s.movie === 'GM01' && s.talk === 1, 30000, 'GM01 again');
  await sleep(1000);
  await click(45, 45);
  const left7 = await until((s) => s.movie === 'MENU', 30000, 'back arrow').then(() => true, () => false);
  check('repeat: GM01 again, left with the back arrow during the explanation', left7, T());
  const audio = await page.evaluate(() => window.__game.memory().pageAudio);
  check('sound was played on the page', audio && JSON.stringify(audio) !== '{}', JSON.stringify(audio));
  await context.close();
  // 8
  context = await launch();
  page = context.pages()[0] || await context.newPage();
  watchErrors(page);
  if (touch && engine === 'chromium') cdp = await context.newCDPSession(page);
  const ui2 = await page.goto(url).then(() => page.evaluate(() => JSON.parse(localStorage.getItem('rck1.ui') || '{}')));
  check('relaunch: settings kept', ui2.volume === 70 && ui2.smooth === 'smooth', JSON.stringify(ui2));
  await boot();
  const again = await until((s) => s.talk === 1, 20000, 'menu line').then(() => true, () => false);
  check('relaunch: the game starts afresh, as the original (the menu greets again)', again && (await lines()).includes('00RCUL01.WAV'), JSON.stringify(await lines()));
  const vol = await page.evaluate(() => document.getElementById('s-vol').value);
  check('relaunch: the settings panel shows the kept volume', vol === '70', vol);
} catch (e) {
  check('run', false, e.message + ' ' + JSON.stringify(await st().catch(() => null)) + ' lines ' + (await lines().catch(() => [])).slice(-6).join(' '));
  await page.screenshot({ path: path.join(OUT, `play-stuck-${engine}${touch ? '-touch' : ''}.png`) }).catch(() => {});
}
check('no page errors', errors.length === 0, errors.slice(0, 3).join(' | '));
await context.close().catch(() => {});
fs.rmSync(profile, { recursive: true, force: true });
const failed = results.filter((r) => !r.ok);
fs.writeFileSync(path.join(OUT, `play-${engine}${touch ? '-touch' : ''}.json`), JSON.stringify({ engine, touch, url, results }, null, 1) + '\n');
log(`${results.length - failed.length}/${results.length} passed (${engine}${touch ? ', touch' : ''})`);
process.exit(failed.length ? 1 : 0);
