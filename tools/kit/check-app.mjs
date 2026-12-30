#!/usr/bin/env node
// The representative play-through in a packaged desktop app, closed and started again.
//   Linux:  quiet-audio xvfb-run -a node tools/kit/check-app.mjs --exe release/linux-unpacked/NAME
//   Wine:   check-wine.sh calls it with --cdp PORT --visit first|again (state is kept in --out)
import fs from 'node:fs';
import os from 'node:os';
import path from 'node:path';
import { OUT, ROOT, game, opt, own, player, pw, ready, results, sleep } from './lib.mjs';

const cdp = opt('cdp'), kept = path.join(OUT, 'state.json'), { check, finish, log } = results(cdp ? 'app ' + opt('visit') : 'app linux'), outside = [];
const watch = (page) => page.on('request', (r) => { if (!new RegExp(`^(${game.app.scheme}|data|blob|devtools):`).test(r.url())) outside.push(r.url()); });
async function visit(page, which, was) {
  const p = player(page, { out: OUT, kind: 'app', patience: cdp ? 3 : 1 });
  try { await ready(p); await p.shot(which + '-start'); const s = which === 'first' ? await game.first(p, check) : await game.again(p, check, was); await p.shot(which + '-end'); const e = own(p.errors); check(`${which} start: no errors`, !e.length, e.slice(0, 3).join(' | ')); return s; } catch (e) { await p.shot('stuck').catch(() => {}); check(which + ' start', false, e.message); }
}
if (cdp) {
  let b, page;
  for (let i = 0; i < 90 && !page; i++) { b = await pw.chromium.connectOverCDP(`http://127.0.0.1:${cdp}`).catch(() => null); page = b?.contexts().flatMap((c) => c.pages()).find((p) => p.url().startsWith(game.app.scheme + ':')); if (!page) { await b?.close().catch(() => {}); await sleep(1000); } }
  if (!page) check('the window is there', false); else {
    watch(page); const w = opt('visit'), s = await visit(page, w, w === 'again' ? JSON.parse(fs.readFileSync(kept, 'utf8')) : null);
    if (w === 'first') fs.writeFileSync(kept, JSON.stringify(s ?? null)); await sleep(1500); await page.evaluate(() => window.close()).catch(() => {}); await b.close().catch(() => {});
  }
} else {
  const exe = path.resolve(ROOT, opt('exe')), profile = fs.mkdtempSync(path.join(os.tmpdir(), 'port-kit-app-')), env = { ...process.env, [game.app.profile]: profile, XDG_SESSION_TYPE: 'x11', ELECTRON_OZONE_PLATFORM_HINT: 'x11' };
  for (const k of ['WAYLAND_DISPLAY', 'EGL_PLATFORM', 'DBUS_SESSION_BUS_ADDRESS']) delete env[k];
  if (!env.DISPLAY || /^:[01](\.0)?$/.test(env.DISPLAY)) { console.error('Use xvfb-run -a: this would open on the desktop of the person at the computer'); process.exit(2); }
  let was;
  for (const w of ['first', 'again']) {
    const app = await pw._electron.launch({ executablePath: exe, args: ['--ozone-platform=x11', '--ignore-gpu-blocklist', '--use-gl=angle', '--use-angle=gl'], env, timeout: 60000 }), page = await app.firstWindow({ timeout: 60000 });
    if (w === 'first') log(JSON.stringify(await app.evaluate(({ app }) => [app.getName(), app.getVersion(), process.versions.electron]))); watch(page); was = await visit(page, w, was); await app.close();
  }
  fs.rmSync(profile, { recursive: true, force: true });
}
check('nothing is asked from outside the app', !outside.length, outside.slice(0, 3).join(' ')); finish(); process.exit();
