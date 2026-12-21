#!/usr/bin/env node
// Launch check of a desktop build: starts the packaged app (or the checkout with electron .) in a
// fresh profile, checks cross-origin isolation, presses Play, skips the logo film and the intro with
// a click each, waits for the menu to speak, opens GM05 (spoken, sound decoded), fails on any request
// outside the app (rck1://), then relaunches the same profile to check that stored files survive.
//   node tools/check-desktop.mjs [--exe release/linux-unpacked/redcatsupermarkt] [--out tools/out/desktop]
// Needs Playwright (PLAYWRIGHT_DIR, default the A2 Racer 4 project's node_modules).
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { createRequire } from 'node:module';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const require = createRequire(path.join(process.env.PLAYWRIGHT_DIR || path.resolve(ROOT, '../A2 Racer 4/node_modules'), 'x.js'));
const { _electron: electron } = require('playwright');
const opt = (name, def) => { const k = process.argv.indexOf('--' + name); return k < 0 ? def : process.argv[k + 1]; };
const exe = opt('exe', path.join(ROOT, 'release/linux-unpacked/redcatsupermarkt'));
const OUT = path.resolve(opt('out', path.join(ROOT, 'tools/out/desktop')));
fs.mkdirSync(OUT, { recursive: true });
const profile = fs.mkdtempSync(path.join(os.tmpdir(), 'rck1-desktop-'));
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
const fail = (m) => { console.error('FAIL', m); process.exitCode = 1; };

async function launch() {
  const app = await electron.launch({ executablePath: exe, args: [], env: { ...process.env, REDCAT_USER_DATA: profile }, timeout: 180000 });
  const page = await app.firstWindow({ timeout: 90000 });
  await page.waitForLoadState('load');
  return { app, page };
}

let { app, page } = await launch();
const info = await page.evaluate(() => ({ url: location.href, isolated: self.crossOriginIsolated, release: [...document.scripts].map((s) => s.getAttribute('src')).find((s) => /main\.js$/.test(s || '')) }));
console.log('page', JSON.stringify(info));
if (!info.isolated) fail('not cross-origin isolated');
await page.waitForFunction(() => !document.getElementById('play').disabled, null, { timeout: 30000 });
const external = [];
page.on('request', (r) => { if (!/^(rck1|data|blob):/.test(r.url())) external.push(r.url()); });
await page.click('#play');
await sleep(12000);
const st = await page.evaluate(() => window.__game.state());
console.log('film', JSON.stringify(st));
if (!st.running || !['MAIN', 'INTRO'].includes(st.movie)) fail('the logo film or intro is not playing');
await page.screenshot({ path: path.join(OUT, 'desktop-film.png') });
// a click skips the logo film, another the intro; the menu speaks (dsound -> Web Audio)
const scene = async (x, y) => { const b = await page.locator('#screen').boundingBox(); await page.mouse.click(b.x + b.width / 2 + (x - 320) * Math.min(b.width / 640, b.height / 480), b.y + b.height / 2 + (y - 240) * Math.min(b.width / 640, b.height / 480)); };
const waitLine = async (re, ms) => { const end = Date.now() + ms; while (Date.now() < end) { const l = await page.evaluate(() => window.__game.lines.slice()); const hit = l.find((x) => re.test(x)); if (hit) return hit; await sleep(300); } return null; };
const waitMovie = async (m, ms) => { const end = Date.now() + ms; while (Date.now() < end) { if ((await page.evaluate(() => window.__game.state().movie)) === m) return true; await sleep(300); } return false; };
await scene(320, 240); await waitMovie('INTRO', 15000); await sleep(1500); await scene(320, 240);
const menuLine = await waitLine(/^00/i, 120000);
console.log('menu line', menuLine);
if (!menuLine) fail('the menu did not speak');
await sleep(15000);   // shelf buttons react once RedCat stops talking
let gm05 = null;
for (let k = 0; k < 6 && !gm05; k++) { if (!(await page.evaluate(() => window.__game.state().talk))) await scene(175, 120); gm05 = await waitLine(/^05/i, 10000); }
console.log('GM05 line', gm05);
if (!gm05) fail('GM05 did not open and speak');
const snd = await page.evaluate(() => ({ audio: window.__game.state().audio, page: window.__game.memory().pageAudio }));
console.log('sound', JSON.stringify(snd));
if (!(snd.page && snd.page.decodedKB > 0 && snd.audio.context === 'running')) fail('no sound decoded or audio context not running');
await page.screenshot({ path: path.join(OUT, 'desktop-gm05.png') });
console.log('requests outside the app:', external.length ? external.join(' ') : 'none');
if (external.length) fail('the app fetched from the network');
await page.evaluate(() => localStorage.setItem('rck1.desktop-check', 'kept'));
await app.close();

({ app, page } = await launch());
const kept = await page.evaluate(() => localStorage.getItem('rck1.desktop-check'));
console.log('profile after relaunch:', kept);
if (kept !== 'kept') fail('profile storage did not survive relaunch');
await page.evaluate(() => localStorage.removeItem('rck1.desktop-check'));
await app.close();
fs.rmSync(profile, { recursive: true, force: true });
console.log(process.exitCode ? 'desktop check FAILED' : 'desktop check passed', path.join(OUT, 'desktop-film.png'));
