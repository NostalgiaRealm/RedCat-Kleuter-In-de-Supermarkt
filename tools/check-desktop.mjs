#!/usr/bin/env node
// Launch check of a desktop build: starts the packaged app (or the checkout with electron .) in a
// fresh profile, checks cross-origin isolation, presses Play, waits for the title to draw and play
// sound, saves a screenshot, then relaunches the same profile to check that stored files survive.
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
await page.click('#play');
await sleep(20000);
const st = await page.evaluate(() => window.__game.state());
console.log('state', JSON.stringify(st));
if (!st.running || st.frame < 50) fail('game did not run');
if (!(st.audio.submits > 0)) fail('no sound submitted');
await page.screenshot({ path: path.join(OUT, 'desktop-film.png') });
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
