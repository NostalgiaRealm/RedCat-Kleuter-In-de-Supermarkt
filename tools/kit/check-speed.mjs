#!/usr/bin/env node
// Is the game light enough for a slow phone? Plays at normal speed, imitating a phone's screen (800x360 at 2 pixels), and
// reads from the system how much processor time each thread of the page used, the game's own worker threads included.
// 4 ms or less per picture on the busiest thread leaves room for 30 pictures a second on a processor 8 times slower
// (33.3 / 8 = 4.2 ms). Chrome's own slowdown does not reach worker threads, so it is not used. Says nothing about the graphics chip.
//   quiet-audio node tools/kit/check-speed.mjs [--seconds 10] [--compare]     --compare also slows the page 8 times
// Also checks memory: the scene is repeated and the live JavaScript heap compared at the same point.
import fs from 'node:fs';
import os from 'node:os';
import { OUT, SITE, browser, flag, game, opt, player, ready, results, sleep } from './lib.mjs';
import { serve } from './serve.mjs';

const seconds = Number(opt('seconds', 10)), LIMIT = 4, { check, log, finish } = results('speed'), server = await serve(SITE, { ...game.host, path: game.path }), b = await browser('chromium', { phone: true, args: ['--disable-frame-rate-limit', '--disable-gpu-vsync'] }), p = player(b.page, { touch: true, out: OUT });
const cdp = await b.context.newCDPSession(b.page);
/** Processor seconds per thread of the page's process. */
async function threads(pid) { const out = {}; for (const t of fs.readdirSync(`/proc/${pid}/task`)) { try { const s = fs.readFileSync(`/proc/${pid}/task/${t}/stat`, 'utf8'), at = s.lastIndexOf(')'), f = s.slice(at + 2).split(' '); out[t] = { name: s.slice(s.indexOf('(') + 1, at), time: (+f[11] + +f[12]) / 100 }; } catch { /* ended */ } } return out; }
const pids = () => { const kids = {}; for (const d of fs.readdirSync('/proc')) if (/^\d+$/.test(d)) try { const s = fs.readFileSync(`/proc/${d}/stat`, 'utf8'); (kids[s.slice(s.lastIndexOf(')') + 2).split(' ')[1]] ??= []).push(+d); } catch { /* ended */ } const all = [], walk = (x) => { for (const c of kids[x] || []) { all.push(c); walk(c); } }; walk(process.pid); return all.filter((x) => { try { return fs.readFileSync(`/proc/${x}/cmdline`, 'utf8').includes('--type=renderer'); } catch { return false; } }); };
const sample = async (pid) => {
  const t0 = await threads(pid), at = performance.now();
  const count = game.pictures || (() => window.__drawn), n0 = await b.page.evaluate(count); await sleep(seconds * 1000); const n = await b.page.evaluate(count) - n0;
  const wall = (performance.now() - at) / 1000, t1 = await threads(pid);
  const used = Object.entries(t1).map(([t, x]) => ({ name: x.name, ms: (x.time - (t0[t]?.time || 0)) * 1000 })).sort((x, y) => y.ms - x.ms);
  return { fps: n / wall, per: used[0].ms / n, used: used.slice(0, 4).map((u) => `${u.name} ${(u.ms / wall / 10).toFixed(0)}%`) };
};
const heap = async () => { await cdp.send('HeapProfiler.collectGarbage'); await sleep(300); return (await cdp.send('Runtime.getHeapUsage')).usedSize / 1e6; };
let r;
try {
  await b.page.goto(server.url); await ready(p); await game.scene(p); if (!game.pictures) await b.page.evaluate(() => { window.__drawn = 0; const f = () => { window.__drawn++; requestAnimationFrame(f); }; f(); }); const load = os.loadavg()[0] / os.cpus().length; if (load > 0.4) log(`the computer is busy (${(load * 100).toFixed(0)}%): repeat this when it is quiet`);
  await p.shot('speed-scene'); // look at it: this is what was measured
  const pid = (await Promise.all(pids().map(async (x) => [x, Object.values(await threads(x)).reduce((n, t) => n + t.time, 0)]))).sort((x, y) => y[1] - x[1])[0][0];
  r = await sample(pid); log(`${r.fps.toFixed(0)} pictures a second; busiest threads: ${r.used.join(', ')}`);
  check(`${LIMIT} ms of processor time per picture or less`, r.per <= LIMIT, `${r.per.toFixed(2)} ms, about ${(1000 / r.per / 8).toFixed(0)} pictures a second on a processor 8 times slower${r.per > LIMIT ? ': look into this game (README.md, Speed)' : ''}`);
  await p.shot('speed-scene-end');
  if (flag('compare')) { await cdp.send('Emulation.setCPUThrottlingRate', { rate: 8 }); await sleep(500); const s = await sample(pid); await cdp.send('Emulation.setCPUThrottlingRate', { rate: 1 }); log(`with Chrome's 8 times slowdown: ${s.fps.toFixed(0)} pictures a second`); r.slowed = s.fps; }
  if (game.repeat) {
    const wasm = () => b.page.evaluate(game.memory || (() => null)), h = [], w = []; for (let k = 0; k < 4; k++) { await game.repeat(p); h.push(await heap()); w.push(await wasm()); }
    check('memory stays level over repeated play', h[3] - h[1] < 3 && w[3] === w[1], `page ${h.map((x) => x.toFixed(1)).join(', ')} MB${w[0] === null ? '' : `; game ${w.map((x) => (x / 1e6).toFixed(0)).join(', ')} MB`}`); r.heap = h; r.game = w;
  }
} catch (e) { check('run', false, e.message); }
await b.close(); server.close(); finish({ seconds, limit: LIMIT, ...r }); process.exit();
