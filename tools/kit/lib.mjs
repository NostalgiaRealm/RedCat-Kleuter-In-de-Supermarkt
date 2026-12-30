// Shared part of the port checks: options, results, browsers, and the "player" p that a port's game.mjs uses.
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { createRequire } from 'node:module';
import { pathToFileURL } from 'node:url';

export const argv = process.argv.slice(2);
export const opt = (k, d) => { const i = argv.indexOf('--' + k); return i >= 0 ? argv[i + 1] : d; };
export const flag = (k) => argv.includes('--' + k);
export const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
/** The port: the folder two above tools/kit, or --port-dir. */
export const ROOT = path.resolve(opt('port-dir', path.resolve(import.meta.dirname, '../..')));
/** The port's own part: tools/game.mjs, or --game FILE. See README.md for what it exports. */
export const game = (await import(pathToFileURL(path.resolve(opt('game', path.join(ROOT, 'tools/game.mjs')))))).default;
export const OUT = path.resolve(opt('out', path.join(ROOT, 'work/kit')));
export const SITE = path.resolve(ROOT, opt('site', game.site || 'dist'));
const from = [process.env.PLAYWRIGHT_DIR, path.join(ROOT, 'node_modules')].find((d) => d && fs.existsSync(path.join(d, 'playwright')));
if (!from) { console.error('Playwright is missing: npm ci, or PLAYWRIGHT_DIR=<a node_modules that has it>'); process.exit(2); }
export const pw = createRequire(path.join(from, 'x.js'))('playwright');

/** Named results. finish() writes them and sets the exit code: a check that did not run is a failure too. */
export function results(tag) {
  const t0 = Date.now(), list = [];
  const log = (...a) => console.log(`[${tag}] ${((Date.now() - t0) / 1000).toFixed(1)}s`, ...a);
  const check = (name, ok, detail = '') => { list.push({ name, ok: !!ok, detail: String(detail).slice(0, 600) }); log(ok ? 'PASS' : 'FAIL', name, String(detail).slice(0, 300)); return !!ok; };
  const finish = (extra = {}) => {
    const failed = list.filter((r) => !r.ok).length, bad = failed || !list.length;
    fs.mkdirSync(OUT, { recursive: true });
    fs.writeFileSync(path.join(OUT, tag.replace(/\W+/g, '-') + '.json'), JSON.stringify({ when: new Date().toISOString(), ...extra, passed: list.length - failed, failed, results: list }, null, 1) + '\n');
    log(`${list.length - failed} passed, ${failed} failed${list.length ? '' : ': nothing was checked'}`);
    if (bad) process.exitCode = 1;
    return !bad;
  };
  return { check, log, finish, list };
}

/** Runs jobs a few at a time. */
export async function pool(jobs, size) {
  const queue = [...jobs];
  await Promise.all(Array.from({ length: size }, async () => { for (let j; (j = queue.shift());) await j(); }));
}

const GPU = ['--use-gl=angle', '--use-angle=gl', '--enable-gpu', '--ignore-gpu-blocklist'];
export const PHONE = { viewport: { width: 800, height: 360 }, deviceScaleFactor: 2, hasTouch: true };

/** A browser with a profile of its own, so that closing and opening it again is a real restart. */
export async function browser(engine, { profile, args = [], phone = false, viewport = { width: 1280, height: 720 } } = {}) {
  const dir = profile || fs.mkdtempSync(path.join(os.tmpdir(), 'port-kit-'));
  const chromium = engine === 'chromium';
  const context = await pw[engine].launchPersistentContext(dir, {
    headless: true, ...(phone ? { ...PHONE, ...(engine === 'firefox' ? {} : { isMobile: true }) } : { viewport }), ...(game.locale ? { locale: game.locale } : {}),
    ...(chromium ? { channel: 'chromium', ignoreDefaultArgs: ['--mute-audio'], args: [...GPU, '--autoplay-policy=no-user-gesture-required', ...args] } : {}),
  });
  return { context, page: context.pages()[0] || await context.newPage(), dir, close: async (keep) => { await context.close(); if (!keep && !profile) fs.rmSync(dir, { recursive: true, force: true }); } };
}

/** What game.mjs drives: the same calls work with a mouse, a finger, on Android and in the desktop app. */
export function player(page, { touch = false, patience = 1, out, kind = 'browser', engine = 'chromium', input = {} } = {}) {
  const errors = [];
  page.on('pageerror', (e) => errors.push(String(e.message || e)));
  page.on('console', (m) => { if (m.type() === 'error' && !/favicon/.test(m.text())) errors.push(m.text()); });
  const spot = async (t, fx = 0.5, fy = 0.5) => { if (Array.isArray(t)) return t; const b = await page.locator(t).first().boundingBox(); if (!b) throw new Error('not on the page: ' + t); return [b.x + b.width * fx, b.y + b.height * fy]; };
  let cdp; const finger = async (type, at) => { cdp ??= await page.context().newCDPSession(page); await cdp.send('Input.dispatchTouchEvent', { type, touchPoints: at ? [{ x: at[0], y: at[1] }] : [] }); };
  const real = touch && engine === 'chromium'; // a finger that stays down; the other engines only know a short tap
  const p = {
    page, errors, kind, touch, patience, sleep, spot,
    /** One press: a selector or a point in the page. */
    press: input.press ? async (t, fx, fy) => input.press(await spot(t, fx, fy)) : async (t, fx, fy) => { const [x, y] = await spot(t, fx, fy); if (real) { await finger('touchStart', [x, y]); await sleep(120); await finger('touchEnd'); } else if (touch) await page.touchscreen.tap(x, y); else { await page.mouse.move(x, y); await sleep(40); await page.mouse.down(); await sleep(90); await page.mouse.up(); } },
    /** Holds the mouse or a finger down for ms. */
    hold: input.hold ? async (t, ms, fx, fy) => input.hold(await spot(t, fx, fy), ms) : async (t, ms, fx, fy) => { const at = await spot(t, fx, fy); if (real) { await finger('touchStart', at); await sleep(ms); await finger('touchEnd'); } else { await page.mouse.move(...at); await page.mouse.down(); await sleep(ms); await page.mouse.up(); } },
    async key(k, wait = 250) { await page.keyboard.press(k, { delay: 80 }); await sleep(wait); },
    async type(text) { await page.keyboard.type(text, { delay: 70 }); await sleep(200); },
    shot: async (name) => { if (out) { fs.mkdirSync(out, { recursive: true }); if (input.shot) input.shot(path.join(out, name + '.png')); else await page.screenshot({ path: path.join(out, name + '.png') }); } },
    /** Waits until fn, run in the page, says yes. Asked from outside, because a desktop package may forbid code in strings. */
    async until(fn, arg, ms = 30000, what = '') { let v; for (const end = Date.now() + ms * patience; Date.now() < end; await sleep(100)) { v = await page.evaluate(fn, arg).catch(() => null); if (v) return v; } throw new Error(`waited ${Math.round(ms * patience / 1000)} s for ${what || fn} ${errors.slice(-1)}`); },
  };
  return p;
}
export const ready = async (p) => { await p.until(game.ready, null, 90000, 'the start screen'); await sleep(500); };
/** Errors that belong to refused or shortened answers, which these checks make on purpose. */
export const own = (errors, extra = game.expected) => errors.filter((e) => !/status of (429|503)/.test(e) && !(extra && extra.test(e)));
