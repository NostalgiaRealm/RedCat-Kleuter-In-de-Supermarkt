// This game's steps for the checks, on top of the port kit's player p (tools/kit/lib.mjs): places are in the
// game's own 640x480 pixels. With a finger the cursor is slid there and tapped (the port's default).
import { touchpad } from './touch.mjs';
export const SHELF = { GM01: [297, 119], GM02: [234, 222], GM03: [416, 256], GM04: [440, 119], GM05: [175, 120] }, BACK = [45, 45];
export const st = (p) => p.page.evaluate(() => window.__game.state());
export const lines = (p) => p.page.evaluate(() => window.__game.lines.slice());
export const until = (p, fn, ms, what) => p.until(fn, null, ms, what);
export async function at(p, x, y) {
  const b = await p.page.locator('#screen').boundingBox(), i = await p.page.evaluate(() => window.__perf.info());
  return [b.x + (i.scene.x + (x + 0.5) * i.scene.w / 640) * b.width / i.canvas[0], b.y + (i.scene.y + (y + 0.5) * i.scene.h / 480) * b.height / i.canvas[1]];
}
/** One finger: real touches where the browser takes them (Chromium, Android), pointer events made in the page elsewhere. */
export function finger(p) {
  if (p.finger) return p.finger;
  let cdp;
  p.send = async (type, x, y) => {
    cdp ??= await p.page.context().newCDPSession(p.page).catch(() => false);
    if (cdp) return cdp.send('Input.dispatchTouchEvent', { type: { start: 'touchStart', move: 'touchMove', end: 'touchEnd' }[type], touchPoints: type === 'end' ? [] : [{ x, y }] });
    return p.page.evaluate(([t, clientX, clientY]) => { document.getElementById('screen').dispatchEvent(new PointerEvent({ start: 'pointerdown', move: 'pointermove', end: 'pointerup' }[t], { pointerId: 7, pointerType: 'touch', isPrimary: true, bubbles: true, cancelable: true, clientX, clientY, buttons: t === 'end' ? 0 : 1 })); }, [type, x, y]);
  };
  return p.finger = touchpad(p.page, p.send);
}
export async function click(p, x, y) { if (p.touch) await finger(p).click(x, y); else await p.press(await at(p, x, y)); }
export async function drag(p, x0, y0, x1, y1) {
  if (p.touch) return finger(p).drag(x0, y0, x1, y1);
  const m = p.page.mouse; await m.move(...await at(p, x0, y0)); await p.sleep(150); await m.down(); await p.sleep(150); await m.move(...await at(p, x1, y1), { steps: 8 }); await p.sleep(200); await m.up();
}
/** Skips the spoken lines until the game has been silent for ms. Waiting for a busy server is not silence: a line may follow. */
export async function quiet(p, ms = 1500, max = 90000 * p.patience) {
  for (let since = Date.now(), end = since + max; Date.now() < end; await p.sleep(120)) { const s = await st(p); if (await p.page.evaluate(() => !document.getElementById('net').hidden)) since = Date.now(); else if (!s.talk) { if (Date.now() - since >= ms) return; } else { since = Date.now(); if (!s.skip) await p.page.keyboard.press('KeyE'); } }
  throw new Error('the game never gets quiet');
}
/** From the start screen to the menu, past the logo film and the intro. */
export async function boot(p) {
  await p.press('#play');
  await until(p, () => { const s = __game.state(); return s.running && s.film === 1 && s.movie === 'MAIN'; }, 60000, 'the logo film'); await p.sleep(1500); await p.page.keyboard.press('KeyE');
  await until(p, () => __game.state().movie === 'INTRO', 30000, 'the intro'); await p.sleep(1500); await p.page.keyboard.press('KeyE');
  await until(p, () => __game.state().movie === 'MENU', 60000, 'the menu');
}
export async function open(p, name) { await click(p, ...SHELF[name]); await p.until((n) => __game.state().movie === n, name, 40000, name); }
export async function back(p) { await click(p, ...BACK); await until(p, () => __game.state().movie === 'MENU', 30000, 'the menu again'); }
/** Letters of GM05 until RedCat says right or wrong; returns that line. */
export async function answer(p) {
  await quiet(p, 2500);
  for (let k = 0; k < 14; k++) {
    const n = (await lines(p)).length; await click(p, [287, 331, 387, 443, 487, 531, 587][k % 7], 100);
    for (let w = 0; w < 12; w++) { await p.sleep(200); const hit = (await lines(p)).slice(n).find((l) => /^05[A-Z0-9]{1,2}(GD|FT)0\d/i.test(l)); if (hit) return hit; }
    await quiet(p, 1200);
  }
  return null;
}
