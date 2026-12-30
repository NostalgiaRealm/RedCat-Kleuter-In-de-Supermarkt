#!/usr/bin/env node
// "Aanraken: je vinger beweegt de muisaanwijzer", on by default: a slide moves the game's hand, a tap clicks there, hold
// and slide drags (the music slider of the options), nothing stays pressed, three fingers hide the overlays, and
// "Overslaan" stays clear of the toolbar.
//   quiet-audio node tools/check-touch.mjs [--browser chromium|firefox|webkit] [--portrait]
import { OUT, SITE, browser, flag, game, opt, player, ready, results } from './kit/lib.mjs';
import { serve } from './kit/serve.mjs';
import { at, boot, drag, finger, lines, open, quiet, st, until } from './lib/play.mjs';

const engine = opt('browser', 'chromium'), upright = flag('portrait'), { check, finish } = results(`touch ${engine}${upright ? ' portrait' : ''}`);
const server = await serve(SITE, { ...game.host, path: game.path }), b = await browser(engine, { phone: true }), page = b.page;
if (upright) await page.setViewportSize({ width: 390, height: 760 });
const p = player(page, { touch: true, engine, out: `${OUT}/touch-${engine}${upright ? '-portrait' : ''}` }), pad = finger(p);
const movie = async () => (await st(p)).movie, music = () => page.evaluate(() => __game.sinkState().find((x) => /^MUSIC/i.test(x.name))?.volume);
const set = (id, v) => page.evaluate(([i, on]) => { const s = document.getElementById(i); s.checked = on; s.dispatchEvent(new Event('change', { bubbles: true })); }, [id, v]);
try {
  await page.goto(server.url);
  // a returning player of 1.1.3 has "hover: false" stored: the new default counts all the same
  await page.evaluate(() => localStorage.setItem('rck1.ui', JSON.stringify({ hover: false, volume: 90 }))); await page.reload(); await ready(p);
  await boot(p); check('on by default, also with the settings of 1.1.3', await page.evaluate(() => { const u = __perf.info().ui; return u.touchCursor && u.volume === 90 && !('hover' in u) && document.getElementById('s-touch').checked; }));
  await until(p, () => __game.state().talk, 20000, 'speech'); await p.sleep(500);
  const l = await page.evaluate(() => { const r = (e) => e.getBoundingClientRect(), s = r(document.getElementById('b-skip')); return { w: s.width, h: s.height, hit: [...document.querySelectorAll('#bar button')].filter((x) => { const q = r(x); return !(s.right <= q.left || q.right <= s.left || s.bottom <= q.top || q.bottom <= s.top); }).map((x) => x.id), small: [...document.querySelectorAll('#bar button')].filter((x) => r(x).width < 44 || r(x).height < 44).map((x) => x.id) }; });
  check('Overslaan is clear of the toolbar, buttons are 44 px', l.w > 0 && !l.hit.length && !(engine === 'chromium' && l.small.length), JSON.stringify(l)); await p.shot('menu-line');
  await quiet(p); await pad.tap(); await p.sleep(600);
  check('the first touch explains and clicks nothing', await movie() === 'MENU' && await page.evaluate(() => !document.getElementById('note').hidden && /Schuif/.test(document.getElementById('note').textContent))); await p.shot('hint');
  await pad.to(595, 125); const [x, y] = await pad.at(); check('sliding moves the cursor without a click', Math.abs(x - 595) < 3 && Math.abs(y - 125) < 3 && await movie() === 'MENU', `${x},${y}`);
  await pad.tap(); await p.sleep(2500); await quiet(p); const v0 = await music(); await drag(p, 560, 301, 400, 301); await p.sleep(500); const v1 = await music(); await p.shot('slider');
  check('hold and slide drags the music slider', v1 < v0, `${v0} > ${v1}`);
  await pad.to(300, 301); await p.sleep(300); check('the slider is let go afterwards', await music() === v1, await music());
  // held, and the window loses the focus
  await pad.to(400, 301); const s = await page.locator('#screen').boundingBox(), m = [s.x + s.width / 2, s.y + s.height / 2]; await p.send('start', ...m); await p.sleep(600);
  const ring = await page.evaluate(() => document.getElementById('vcursor').classList.contains('down')); await page.evaluate(() => window.dispatchEvent(new Event('blur'))); await p.sleep(300);
  check('holding still presses, leaving the window lets go', ring && !await page.evaluate(() => document.getElementById('vcursor').classList.contains('down'))); await p.send('end', ...m);
  await pad.click(75, 79); await p.sleep(1500); await quiet(p); await open(p, 'GM05'); check('a tap opens an activity', true);
  await until(p, () => __game.state().talk, 20000, 'speech'); await p.sleep(800); await pad.to(600, 300); const n = (await lines(p)).length; await pad.tap();
  check('a tap on an empty spot skips one line', await p.until((k) => __game.state().skip === 1 || !__game.state().talk || __game.lines.length > k, n, 3000, 'the skip').catch(() => false)); await p.shot('gm05');
  if (engine === 'chromium') {
    const cdp = await b.context.newCDPSession(page), three = async () => { await cdp.send('Input.dispatchTouchEvent', { type: 'touchStart', touchPoints: [0, 40, 80].map((d, id) => ({ x: m[0] + d - 40, y: m[1], id })) }); await p.sleep(80); await cdp.send('Input.dispatchTouchEvent', { type: 'touchEnd', touchPoints: [] }); await p.sleep(300); return page.locator('#bar').isVisible(); };
    check('three fingers hide the overlays and bring them back', !await three() && await three() && await movie() === 'GM05');
  }
  // off: the finger points at the things themselves
  await quiet(p); await set('s-touch', false); await p.press(await at(p, 45, 45)); check('turned off, a tap lands under the finger (back arrow)', await until(p, () => __game.state().movie === 'MENU', 15000, 'the menu').catch(() => false));
  check('no errors', !p.errors.length, p.errors.join(' | '));
} catch (e) { check('run', false, e.message); await p.shot('stuck').catch(() => {}); }
await b.close(); server.close(); finish(); process.exit();
