#!/usr/bin/env node
// pad:     a simulated standard controller only (no real hardware) from launch to relaunch
// overlay: F9, Select held and "Toon knop Overslaan" in every combination with E, X, a click and the button itself
//   quiet-audio node tools/check-controls.mjs pad|overlay [--browser chromium|firefox|webkit]
import { OUT, SITE, browser, game, opt, player, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { SHELF, at, lines, quiet, st, until } from './lib/play.mjs';

const part = process.argv[2], engine = opt('browser', 'chromium'), { check, finish } = results(`controls ${part} ${engine}`), server = await serve(SITE, { ...game.host, path: game.path });
const fake = () => {
  const buttons = Array.from({ length: 17 }, () => ({ pressed: false, value: 0 })), gp = { id: 'test pad', index: 0, connected: true, mapping: 'standard', axes: [0, 0, 0, 0], buttons, timestamp: 0 }; let there = true;
  window.__pad = (k, on) => { buttons[k].pressed = on; buttons[k].value = +on; }; window.__axes = (a) => { gp.axes = a; }; window.__plug = (on) => { there = on; }; navigator.getGamepads = () => [there ? gp : null, null, null, null];
};
let b, p;
const start = async (profile) => { b = await browser(engine, { profile }); await b.context.addInitScript(fake); p = player(b.page, { engine, out: `${OUT}/controls-${part}-${engine}` }); await b.page.goto(server.url); await ready(p); };
const pad = async (k, hold = 110) => { await b.page.evaluate((x) => __pad(x, true), k); await p.sleep(hold); await b.page.evaluate((x) => __pad(x, false), k); await p.sleep(150); };
const stick = async (x, y, right = true) => {
  for (let k = 0; k < 260; k++) {
    const [mx, my] = await b.page.evaluate(() => __game.pointer()), dx = x - mx, dy = y - my; if (Math.hypot(dx, dy) < 5) break;
    const f = (d) => (Math.abs(d) < 2 ? 0 : Math.sign(d) * Math.min(1, 0.4 + Math.abs(d) / 160)); await b.page.evaluate((a) => __axes(a), right ? [0, 0, f(dx), f(dy)] : [f(dx), f(dy), 0, 0]); await p.sleep(25);
  }
  await b.page.evaluate(() => __axes([0, 0, 0, 0])); await p.sleep(120); return b.page.evaluate(() => __game.pointer());
};
const movie = (m, ms = 40000) => p.until((x) => __game.state().movie === x, m, ms, m), music = () => b.page.evaluate(() => __game.sinkState().find((x) => /^MUSIC/i.test(x.name))?.volume);
const padBoot = async () => { await pad(0); await until(p, () => __game.state().film === 1 && __game.state().movie === 'MAIN', 60000, 'the logo film'); await p.sleep(1500); await pad(2); await movie('INTRO'); await p.sleep(1500); await pad(2); await movie('MENU'); };
const shown = (sel) => b.page.locator(sel).isVisible(), speech = async () => { await until(p, () => __game.state().talk && !__game.state().skip, 25000, 'speech'); await p.sleep(400); };
const parts = { async pad() {
  await start(); await padBoot(); check('A starts the game, X skips the logo film and the intro', true); await quiet(p);
  // options: hold and drag, unplug while holding
  await stick(595, 125, false); await pad(0); await p.sleep(2500); await quiet(p);
  const v0 = await music(); await stick(560, 301); await b.page.evaluate(() => __pad(0, true)); await p.sleep(200); await stick(420, 301); const v1 = await music();
  await b.page.evaluate(() => __plug(false)); await p.sleep(500); const paused = (await st(p)).paused; check('A held drags the music slider; unplugging pauses', v1 < v0 && paused, `${v0} > ${v1}, paused ${paused}`);
  await b.page.evaluate(() => { __pad(0, false); __plug(true); }); await p.sleep(300); await pad(0); await pad(0); await p.sleep(400); check('A on the pause card goes on', !(await st(p)).paused);
  await stick(300, 301); await p.sleep(300); check('the slider was let go', await music() === v1, await music());
  await b.page.evaluate(() => __axes([-1, -1, 0, 0])); await p.sleep(2500); await b.page.evaluate(() => __axes([0, 0, 0, 0])); check('the cursor stops at the edge', String(await b.page.evaluate(() => __game.pointer())) === '0,0');
  await stick(75, 79); await pad(0); await p.sleep(1500); await quiet(p);
  // an activity, pause, settings with the D-pad
  await stick(...SHELF.GM05); await pad(0); await movie('GM05'); await speech(); check('the stick and A open an activity', true);
  await pad(9); const on = (await st(p)).paused; await pad(9); check('Start pauses and goes on', on && !(await st(p)).paused);
  await pad(8); const open = await shown('#settings'), vol = () => b.page.evaluate(() => Number(document.getElementById('s-vol').value)), a = await vol();
  for (let k = 0; k < 20 && await b.page.evaluate(() => document.activeElement.id) !== 's-vol'; k++) await pad(13, 60);
  await pad(14, 60); await pad(14, 60); await p.shot('settings'); const c = await vol(); await pad(1); check('Select opens the settings, the D-pad changes the volume, B closes', open && c < a && !await shown('#settings'), `${a} > ${c}`);
  await quiet(p, 800); await pad(1); await movie('MENU'); check('B leads back to the menu', true);
  const e = p.errors, dir = b.dir; await b.close(true); await start(dir); check('the volume is kept after a restart', await vol() === c); await padBoot(); check('no errors', !e.length && !p.errors.length, [...e, ...p.errors].join(' | '));
}, async overlay() {
  await start(); await padBoot(); await quiet(p, 800); await p.press(await at(p, ...SHELF.GM05)); await movie('GM05');
  // every way to skip, with the button shown or not and the overlays shown or not
  const n0 = async () => (await lines(p)).length, ways = { E: () => b.page.keyboard.press('KeyE'), 'X': () => pad(2), click: async () => p.press(await at(p, 600, 300)) };
  for (const button of [true, false]) {
    await b.page.evaluate((v) => { const s = document.getElementById('s-skip'); s.checked = v; s.dispatchEvent(new Event('change', { bubbles: true })); }, button);
    for (const clean of [false, true]) {
      if (clean) await b.page.keyboard.press('F9'); const name = `button ${button ? 'on' : 'off'}, overlays ${clean ? 'hidden' : 'shown'}`;
      const fresh = async () => { if (!(await st(p)).talk) { await quiet(p, 800); await pad(1); await movie('MENU'); await quiet(p, 800); await p.press(await at(p, ...SHELF.GM05)); await movie('GM05'); } await speech(); };
      await fresh(); check(name + ': what is visible', await shown('#b-skip') === (button && !clean) && await shown('#b-mute') === !clean); await p.shot(name.replace(/\W+/g, '-'));
      for (const [way, act] of Object.entries({ ...ways, ...(button && !clean ? { button: () => p.press('#b-skip') } : {}) })) { await fresh(); const n = await n0(); await act(); check(`${name}: ${way} skips`, await p.until((k) => __game.state().skip === 1 || !__game.state().talk || __game.lines.length > k, n, 2500, 'the skip').catch(() => false)); }
      if (clean) { await pad(8, 1200); check('Select held brings the overlays back', await shown('#b-mute')); }
    }
  }
  const dir = b.dir; check('no errors', !p.errors.length, p.errors.join(' | ')); await b.close(true); await start(dir); check('the choice is kept after a restart', await b.page.evaluate(() => __perf.info().ui.skipButton === false));
} };
try { await parts[part](); } catch (e) { check('run', false, e.message); await p.shot('stuck').catch(() => {}); }
await b.close(); server.close(); finish(); process.exit();
