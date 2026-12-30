#!/usr/bin/env node
// The same play-through in Chrome on an Android device or emulator, with real taps from adb: upright, turned during play, and
// again after Chrome was closed. The device is named, so that nobody else's is used.
//   quiet-audio node tools/kit/check-android.mjs --serial emulator-5590 [--site dist]
import { execFileSync, spawn } from 'node:child_process';
import fs from 'node:fs';
import { homedir } from 'node:os';
import path from 'node:path';
import { OUT, SITE, game, opt, own, player, pw, ready, results, sleep } from './lib.mjs';
import { serve } from './serve.mjs';

const ADB = process.env.ADB || path.join(homedir(), 'Android/Sdk/platform-tools/adb'), serial = opt('serial'); if (!serial) { console.error('--serial: which device is yours?'); process.exit(2); }
const sh = (c) => execFileSync(ADB, ['-s', serial, 'shell', c], { encoding: 'utf8', maxBuffer: 1e8 }).trim(), { check, log, finish } = results('android');
const server = await serve(SITE, { ...game.host, path: game.path }); execFileSync(ADB, ['-s', serial, 'reverse', `tcp:${server.port}`, `tcp:${server.port}`]);
const device = (await pw._android.devices()).find((d) => d.serial() === serial), out = path.join(OUT, 'android'); fs.mkdirSync(out, { recursive: true });
const info = { model: device.model(), android: sh('getprop ro.build.version.release'), chrome: sh('dumpsys package com.android.chrome | grep versionName').split('\n')[0].split('=')[1] }; log(JSON.stringify(info));
const [W, H] = /(\d+)x(\d+)/.exec(sh('wm size').split('\n').pop()).slice(1).map(Number); let page, at, turned = false;
/** Where the page lies on the screen, from one real tap. Closes Chrome's own questions when they are in the way. */
async function place() {
  for (let k = 0; k < 5; k++) {
    const x = Math.round((turned ? H : W) / 2), y = Math.round((turned ? W : H) * 0.55);
    await page.evaluate(() => { // the game does not notice this tap
      window.__tap = null; const kinds = ['pointerdown', 'pointerup', 'touchstart', 'touchend', 'mousedown', 'mouseup', 'click'], eat = (e) => { if (e.type === 'pointerdown') window.__tap = [e.clientX, e.clientY, devicePixelRatio]; e.stopImmediatePropagation(); if (e.cancelable) e.preventDefault(); };
      for (const k of kinds) addEventListener(k, eat, { capture: true, passive: false }); window.__untap = () => { for (const k of kinds) removeEventListener(k, eat, { capture: true }); };
    });
    sh(`input tap ${x} ${y}`); let t; for (let w = 0; w < 15 && !t; w++) { await sleep(200); t = await page.evaluate(() => window.__tap); } await sleep(150); await page.evaluate(() => window.__untap()); if (t) { at = { dpr: t[2], x: x - t[0] * t[2], y: y - t[1] * t[2] }; return; }
    const ui = sh('uiautomator dump /data/local/tmp/ui.xml >/dev/null 2>&1; cat /data/local/tmp/ui.xml; rm -f /data/local/tmp/ui.xml'), no = /text="(?:No thanks|Got it|Use without an account)"[^>]*bounds="\[(\d+),(\d+)\]\[(\d+),(\d+)\]"/.exec(ui);
    if (no) { sh(`input tap ${(+no[1] + +no[3]) >> 1} ${(+no[2] + +no[4]) >> 1}`); await sleep(1500); } else if (!/com\.android\.chrome/.test(sh('dumpsys window | grep mCurrentFocus'))) { sh('input keyevent KEYCODE_BACK'); await sleep(800); }
  }
  throw new Error('no tap reaches the page');
}
const real = ([x, y]) => [Math.round(at.x + x * at.dpr), Math.round(at.y + y * at.dpr)];
const rotate = async (r) => { sh(`settings put system accelerometer_rotation 0; settings put system user_rotation ${r}`); turned = !!r; await sleep(2500); };
const input = {
  // a first tap can open full screen, which moves the page: look again when its size changed
  press: async (t) => { const size = () => page.evaluate(() => innerWidth * 1e5 + innerHeight), was = await size(); sh(`input tap ${real(t).join(' ')}`); await sleep(700); if (await size().catch(() => was) !== was) await place(); },
  hold: async (t, ms) => { const [x, y] = real(t), f = spawn(ADB, ['-s', serial, 'shell', `input swipe ${x} ${y} ${x} ${y} ${ms}`]); await new Promise((ok) => f.on('exit', ok)); },
  shot: (f) => fs.writeFileSync(f, execFileSync(ADB, ['-s', serial, 'exec-out', 'screencap', '-p'], { maxBuffer: 1e8 })),
};
let context, was;
try {
  for (const visit of ['first', 'again']) {
    await rotate(0); await device.shell('am force-stop com.android.chrome'); context = await device.launchBrowser(); page = await context.newPage();
    const p = player(page, { touch: true, patience: 2, out, kind: 'android', input });
    await page.setContent('<meta name="viewport" content="width=device-width, initial-scale=1"><body style="margin:0;height:100vh;background:#123">'); await place();
    await page.goto(server.url); await ready(p); await p.shot(visit + '-start');
    try {
      if (visit === 'first') { p.turn = async () => { await rotate(1); const [w, h] = await page.evaluate(() => [innerWidth, innerHeight]); check('the page follows the turned phone', w > h, `${w}x${h}`); await place(); }; was = await game.first(p, check); await rotate(0); await p.shot('upright-again'); } else await game.again(p, check, was);
    } catch (e) { await p.shot('stuck'); throw e; }
    const e = own(p.errors); check(`${visit} visit: no errors`, !e.length, e.slice(0, 3).join(' | '));
    sh('input keyevent KEYCODE_HOME'); await sleep(3000); await context.close(); // as a player leaves; Chrome then writes to its disk
  }
} catch (e) { check('run', false, e.message); }
await context?.close().catch(() => {}); try { execFileSync(ADB, ['-s', serial, 'reverse', '--remove', `tcp:${server.port}`]); sh('settings put system accelerometer_rotation 1'); } catch { /* gone */ }
await device.close(); server.close(); finish({ info }); process.exit();
