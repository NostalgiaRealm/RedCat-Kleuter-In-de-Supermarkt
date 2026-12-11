#!/usr/bin/env node
// Runs the recompiled player without a browser, on a virtual clock, with scripted input.
// Uses the same host code as the browser worker. For development and smoke checks only.
//
//   node tools/run-headless.mjs [--seconds N] [--shots t1,t2,...] [--script file.json] [--trace api,msg,win,files,blt,audio,palette]
//     --script: [{"t": ms, "type": "move|down|up|keydown|keyup", "x":..,"y":..,"vk":..}, ...]
//     --out dir: where screenshots (PNG) and audio.wav go (default tools/out)
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { fileURLToPath } from 'node:url';
import { createGame } from '../source/host/runtime.js';
import { RangeReader } from '../source/host/vfs.js';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const DISC = path.join(ROOT, 'original-game-decompiled/original/disc');
const args = process.argv.slice(2);
const opt = (name, def) => { const k = args.indexOf('--' + name); return k >= 0 ? args[k + 1] : def; };
const seconds = Number(opt('seconds', 20));
const shots = String(opt('shots', '')).split(',').filter(Boolean).map(Number);
const outDir = path.resolve(opt('out', path.join(ROOT, 'tools/out')));
const shotPrefix = opt('prefix', 'shot');
const trace = new Set(String(opt('trace', '')).split(',').filter(Boolean));
const script = opt('script', null) ? JSON.parse(fs.readFileSync(opt('script'), 'utf8')) : [];
const clicks = String(opt('clicks', '')).split(';').filter(Boolean).map((s) => s.split(',').map(Number));   // t,x,y
for (const [t, x, y] of clicks) script.push({ t: t - 60, type: 'move', x, y }, { t, type: 'down', x, y, button: 0 }, { t: t + 90, type: 'up', x, y, button: 0 });
// --monkey start,end,interval[,seed[,drag]]: pseudo-random clicks (and drags) inside the scene, away from the
// House/Easel and Panda buttons in the top corners, to exercise an activity's interaction code.
const monkey = String(opt('monkey', '')).split(',').filter(Boolean).map(Number);
if (monkey.length >= 3) {
  let seed = monkey[3] || 1;
  const rnd = () => { seed = (seed * 1103515245 + 12345) & 0x7FFFFFFF; return seed / 0x7FFFFFFF; };
  const pt = () => { for (;;) { const x = Math.floor(rnd() * 620) + 10, y = Math.floor(rnd() * 460) + 10; if (y > 105 || (x > 110 && x < 530)) return [x, y]; } };
  for (let t = monkey[0]; t < monkey[1]; t += monkey[2]) {
    const [x, y] = pt();
    script.push({ t: t - 60, type: 'move', x, y }, { t, type: 'down', x, y, button: 0 });
    if (rnd() < (monkey[4] === undefined ? 0.3 : monkey[4])) {
      const [x2, y2] = pt();
      for (let k = 1; k <= 8; k++) script.push({ t: t + k * 40, type: 'move', x: Math.round(x + (x2 - x) * k / 8), y: Math.round(y + (y2 - y) * k / 8) });
      script.push({ t: t + 400, type: 'up', x: x2, y: y2, button: 0 });
    } else script.push({ t: t + 90, type: 'up', x, y, button: 0 });
  }
}
for (const [t, vk] of String(opt('keys', '')).split(';').filter(Boolean).map((q) => q.split(',').map(Number))) script.push({ t, type: 'keydown', vk, ch: vk === 32 ? 32 : 0 }, { t: t + 80, type: 'keyup', vk });
const quiet = args.includes('--quiet');
script.sort((a, b) => a.t - b.t);
fs.mkdirSync(outDir, { recursive: true });

function png(w, h, rgba) {
  const crcTable = new Int32Array(256).map((_, n) => { let c = n; for (let k = 0; k < 8; k++) c = c & 1 ? 0xEDB88320 ^ (c >>> 1) : c >>> 1; return c; });
  const crc = (buf) => { let c = -1; for (const b of buf) c = crcTable[(c ^ b) & 255] ^ (c >>> 8); return (c ^ -1) >>> 0; };
  const chunk = (type, data) => { const len = Buffer.alloc(4); len.writeUInt32BE(data.length); const td = Buffer.concat([Buffer.from(type), data]); const c = Buffer.alloc(4); c.writeUInt32BE(crc(td)); return Buffer.concat([len, td, c]); };
  const raw = Buffer.alloc((w * 4 + 1) * h);
  for (let y = 0; y < h; y++) { raw[y * (w * 4 + 1)] = 0; Buffer.from(rgba.buffer, rgba.byteOffset + y * w * 4, w * 4).copy(raw, y * (w * 4 + 1) + 1); }
  const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(w, 0); ihdr.writeUInt32BE(h, 4); ihdr[8] = 8; ihdr[9] = 6;
  return Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw)), chunk('IEND', Buffer.alloc(0))]);
}

const W = 640, H = 480;
const pixels = new Uint8Array(W * H);
const palette = new Uint32Array(256);
let vt = 0;                 // virtual milliseconds
let presents = 0, dirtyCount = 0;
let scriptPos = 0;
let nextShot = 0;
const audioChunks = [];
let audioFmt = null;
const answered = new Set();
const stats = { audioBytes: 0, audioSubmits: 0, messageBoxes: [], cursor: null };

const saveShot = (label) => {
  const rgba = new Uint8Array(W * H * 4);
  for (let k = 0; k < W * H; k++) { const c = palette[pixels[k]]; rgba[k * 4] = c >> 16; rgba[k * 4 + 1] = (c >> 8) & 255; rgba[k * 4 + 2] = c & 255; rgba[k * 4 + 3] = 255; }
  const f = path.join(outDir, `${shotPrefix}-${label}.png`);
  fs.writeFileSync(f, png(W, H, rgba));
  const used = new Set(pixels).size;
  console.log(`[shot] ${f} at ${vt.toFixed(0)} ms, ${used} distinct indices, presents=${presents}`);
};
class Stop extends Error {}
// --stats seconds: one line of memory figures per interval of virtual time (heap, pages, handles, GDI objects, windows)
const statsEvery = Number(opt('stats', 0)) * 1000;
let nextStats = statsEvery, statsHook = null;
const advance = (ms) => {
  vt += ms;
  if (statsEvery && statsHook && vt >= nextStats) { nextStats += statsEvery; statsHook(); }
  while (nextShot < shots.length && vt >= shots[nextShot] * 1000) { saveShot(String(shots[nextShot]).replace('.', '_')); nextShot++; }
  if (vt >= seconds * 1000) throw new Stop();
};
const nextEventTime = () => (scriptPos < script.length ? script[scriptPos].t : Infinity);

// a crude fixed-cell text rasteriser: the real one (browser) uses canvas fonts
const text = {
  metrics: (f) => { const h = f.height || 16; const cell = f.cell ? h : Math.round(h * 1.15); return { height: cell, ascent: Math.round(cell * 0.8), descent: cell - Math.round(cell * 0.8), internalLeading: cell - h > 0 ? cell - h : 0, aveWidth: Math.round(h * 0.5), maxWidth: h }; },
  width: (f, s) => s.length * Math.round((f.height || 16) * 0.5),
  raster: (f, s) => {
    const m2 = text.metrics(f); const cw = Math.round((f.height || 16) * 0.5); const w = Math.max(1, s.length * cw);
    const alpha = new Uint8Array(w * m2.height);
    for (let k = 0; k < s.length; k++) if (s[k] !== ' ') for (let y = 2; y < m2.height - 2; y++) for (let x = 1; x < cw - 1; x++) if (((x + y + s.charCodeAt(k)) % 3) === 0) alpha[y * w + k * cw + x] = 255;
    return { w, h: m2.height, alpha };
  },
};

const fileReader = (p) => {
  const size = fs.statSync(p).size;
  let fd = null;
  return { size, reader: new RangeReader(size, (off, len) => { if (fd === null) fd = fs.openSync(p, 'r'); const b = Buffer.alloc(len); fs.readSync(fd, b, 0, len, off); return new Uint8Array(b.buffer, b.byteOffset, len); }) };
};
const settingsFile = path.join(outDir, 'settings.json');
const savedDir = path.join(outDir, 'saved');
const fresh = opt('fresh', null) !== null;
const settings = new Map(opt('fresh', null) !== null || !fs.existsSync(settingsFile) ? [] : JSON.parse(fs.readFileSync(settingsFile, 'utf8')));

// --gm05-answer: plays "Welke letter ontbreekt" (GM05) by itself. When a word-list cue
// (FE_05\AUDIO\VOICE\WL\05<narrator><T>A.WAV, opened or missing) is asked, it clicks a wrong
// letter after 6 s and the right one after 14 s. Word numbers and words: GM05 movie script
// FE05_WL; at levels 1 and 2 the missing letter is the first (FE05_FRAME: getAt([1, 1, random(n)], level)).
const gm05 = args.includes('--gm05-answer');
const LETTER_XY = {}; 'ABCDEFG'.split('').forEach((c, i) => { LETTER_XY[c] = [[287, 331, 387, 443, 487, 531, 587][i], 100]; });
'HIJKLM'.split('').forEach((c, i) => { LETTER_XY[c] = [[300, 344, 406, 466, 528, 572][i], 184]; });
'NOPQRST'.split('').forEach((c, i) => { LETTER_XY[c] = [[281, 325, 372, 431, 491, 537, 594][i], 265]; });
'UVWXYZ'.split('').forEach((c, i) => { LETTER_XY[c] = [[294, 347, 394, 441, 509, 569][i], 347]; });
const WORDS = {};
let gm05Tries = 0;
if (gm05) for (const m of fs.readFileSync(path.join(ROOT, 'original-game-decompiled/director/GM05/projectorrays/GM05/casts/Internal/MovieScript 23 - FE05_WL.ls'), 'utf8').matchAll(/#W: "([A-Z]+)", #T: (\d+)/g)) WORDS[m[2]] = m[1];
const gm05Click = (t, c) => { const [x, y] = LETTER_XY[c]; const ev = [{ t: t - 60, type: 'move', x, y }, { t, type: 'down', x, y, button: 0 }, { t: t + 90, type: 'up', x, y, button: 0 }]; for (const e of ev) { let k = scriptPos; while (k < script.length && script[k].t <= e.t) k++; script.splice(k, 0, e); } };
const platform = {
  log: (s) => {
    console.log(`[${(vt / 1000).toFixed(3)}] ${s}`);
    // the word is asked (A), then said again (B) just before the child answers: after each B a click,
    // first a wrong letter, then the right one
    const m = gm05 && s.startsWith('mmioOpen') && /VOICE\\WL\\05(RC|BR|MX)(\d{3})([AB])\.WAV/i.exec(s);
    if (m) {
      const w = WORDS[m[2]];
      const missing = /not found/.test(s);
      if (m[3].toUpperCase() === 'A') { gm05Tries = 0; console.log(`[${(vt / 1000).toFixed(3)}] gm05: ${m[1]} asks ${m[2]} ${w}${missing ? ' (file missing)' : ''}`); return; }
      if (!w) return;
      const right = w[0], wrong = right === 'A' ? 'B' : 'A';
      const c = gm05Tries++ ? right : wrong;
      console.log(`[${(vt / 1000).toFixed(3)}] gm05: ${m[1]} repeats ${m[2]}${missing ? ' (file missing)' : ''}: clicking ${c}`);
      gm05Click(vt + 3000, c);
    }
  },
  nowMs: () => { vt += 0.002; return vt; },
  wallClockMs: () => { vt += 0.002; return Date.UTC(2000, 11, 19, 12, 0, 0) + vt; },   // advances like nowMs: the projector spins on the clock (0x4fccb0)
  sleep: (ms) => advance(Math.max(ms, 1)),
  waitForInput: (ms) => advance(Math.max(0.5, Math.min(ms, nextEventTime() - vt))),
  idle: () => advance(1),
  wake: () => {},
  screen: { width: W, height: H, pixels, palette, markDirty: () => { dirtyCount++; }, present: () => { presents++; }, paletteChanged: () => { presents++; } },
  input: {
    poll: () => {
      if (scriptPos >= script.length || script[scriptPos].t > vt) return null;
      const out = [];
      while (scriptPos < script.length && script[scriptPos].t <= vt) { const e = script[scriptPos++]; if (!quiet) console.log(`[${(vt / 1000).toFixed(3)}] input ${JSON.stringify(e)}`); out.push(e); }
      return out;
    },
  },
  audio: {
    open: (h, fmt) => { audioFmt = fmt; },
    submit: (h, pcm) => { stats.audioBytes += pcm.length; stats.audioSubmits++; if (stats.audioBytes <= 64 << 20) audioChunks.push(Buffer.from(pcm)); },   // audio.wav keeps the first 64 MB (~50 min)
    reset: () => {}, close: () => {}, setVolume: () => {},
  },
  text,
  settings,
  saveSettings: () => fs.writeFileSync(settingsFile, JSON.stringify([...settings])),
  persistFile: (p, data) => {
    console.log(`[persist] ${p} ${data ? data.length + ' bytes' : 'deleted'}`);
    const f = path.join(savedDir, encodeURIComponent(p));
    if (data) { fs.mkdirSync(savedDir, { recursive: true }); fs.writeFileSync(f, data); } else fs.rmSync(f, { force: true });
  },
  messageBox: (t, c, type) => { console.log(`[MessageBox] ${c}: ${t} (type ${type})`); stats.messageBoxes.push(t); return 1; },
  beep: () => {},
  showHelp: (f) => console.log('[help] ' + f),
  canPrint: () => true,
  printPage: (s, name, n) => {
    // save a quarter-size copy so the printed picture can be looked at
    const k = 4, w = Math.floor(s.w / k), h = Math.floor(s.h / k);
    const rgba = new Uint8Array(w * h * 4);
    for (let y = 0; y < h; y++) for (let x = 0; x < w; x++) { const o = (y * k * s.w + x * k) * 4; rgba[(y * w + x) * 4] = s.data[o + 2]; rgba[(y * w + x) * 4 + 1] = s.data[o + 1]; rgba[(y * w + x) * 4 + 2] = s.data[o]; rgba[(y * w + x) * 4 + 3] = 255; }
    const f = path.join(outDir, `${shotPrefix}-print-${n}.png`);
    fs.writeFileSync(f, png(w, h, rgba));
    console.log(`[print] page ${n} of "${name}" ${s.w}x${s.h} -> ${f}`);
  },
  showDialog: (spec) => {
    console.log(`[dialog] "${spec.title}": ${spec.texts.join(' / ')} [${spec.buttons.map((b) => b.id + '=' + b.label).join(', ')}]`);
    stats.dialog = spec;
    // --dialog-answer label: press that button a second later
    const want = opt('dialog-answer', null);
    const b = want && spec.buttons.find((x) => x.label.toLowerCase() === want.toLowerCase());
    if (b && !answered.has(spec.hwnd)) { answered.add(spec.hwnd); script.splice(scriptPos, 0, { t: vt + 1000, type: 'command', hwnd: spec.hwnd, id: b.id }); }
  },
  hideDialog: (hwnd) => console.log(`[dialog] closed ${hwnd.toString(16)}`),
  cursorChanged: (c, visible) => { stats.cursor = c ? (c.css || c.key) : null; if (trace.has('win')) console.log(`[cursor] ${stats.cursor} visible=${visible}`); },
};

const GAME = path.resolve(opt('game', path.join(ROOT, 'public/game')));   // --game dir: another build (a traced one)
const meta = JSON.parse(fs.readFileSync(path.join(GAME, 'rck1.meta.json'), 'utf8'));
const wasm = await WebAssembly.compile(fs.readFileSync(path.join(GAME, 'rck1.wasm')));
const codeMap = new Uint8Array(fs.readFileSync(path.join(GAME, 'rck1.codemap.bin')));
// Installed layout (Wise setup, %MAINDIR% = Program Files\Davilex\RCK1) on C:, the whole disc on D:.
const files = [];
const walk = (dir, rel, out) => { for (const e of fs.readdirSync(dir, { withFileTypes: true })) { const p = path.join(dir, e.name); const r = rel ? rel + '\\' + e.name : e.name; if (e.isDirectory()) walk(p, r, out); else out.push([p, r]); } return out; };
if (!args.includes('--no-install')) for (const [p, r] of walk(path.join(DISC, 'RCKSETUP/LOCAL'), '', [])) files.push({ path: 'C:\\Program Files\\Davilex\\RCK1\\' + r, ...fileReader(p) });
if (!args.includes('--no-cd')) for (const [p, r] of walk(DISC, '', [])) files.push({ path: 'D:\\' + r, ...fileReader(p) });
if (!fresh && fs.existsSync(savedDir)) for (const f of fs.readdirSync(savedDir)) files.push({ path: decodeURIComponent(f), data: new Uint8Array(fs.readFileSync(path.join(savedDir, f))), persist: true });
// --lingo-trace: debug only, never shipped. Supplies a LINGO.INI (read by the projector at start-up) that
// turns on Director's own trace output into C:\TRACE.TXT, printed at exit.
const lingoIni = opt('lingo-ini', '');   // --lingo-ini file: debug only, supplied as the projector's LINGO.INI
if (lingoIni) files.push({ path: 'C:\\Program Files\\Davilex\\RCK1\\LINGO.INI', data: new Uint8Array(fs.readFileSync(lingoIni)) });
const game = await createGame({ wasm, meta, codeMap, platform, files });
const { m, host } = game;
if (args.includes('--no-drive')) delete game.vfs.drives.D;      // no CD-ROM drive holding the disc
host.traceFiles = trace.has('files');
host.traceMem = trace.has('mem');
host.traceMci = trace.has('mci') ? 1 : 0;
if (lingoIni) process.on('exit', () => { const st = game.vfs.stat('C:\\TRACE.TXT'); if (!st) { console.log('[lingo] no trace file'); return; } const n = game.vfs.size(st); const b = new Uint8Array(n); game.vfs.read(st, 0, n, b, 0); fs.writeFileSync(opt('lingo-out', 'tools/out/lingo-trace.txt'), b); console.log('[lingo] ' + n + ' bytes'); });
host.traceWin = trace.has('win');
host.traceMsg = trace.has('msg');
host.traceBlt = trace.has('blt');
host.traceAudio = trace.has('audio');
if (trace.has('ds')) { host.dsound.events = { push: (e) => console.log(`[${(vt / 1000).toFixed(3)}] ds ${e.what} #${e.id} ${e.file ? e.file.split('\\').pop() : ''} ${JSON.stringify(Object.fromEntries(Object.entries(e).filter(([k]) => !['t', 'id', 'file', 'what'].includes(k))))}`) }; }
host.tracePalette = trace.has('palette');
const traceFrom = Number(opt('trace-from', 0)) * 1000;   // --trace-from seconds: api trace only after that virtual time
// --stack-at NAME: at each call of import NAME (after --trace-from) print code addresses found on the stack
const stackAt = opt('stack-at', '');
let stackLeft = Number(opt('stack-count', 3));
if (stackAt) m.traceApi = (id, esp) => {
  if (vt < traceFrom || !m.thunkNames[id].endsWith(stackAt) || stackLeft <= 0) return;
  stackLeft--;
  const out = [];
  for (let a = esp; a < esp + 0x2000 && a < 0x3e0000; a += 4) { const v = m.u32[a >> 2]; if (v > 0x401000 && v < 0x520000) out.push((a - esp).toString(16) + ':' + v.toString(16)); }
  console.log('[stack ' + m.thunkNames[id] + '] ' + out.join(' '));
};
else if (trace.has('api')) m.traceApi = (id, esp) => { if (vt >= traceFrom) console.log(`  api ${m.thunkNames[id]} <- ${m.u32[esp >> 2].toString(16)}`); };
if (host.unbound.length) console.log('unbound imports: ' + host.unbound.join(' '));
if (statsEvery) {
  statsHook = () => {
    const h = host.heap;
    const smallFree = [...h.small.entries()].reduce((a, [n, l]) => a + n * l.length, 0);
    const largeFree = h.large.reduce((a, b) => a + b[1], 0);
    const kinds = {};
    for (const o of host.gdi.values()) kinds[o.type] = (kinds[o.type] || 0) + 1;
    const MB = (x) => (x / 1048576).toFixed(2);
    const bm = [...host.gdi.values()].filter((o) => o.type === "bitmap"); const bmKinds = {}; for (const o of bm) { const k = (o.stock ? "stock-" : "") + o.s.kind + "-" + o.s.w + "x" + o.s.h + "x" + o.s.bpp; bmKinds[k] = (bmKinds[k] || 0) + 1; } if (process.env.BMDETAIL) console.log("[bitmaps] " + JSON.stringify(bmKinds));   // BMDETAIL=1: bitmaps by kind and size
    console.log(`[stats] t=${(vt / 1000).toFixed(0)}s inUse=${MB(h.bytesInUse)}MB top=${MB(h.bump - m.layout.HEAP_BASE)}MB highWater=${MB(h.highWater - m.layout.HEAP_BASE)}MB smallFree=${MB(smallFree)}MB largeFree=${MB(largeFree)}MB(${h.large.length}) pages=${MB(h.limit - h.pageBump)}MB headroom=${MB(h.pageBump - h.bump)}MB handles=${host.handles.size} gdi=${host.gdi.size} ${JSON.stringify(kinds)} windows=${host.windows.size} vm=${host.vm.regions.length}r/${MB(host.vm.regions.reduce((a, r) => a + r.size, 0))}MB committed=${MB(host.vm.regions.reduce((a, r) => a + r.committed.reduce((x, y) => x + y, 0) * 4096, 0))}MB released=${host.vm.released.length}/${MB(host.vm.released.reduce((a, r) => a + r[1], 0))}MB jsHeap=${MB(process.memoryUsage().heapUsed)}MB`);
  };
}
// --profile a,b[,file]: with a build made with --trace, count function entries between virtual seconds a and b
const profile = String(opt('profile', '')).split(',').filter(Boolean);
const profCounts = new Map();
if (profile.length) {
  const [pa, pb] = [Number(profile[0]) * 1000, Number(profile[1]) * 1000];
  m.onTrace = (addr) => { if (vt >= pa && vt < pb) profCounts.set(addr, (profCounts.get(addr) || 0) + 1); };
  process.on('exit', () => { const out = [...profCounts].sort((a, b) => b[1] - a[1]).map(([a, n]) => a.toString(16) + ' ' + n).join('\n'); if (profile[2]) fs.writeFileSync(profile[2], out); else console.log(out.split('\n').slice(0, 80).join('\n')); });
} else if (opt('watch-fn', '')) {
  // with a --trace build: at entry of the given functions print args and code addresses on the stack
  const want = new Set(String(opt('watch-fn', '')).split(',').map((x) => parseInt(x, 16)));
  let left = Number(opt('stack-count', 5));
  m.onTrace = (addr, esp) => {
    if (!want.has(addr) || vt < traceFrom || left <= 0) return;
    left--;
    const st = [];
    for (let a = esp; a < esp + 0x400 && a < 0x3e0000; a += 4) { const v = m.u32[a >> 2]; if (v > 0x401000 && v < 0x520000) st.push((a - esp).toString(16) + ':' + v.toString(16)); }
    console.log(`[${(vt / 1000).toFixed(3)}] fn ${addr.toString(16)} args ${[1, 2, 3].map((k) => m.u32[(esp >> 2) + k].toString(16)).join(' ')} stack ${st.join(' ')}`);
  };
} else if (opt('lingo-calls', '')) {
  // with a --trace build: between virtual seconds a and b, print each change of the Lingo VM's
  // current context handle (0x535d6e) and handler index (0x535d72)
  const [la, lb] = String(opt('lingo-calls', '')).split(',').map((x) => Number(x) * 1000);
  let last = '';
  m.onTrace = (addr) => {
    if (vt < la || vt >= lb) return;
    const r32 = (a) => (m.u8[a] | m.u8[a + 1] << 8 | m.u8[a + 2] << 16 | m.u8[a + 3] << 24) >>> 0, r16 = (a) => m.u8[a] | m.u8[a + 1] << 8;
    const k = r32(0x535d6e).toString(16) + ' hidx=' + r16(0x535d72);
    if (k !== last) { last = k; console.log(`[${(vt / 1000).toFixed(3)}] lingo ctx=${k} (in fn ${addr.toString(16)})`); }
  };
} else if (args.includes('--lingo-errors')) {
  // with a --trace build: report each time the Lingo VM state (0x535d86) becomes 8 (script error)
  let last = 0;
  m.onTrace = (addr) => {
    const st = m.u16[0x535d86 >> 1];
    if (st === 8 && last !== 8) { const r32 = (a) => (m.u8[a] | m.u8[a + 1] << 8 | m.u8[a + 2] << 16 | m.u8[a + 3] << 24) >>> 0, r16 = (a) => m.u8[a] | m.u8[a + 1] << 8;
      console.log(`[${(vt / 1000).toFixed(3)}] lingo stop at fn ${addr.toString(16)} code=${r16(0x535d8a)} ctx=${r32(0x535d6e).toString(16)} hidx=${r16(0x535d72)} pc=${r32(0x535d6a)} prev=${r16(0x535d88)}`); }
    last = st;
  };
} else m.onTrace = (addr, esp, eax, ecx, edx) => console.log(`  trace ${addr.toString(16)} esp=${esp.toString(16)} eax=${eax.toString(16)} ecx=${ecx.toString(16)} edx=${edx.toString(16)} ret=${m.u32[esp >> 2].toString(16)} args=${[1, 2, 3, 4].map((k) => m.u32[(esp + k * 4) >> 2].toString(16)).join(',')}`);
const apiCounts = new Map();
if (trace.has('count')) m.traceApi = (id) => apiCounts.set(m.thunkNames[id], (apiCounts.get(m.thunkNames[id]) || 0) + 1);

// --throw-test seconds[,address]: at that time an MFC exception is thrown from inside a window procedure
// (default AfxThrowNotSupportedException, Maisy.exe 0x004A3556), to exercise the C++ unwinder.
const throwTest = String(opt('throw-test', '')).split(',').filter(Boolean);
if (throwTest.length) {
  host.traceEh = true;
  const at = Number(throwTest[0]) * 1000, addr = throwTest[1] ? parseInt(throwTest[1], 16) : 0x004A3556;
  let armed = true;
  const poll = platform.input.poll;
  platform.input.poll = () => {
    if (armed && vt >= at) { armed = false; const top = host.user.topWindow(); console.log(`[throw-test] posting to ${top.hwnd.toString(16)}`); host.user.queue.push({ hwnd: top.hwnd, msg: 0x7FF1, wp: 0, lp: 0, posted: true }); }
    return poll();
  };
  host.input.poll = platform.input.poll;
  host.onDefWindowProc = (hwnd, msg) => { if (msg === 0x7FF1) { console.log('[throw-test] throwing from DefWindowProc'); m.call(addr, []); console.log('[throw-test] ERROR: the throw returned'); } };
}
const t0 = Date.now();
let exit = null;
try {
  exit = game.run();
  console.log('game exited with code', exit);
} catch (e) {
  if (e instanceof Stop) console.log(`stopped after ${seconds} virtual seconds`);
  else {
    console.log('ERROR: ' + (e && e.stack ? e.stack.split('\n').slice(0, 40).join('\n') : e));
    console.log('last indirect target g_a=' + (m.exports.g_a.value >>> 0).toString(16) + ' esp=' + (m.esp >>> 0).toString(16));
  }
}
saveShot('final');
if (audioChunks.length && audioFmt) {
  const data = Buffer.concat(audioChunks);
  const hdr = Buffer.alloc(44);
  hdr.write('RIFF', 0); hdr.writeUInt32LE(36 + data.length, 4); hdr.write('WAVEfmt ', 8); hdr.writeUInt32LE(16, 16); hdr.writeUInt16LE(1, 20);
  hdr.writeUInt16LE(audioFmt.channels, 22); hdr.writeUInt32LE(audioFmt.rate, 24); hdr.writeUInt32LE(audioFmt.rate * audioFmt.align, 28); hdr.writeUInt16LE(audioFmt.align, 32); hdr.writeUInt16LE(audioFmt.bits, 34);
  hdr.write('data', 36); hdr.writeUInt32LE(data.length, 40);
  fs.writeFileSync(path.join(outDir, 'audio.wav'), Buffer.concat([hdr, data]));
}
console.log(`wall ${(Date.now() - t0) / 1000}s, virtual ${(vt / 1000).toFixed(2)}s, presents ${presents}, audio ${stats.audioSubmits} buffers / ${stats.audioBytes} bytes, heap in use ${(host.heap.bytesInUse / 1048576).toFixed(1)} MB, missing libraries: ${[...host.missingLibraries].join(' ') || 'none'}`);
if (apiCounts.size) console.log([...apiCounts].sort((a, b) => b[1] - a[1]).slice(0, 60).map(([k, v]) => `${v} ${k}`).join('\n'));
