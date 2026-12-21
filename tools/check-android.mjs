#!/usr/bin/env node
// Android Chrome check on an emulator or device (adb), adapted from the Maisy's Playhouse port:
// the local export through `adb reverse`, a real screen tap (adb input tap) on Play and CDP touch
// events for the rest, both orientations with a rotation during play (it resizes the page), the
// toolbar's touch targets and the Overslaan button beside them, sound, and answers tapped on GM05's
// letter tiles in each orientation (input alignment: the game's own result lines prove the hit).
//   node tools/check-android.mjs [--serial emulator-5590] [--port 8093] [--out tools/out/android]
// Needs: a running emulator/device with Chrome, the export served on the port (tools/serve.mjs).
// Chrome's first-run screen is skipped with the command-line flag file (debug app), not accepted.
import { execFileSync } from 'node:child_process';
import fs from 'node:fs';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const { chromium } = require('playwright');
const opt = (n, d) => { const k = process.argv.indexOf('--' + n); return k < 0 ? d : process.argv[k + 1]; };
const serial = opt('serial', '');
const port = opt('port', '8093');
const OUT = path.resolve(opt('out', path.join(ROOT, 'tools/out/android')));
fs.rmSync(OUT, { recursive: true, force: true });
fs.mkdirSync(OUT, { recursive: true });
const ADB = process.env.ADB || path.join(process.env.HOME, 'Android/Sdk/platform-tools/adb');
const adb = (...a) => execFileSync(ADB, [...(serial ? ['-s', serial] : []), ...a], { encoding: 'utf8', maxBuffer: 64 << 20 });
const adbBin = (...a) => execFileSync(ADB, [...(serial ? ['-s', serial] : []), ...a], { maxBuffer: 64 << 20 });
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const lines = [], fails = [];
const say = (...a) => { const l = a.join(' '); console.log(l); lines.push(l); };
const check = (ok, what) => { say(ok ? '  ok  ' : '  FAIL', what); if (!ok) fails.push(what); };
let n = 0;
const screencap = (name) => fs.writeFileSync(path.join(OUT, String(++n).padStart(2, '0') + '-' + name + '.png'), adbBin('exec-out', 'screencap', '-p'));

say('device:', adb('shell', 'getprop', 'ro.product.model').trim(), 'Android', adb('shell', 'getprop', 'ro.build.version.release').trim());
say('chrome:', (/versionName=(\S+)/.exec(adb('shell', 'dumpsys', 'package', 'com.android.chrome')) || [])[1]);
adb('reverse', `tcp:${port}`, `tcp:${port}`);
adb('shell', 'am', 'set-debug-app', '--persistent', 'com.android.chrome');
adb('shell', 'echo "_ --disable-fre --no-default-browser-check --no-first-run --autoplay-policy=no-user-gesture-required" > /data/local/tmp/chrome-command-line');
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '0');
adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
adb('shell', 'am', 'force-stop', 'com.android.chrome');
adb('shell', 'am', 'start', '-a', 'android.intent.action.VIEW', '-d', `http://localhost:${port}/`, 'com.android.chrome');
await sleep(10000);
adb('forward', 'tcp:9333', 'localabstract:chrome_devtools_remote');
const browser = await chromium.connectOverCDP('http://127.0.0.1:9333');
const page = browser.contexts()[0].pages().find((p) => p.url().includes(`localhost:${port}`));
if (!page) throw new Error('game tab not found');
page.on('pageerror', (e) => { say('  [pageerror]', e.message); fails.push('page error'); });
const cdp = await page.context().newCDPSession(page);
const tapPage = async (x, y) => {
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [{ x, y }] });
  await sleep(90);
  await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] });
};
const scenePoint = (x, y) => page.evaluate(([sx, sy]) => {
  const c = document.getElementById('screen').getBoundingClientRect();
  const i = window.__perf.info();
  const k = c.width / i.canvas[0];
  return [c.left + (i.scene.x + (sx + 0.5) * i.scene.w / 640) * k, c.top + (i.scene.y + (sy + 0.5) * i.scene.h / 480) * k];
}, [x, y]);
function chromeOnTop() {
  for (let k = 0; k < 3; k++) {
    const focus = /mCurrentFocus=.*/.exec(adb('shell', 'dumpsys', 'window'))?.[0] || '';
    if (!focus || /com\.android\.chrome|mCurrentFocus=null/.test(focus)) return;
    say('  (a system window covered Chrome, closed with Back:', focus.slice(0, 120) + ')');
    adb('shell', 'input', 'keyevent', 'KEYCODE_BACK');
    execFileSync('sleep', ['1']);
  }
}
const tap = async (x, y, wait) => { chromeOnTop(); const [px, py] = await scenePoint(x, y); await tapPage(px, py); if (wait) await sleep(wait); };
const geometry = () => page.evaluate(() => ({ dpr: devicePixelRatio, iw: innerWidth, ih: innerHeight }));
let calib = null;
async function calibrate() {
  await page.evaluate(() => { window.__tapSeen = null; addEventListener('pointerdown', (e) => { window.__tapSeen = [e.clientX, e.clientY, e.pointerType]; }, { once: true, capture: true }); });
  const size = /Physical size: (\d+)x(\d+)/.exec(adb('shell', 'wm', 'size'));
  const g = await geometry();
  const dx = Math.round(Number(size[1]) / 2), dy = Math.round(Number(size[2]) / 2);
  adb('shell', 'input', 'tap', String(dx), String(dy));
  await sleep(800);
  const seen = await page.evaluate(() => window.__tapSeen);
  calib = seen ? { ox: dx / g.dpr - seen[0], oy: dy / g.dpr - seen[1], dpr: g.dpr, type: seen[2] } : null;
  return calib;
}
const realTap = (cssX, cssY) => adb('shell', 'input', 'tap', String(Math.round((cssX + calib.ox) * calib.dpr)), String(Math.round((cssY + calib.oy) * calib.dpr)));
const st = () => page.evaluate(() => window.__game.state());
const heard = () => page.evaluate(() => window.__game.lines.slice());
const until = async (fn, ms, what) => { const end = Date.now() + ms; while (Date.now() < end) { if (fn(await st())) return true; await sleep(250); } throw new Error('timeout: ' + what); };
const quiet = async (ms, max = 60000) => { const end = Date.now() + max; let since = Date.now(); while (Date.now() < end) { if ((await st()).talk) since = Date.now(); else if (Date.now() - since >= ms) return; await sleep(200); } };
const skipAll = async (max = 12) => { for (let k = 0; k < max; k++) { const s = await st(); if (s.talk === 1 && s.skip === 0) await page.evaluate(() => document.getElementById('b-skip').dispatchEvent(new PointerEvent('pointerdown', { bubbles: true }))); await sleep(700); if (k > 2 && !(await st()).talk) break; } };
const layout = () => page.evaluate(() => {
  const r = (el) => { const b = el.getBoundingClientRect(); return { x: b.x, y: b.y, w: b.width, h: b.height, r: b.right, b: b.bottom }; };
  const bar = [...document.querySelectorAll('#bar button')].filter((b) => b.offsetParent).map((b) => ({ id: b.id, ...r(b) }));
  const skip = document.getElementById('b-skip'); const s = skip && !skip.hidden && skip.offsetParent ? r(skip) : null;
  const overlap = s ? bar.filter((b) => !(s.r <= b.x || b.r <= s.x || s.b <= b.y || b.b <= s.y)).map((b) => b.id) : [];
  return { iw: innerWidth, ih: innerHeight, bar: bar.map((b) => [b.id, Math.round(b.w), Math.round(b.h)]), skip: s && [Math.round(s.x), Math.round(s.y), Math.round(s.w), Math.round(s.h)], overlap, canvas: window.__perf.info() };
});
// GM05's letter tiles (tools/run-headless.mjs): tap until the game answers with its result line
const LETTERS = [287, 331, 387, 443, 487, 531, 587];
async function answerGM05(tag) {
  await quiet(2500);
  for (let k = 0; k < LETTERS.length * 2; k++) {
    const n0 = (await heard()).length;
    await tap(LETTERS[k % LETTERS.length], 100, 0);
    for (let w = 0; w < 12; w++) { await sleep(250); const got = (await heard()).slice(n0).find((l) => /^05[A-Z0-9]{1,2}(GD|FT)0\d/i.test(l)); if (got) return got; }
    await skipAll(3);
  }
  return null;
}

await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 90000 });
const g0 = await geometry();
say('portrait geometry:', JSON.stringify(g0));
screencap('portrait-start');
const playBox = await page.evaluate(() => { const r = document.getElementById('play').getBoundingClientRect(); return [r.x + r.width / 2, r.y + r.height / 2]; });
const c = await calibrate();
say('calibration (real tap):', JSON.stringify(c));
check(c && c.type === 'touch', 'a real screen tap reaches the page as touch');
realTap(...playBox);
await sleep(3000);
if (!(await page.evaluate(() => window.__game.state().running))) { say('  real tap missed Play; tapping through CDP'); await tapPage(...playBox); }
await until((s) => s.running && s.film === 1, 90000, 'logo film');
await sleep(2000);
await tap(320, 240, 0);
await until((s) => s.movie === 'INTRO', 30000, 'intro');
check(true, 'a tap skips the logo film, the intro is next');
await sleep(2000);
await tap(320, 240, 0);
await until((s) => s.movie === 'MENU' && s.talk === 1, 60000, 'menu line');
await sleep(1200);
screencap('portrait-menu-line');
const l1 = await layout();
say('portrait menu:', JSON.stringify({ iw: l1.iw, ih: l1.ih, bar: l1.bar, skip: l1.skip, scene: l1.canvas.scene }));
check(l1.bar.every(([, w, h]) => w >= 44 && h >= 44), 'portrait: toolbar buttons are at least 44×44 CSS px');
check(l1.skip && l1.overlap.length === 0, `portrait: Overslaan shown during a line, clear of the toolbar (${JSON.stringify(l1.skip)})`);
await skipAll();
await quiet(1500);
await tap(175, 120, 0);
await until((s) => s.movie === 'GM05', 40000, 'GM05');
await until((s) => s.talk === 1, 20000, 'GM05 line');
await sleep(1500);
const a0 = await st();
const snd = await page.evaluate(() => window.__game.memory().pageAudio);
check(snd && snd.buffers > 0 && a0.audio.context === 'running', `portrait: GM05 speaks (${(await heard()).filter((l) => /^05/.test(l)).slice(0, 2).join(' ')}; page sound ${JSON.stringify(snd)}, ${a0.audio.context})`);
await skipAll();
const ans1 = await answerGM05('portrait');
screencap('portrait-gm05-answered');
check(!!ans1, `portrait: a tap on a letter tile is answered by the game (${ans1})`);
// rotate during play: the page resizes under the running game
adb('shell', 'settings', 'put', 'system', 'user_rotation', '1');
await sleep(4000);
const g1 = await geometry();
say('landscape geometry:', JSON.stringify(g1));
check(g1.iw > g1.ih && g1.iw !== g0.iw, 'rotation during play resizes the page to landscape');
await skipAll(6);
const ans2 = await answerGM05('landscape');
screencap('landscape-gm05-answered');
check(!!ans2, `landscape: a tap on a letter tile after the resize is answered (${ans2})`);
await until((s) => s.talk === 1, 20000, 'a line').catch(() => {});
const l2 = await layout();
say('landscape:', JSON.stringify({ iw: l2.iw, ih: l2.ih, bar: l2.bar, skip: l2.skip, scene: l2.canvas.scene }));
check(l2.bar.every(([, w, h]) => w >= 44 && h >= 44), 'landscape: toolbar buttons are at least 44×44 CSS px');
check(l2.overlap.length === 0, `landscape: Overslaan clear of the toolbar (${JSON.stringify(l2.skip)})`);
await skipAll(4);
await quiet(1500, 20000);
await tap(45, 45, 0);
const backOk = await until((s) => s.movie === 'MENU', 30000, 'menu').then(() => true, () => false);
check(backOk, 'landscape: the back arrow returns to the menu');
adb('shell', 'settings', 'put', 'system', 'user_rotation', '0');
await sleep(4000);
screencap('portrait-again');
const s3 = await st();
check(s3.running, 'back to portrait: still running');
// settings kept by Chrome: volume 70, reload, read it back
await page.evaluate(() => { const v = document.getElementById('s-vol'); v.value = '70'; v.dispatchEvent(new Event('input', { bubbles: true })); });
await page.reload();
await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 90000 });
const vol = await page.evaluate(() => JSON.parse(localStorage.getItem('rck1.ui') || '{}').volume);
check(vol === 70, `reload: volume 70 % kept (${vol})`);
await browser.close();
adb('shell', 'settings', 'put', 'system', 'accelerometer_rotation', '1');
adb('reverse', '--remove', `tcp:${port}`);
fs.writeFileSync(path.join(OUT, 'report.txt'), lines.join('\n') + '\n');
say(fails.length ? `${fails.length} check(s) FAILED` : 'android check passed', `(screenshots in ${OUT})`);
process.exit(fails.length ? 1 : 0);
