// Game thread. Runs the recompiled Director 6.5 projector (RCK1.exe) exactly as the original ran
// its thread: WinMain's own message loop, with PeekMessage/Sleep style waits blocking this worker
// (Atomics.wait). The page stays responsive because nothing of the game runs on it; it presents the
// shared frame buffer, plays the DirectSound Xtra's buffers and the MCI film, and feeds input into
// a shared ring.
//
// Skipping an explanation (CTRL.SKIP, set by the page): while a spoken line from an AUDIO\VOICE or AUDIO\VOICEM
// folder plays, the game clock runs without waiting (every wait the game makes passes at once), no
// new sound starts on the page and input is dropped; when no such line plays any more the clock
// runs normally again, looping sounds (the music) carry on and the game is where the line's natural
// end would have taken it. See docs/recompiler.md, "Skipping".
import { createGame } from '../host/runtime.js';
import { RangeReader } from '../host/vfs.js';
import { syncGet, fetchOk, onServerBusy, gateCounts, HttpError } from './fetch-gate.js';

const CTRL = { WAKE: 0, IN_WRITE: 1, IN_READ: 2, PAUSED: 3, FRAME: 4, STOP: 5, ANSWER: 6, PALETTE: 7, DIRTY: 8, SKIP: 9, TALK: 10, FILM: 11, TAP: 12, RETRY: 13, DEBUG: 14, FILMPRESS: 15 };
const RING = 256, REC = 6;
let ctrl, ring, pixels, palette;
let t0 = 0, pausedTotal = 0, skipped = 0, skipping = false, gameRef = null;
let baseUrl = '', gameUrl = '';
const post = (msg, transfer) => self.postMessage(msg, transfer || []);
const log = (s) => post({ t: 'log', s });

const now = () => performance.now() - t0 - pausedTotal + skipped;
/** The spoken lines playing now: what the page's skip inputs skip. Speech lives in AUDIO\VOICE (menu,
 * GM03, GM05) or AUDIO\VOICEM (GM01, GM02, GM04: MAIN's APPSETTINGS); the intro's DATA2 is a film. */
const voiceLines = () => {
  const ds = gameRef && gameRef.host.dsound;
  const out = [];
  if (!ds) return out;
  for (const b of ds.buffers) if (b.playing && !b.loop && /\\VOICEM?\\/i.test(b.file || '') && (ds.position(b), b.playing)) out.push(b);
  return out;
};
// Each spoken line, reported once when it starts (the page keeps the names for checks: __game.lines).
let linesSeen = new Set();
const talking = () => {
  const lines = voiceLines();
  for (const b of lines) if (!linesSeen.has(b)) post({ t: 'line', file: String(b.file || '').split('\\').pop() });
  linesSeen = new Set(lines);
  return lines.length > 0;
};
// The movie the projector has open (MAIN, INTRO, MENU, GM01…): the last .DXR it opened. The logo
// film (MAIN, MCI) and the intro (INTRO) end on a mouse press anywhere (MAIN `Video Frame`, INTRO
// behaviour 122: `the mouseDown` in `idle`); the page's skip keys press the mouse there (CTRL.FILM).
let movie = '';
// A skip key held on a film presses the mouse (main.js, CTRL.FILMPRESS = 1 while that press is
// down). When the movie changes under it, the game thread lets go of the button at once, before the
// next movie runs: one press skips one film (else a cached INTRO would see the same press).
// A real click or tap does the same: the logo film ends on the press (MAIN), INTRO opens a few ms
// later from the browser's cache and would see the button still down and end too, so one click
// skipped both (on the CD, loading INTRO took longer than a click). When the movie changes away from
// MAIN or INTRO while the button is down, the game thread lets go of it and drops the real release.
let releaseFilmPress = false, lastX = 0, lastY = 0, held = false, dropUp = false;
// A tap or click on the game during a spoken line (CTRL.TAP, main.js): the game gets it as always;
// when it did nothing with it (the same line still plays 250 ms of game time after the release, no
// new line started) the line is skipped. A tap that chose something (a shelf item stops RedCat's
// line and starts another, the back arrow deletes it) is the game's alone. 1 = pressed, 2 = released.
const TAP_MS = 250;
let tapArm = null;
const checkTap = () => {
  const tap = Atomics.load(ctrl, CTRL.TAP);
  if (!tapArm) return;
  if (tap === 0) { tapArm = null; return; }
  if (tap === 2 && tapArm.at === Infinity) { tapArm.at = now() + TAP_MS; tapArm.upTo = Atomics.load(ctrl, CTRL.IN_WRITE); }
  if (now() < tapArm.at || ((Atomics.load(ctrl, CTRL.IN_READ) - tapArm.upTo) | 0) < 0) return;
  const lines = voiceLines();
  if (lines.length && lines.every((b) => tapArm.lines.includes(b))) Atomics.store(ctrl, CTRL.SKIP, 1);
  tapArm = null;
  Atomics.store(ctrl, CTRL.TAP, 0);
};
/** Starts or ends a skip; true while one runs (the game's waits then pass at once). */
const skipState = () => {
  if (!gameRef) return false;
  Atomics.store(ctrl, CTRL.FILM, gameRef.host.filmPlaying() || movie === 'INTRO' ? 1 : 0);
  if (!skipping) checkTap();
  const want = Atomics.load(ctrl, CTRL.SKIP) !== 0;
  const talk = talking();
  Atomics.store(ctrl, CTRL.TALK, talk ? 1 : 0);
  if (!skipping && want && talk) { skipping = true; gameRef.host.dsound.mute(true); }
  else if (skipping && !talk) {
    skipping = false;
    Atomics.store(ctrl, CTRL.SKIP, 0);
    // input given during the skip is not the game's: drop it
    Atomics.store(ctrl, CTRL.IN_READ, Atomics.load(ctrl, CTRL.IN_WRITE));
    const ds = gameRef.host.dsound;
    ds.mute(false);
    // looping sounds (music) go on from where the game's clock has them; one-shot sounds of the skipped time stay silent
    for (const b of ds.buffers) if (b.playing && b.loop && !b.primary && gameRef.host.dsoundSink) gameRef.host.dsoundSink.play(b.id, true, ds.position(b));
  } else if (!want && !talk) Atomics.store(ctrl, CTRL.SKIP, 0);
  return skipping;
};
/** While the page is hidden or paused the game thread stops here and its clock does not run. */
const checkPause = () => {
  if (!Atomics.load(ctrl, CTRL.PAUSED)) return;
  const t = performance.now();
  while (Atomics.load(ctrl, CTRL.PAUSED)) Atomics.wait(ctrl, CTRL.PAUSED, 1, 500);
  pausedTotal += performance.now() - t;
};
// Memory figures for the page (__game.memory(), tools/measure.mjs): written at most every 500 ms
// into CTRL[20..27]: the game's heap in use and top, the VirtualAlloc pages, headroom, the
// file-piece cache, DirectSound sample bytes and buffer count, heap high water, Wasm memory (KB except the count).
let statsAt = 0;
const publishStats = () => {
  const t = performance.now();
  if (!gameRef || t - statsAt < 500) return;
  statsAt = t;
  const h = gameRef.host.heap, L = gameRef.m.layout;
  let dsBytes = 0, dsCount = 0;
  for (const b of gameRef.host.dsound.buffers) { if (!b.primary) { dsBytes += b.size || 0; dsCount++; } }
  const kb = (x) => Math.round(x / 1024);
  const v = [kb(h.bytesInUse), kb(h.bump - L.HEAP_BASE), kb(h.limit - h.pageBump), kb(h.pageBump - h.bump), kb(self.cacheStats ? self.cacheStats().cached : 0), kb(dsBytes), dsCount, kb(h.highWater - L.HEAP_BASE), L.MEM_PAGES * 64];
  for (let k = 0; k < v.length; k++) Atomics.store(ctrl, 20 + k, v[k]);
};
const waitWake = (ms) => {
  checkPause();
  if (Atomics.load(ctrl, CTRL.DEBUG) && self.sendBlocks) { Atomics.store(ctrl, CTRL.DEBUG, 0); self.sendBlocks(); }
  publishStats();
  publishLoad();
  if (skipState()) { skipped += Math.max(1, ms); return; }
  if (Atomics.load(ctrl, CTRL.IN_WRITE) !== Atomics.load(ctrl, CTRL.IN_READ)) return;
  const v = Atomics.load(ctrl, CTRL.WAKE);
  if (ms > 0) { const t = performance.now(); Atomics.wait(ctrl, CTRL.WAKE, v, ms); idleMs += performance.now() - t; }
  checkPause();
};
// Game-thread load: CTRL[30] = milliseconds spent waiting (idle) since start, CTRL[31] = since start
// in all (both minus pauses would need the pause time; measure.mjs samples them in play).
let idleMs = 0;
const t0Load = performance.now();
const publishLoad = () => { Atomics.store(ctrl, 30, Math.round(idleMs)); Atomics.store(ctrl, 31, Math.round(performance.now() - t0Load)); };

// Every download of the game goes through one gate (fetch-gate.js): a host that refuses requests
// (429/503) pauses them all, the game's clock stopped as in a pause. When the gate gives up, the
// page asks the player to retry (CTRL.RETRY); the game waits where it is, nothing is lost.
onServerBusy((n) => post({ t: 'net', ...n }));
const blockFor = (ms) => {
  const t = performance.now();
  Atomics.wait(new Int32Array(new SharedArrayBuffer(4)), 0, 0, ms);
  pausedTotal += performance.now() - t;
};
const waitForRetry = (err) => {
  post({ t: 'net', state: 'failed', url: err.url, status: err.status, message: err.message });
  const v = Atomics.load(ctrl, CTRL.RETRY);
  const t = performance.now();
  while (Atomics.load(ctrl, CTRL.RETRY) === v) Atomics.wait(ctrl, CTRL.RETRY, v, 1000);
  pausedTotal += performance.now() - t;
  post({ t: 'net', state: 'ok' });
};
function fetchSync(url, start, len, size) {
  for (;;) {
    try { return syncGet(url, start, len, size, blockFor); } catch (e) { if (!(e instanceof HttpError)) throw e; waitForRetry(e); }
  }
}
/** The same for the start-up downloads (before the game thread runs). */
async function fetchStart(url) {
  for (;;) {
    try { return await fetchOk(url); } catch (e) {
      if (!(e instanceof HttpError)) throw e;
      post({ t: 'net', state: 'failed', url: e.url, status: e.status, message: e.message });
      const v = Atomics.load(ctrl, CTRL.RETRY);
      while (Atomics.load(ctrl, CTRL.RETRY) === v) await new Promise((r) => setTimeout(r, 250));
      post({ t: 'net', state: 'ok' });
    }
  }
}
self.netCounts = gateCounts;

// --- text: canvas fonts stand in for the Windows font mapper --------------------------
const textCanvas = new OffscreenCanvas(8, 8);
const textCtx = textCanvas.getContext('2d', { willReadFrequently: true });
const FACE = { 'system': 'Arial, Helvetica, sans-serif', 'ms sans serif': 'Arial, Helvetica, sans-serif', 'courier new': '"Courier New", Courier, monospace', 'courier': '"Courier New", Courier, monospace', 'arial': 'Arial, Helvetica, sans-serif', 'times new roman': '"Times New Roman", Times, serif', 'fixedsys': '"Courier New", monospace', 'terminal': '"Courier New", monospace' };
const fontCache = new Map();
const cssFont = (f) => {
  const key = f.h;
  let c = fontCache.get(key);
  if (c && c.height === f.height && c.face === f.face && c.weight === f.weight) return c;
  // lfHeight < 0 asks for a character height (em); > 0 for a cell height (em + internal leading)
  const em = Math.max(4, Math.round(f.cell ? f.height * 0.87 : f.height));
  const family = FACE[f.face.toLowerCase()] || `"${f.face}", ${(f.pitch & 3) === 1 ? 'monospace' : 'sans-serif'}`;
  const css = `${f.italic ? 'italic ' : ''}${f.weight >= 600 ? 'bold ' : ''}${em}px ${family}`;
  textCtx.font = css;
  const mm = textCtx.measureText('Mgjpqy|Ä');
  const ascent = Math.ceil(mm.fontBoundingBoxAscent || em * 0.9);
  const descent = Math.ceil(mm.fontBoundingBoxDescent || em * 0.25);
  c = { css, em, ascent, descent, height: f.height, face: f.face, weight: f.weight, ave: Math.round(textCtx.measureText('abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ').width / 52), max: Math.ceil(textCtx.measureText('W').width) };
  fontCache.set(key, c);
  return c;
};
const text = {
  metrics: (f) => { const c = cssFont(f); return { height: c.ascent + c.descent, ascent: c.ascent, descent: c.descent, internalLeading: Math.max(0, c.ascent + c.descent - c.em), aveWidth: c.ave, maxWidth: c.max }; },
  width: (f, s) => { const c = cssFont(f); textCtx.font = c.css; return Math.round(textCtx.measureText(s).width); },
  raster: (f, s) => {
    const c = cssFont(f);
    textCtx.font = c.css;
    const w = Math.max(1, Math.ceil(textCtx.measureText(s).width) + 2);
    const h = c.ascent + c.descent;
    if (textCanvas.width < w || textCanvas.height < h) { textCanvas.width = Math.max(textCanvas.width, w); textCanvas.height = Math.max(textCanvas.height, h); }
    textCtx.clearRect(0, 0, w, h);
    textCtx.font = c.css;
    textCtx.fillStyle = '#fff';
    textCtx.textBaseline = 'alphabetic';
    textCtx.fillText(s, 0, c.ascent);
    const d = textCtx.getImageData(0, 0, w, h).data;
    const alpha = new Uint8Array(w * h);
    for (let k = 0; k < w * h; k++) alpha[k] = d[k * 4 + 3];
    return { w, h, alpha };
  },
};

async function start(init) {
  ctrl = new Int32Array(init.ctrl);
  ring = new Int32Array(init.ring);
  pixels = new Uint8Array(init.pixels);
  palette = new Uint32Array(init.palette);
  baseUrl = init.baseUrl;
  gameUrl = init.gameUrl || baseUrl + 'game/';
  const manifest = init.manifest;
  const settings = new Map(init.settings || []);
  post({ t: 'status', s: 'Het originele programma laden…' });
  // one after the other: a limited host sees three requests, not three at once
  const wasmBytes = await (await fetchStart(gameUrl + 'rck1.wasm')).arrayBuffer();
  const meta = await (await fetchStart(gameUrl + 'rck1.meta.json')).json();
  const codeMap = await (await fetchStart(gameUrl + 'rck1.codemap.bin')).arrayBuffer();
  const wasm = await WebAssembly.compile(wasmBytes);
  // The installed folder (C:) and the CD (D:), as on disc, unmodified. A file is fetched when the
  // game first reads it, in 256 KB pieces (a block cache per file), and kept while it is open.
  // One budget for all files' cached pieces (CACHE_BYTES): the oldest pieces go first. The game
  // copies what it uses into its own memory (casts, sounds), so a piece is only needed again when
  // a file is read a second time.
  const CACHE_BYTES = 24 << 20;
  const files = [];
  const lru = new Map();       // reader -> bytes held, in order of last fetch
  let cached = 0;
  const trim = () => {
    cached = 0;
    for (const [r] of lru) for (const b of r.blocks.values()) cached += b.length;
    for (const [r] of lru) {
      if (cached <= CACHE_BYTES) break;
      for (const b of r.blocks.values()) cached -= b.length;
      r.blocks.clear();
      lru.delete(r);
    }
  };
  for (const f of manifest.files) {
    const url = baseUrl + f.url;
    const reader = new RangeReader(f.size, (off, len) => {
      const data = fetchSync(url, off, len, f.size);
      lru.delete(reader); lru.set(reader, 1);
      cached += data.length;
      if (cached > CACHE_BYTES) trim();      // (the reader being read was just moved to the end: it goes last)
      return data;
    }, 1 << 18, 8);
    files.push({ path: f.path, size: f.size, reader });
  }
  self.cacheStats = () => ({ cached, files: lru.size });
  // checks (?debug, CTRL.DEBUG): copies of the cached pieces of every file, to compare with the
  // release files (tools/check-rate-limit.mjs); answered from the game's waits (waitWake)
  if (init.debug) self.sendBlocks = () => {
    const out = [];
    for (const f of manifest.files) {
      const r = files.find((x) => x.path === f.path).reader;
      for (const [k, b] of r.blocks) out.push({ url: f.url, start: k * r.blockSize, bytes: b.slice() });
    }
    post({ t: 'blocks', r: { blocks: out, net: gateCounts() } });
  };
  let presented = 0;
  const platform = {
    log,
    nowMs: now,
    wallClockMs: () => Date.now(),
    sleep: (ms) => {
      checkPause();
      if (skipState()) { skipped += ms; return; }
      const end = performance.now() + ms;
      // a private wait: input must not cut a Sleep short
      const cell = new Int32Array(new SharedArrayBuffer(4));
      let left = ms;
      while (left > 0) { const t = performance.now(); Atomics.wait(cell, 0, 0, left); idleMs += performance.now() - t; left = end - performance.now(); }
      checkPause();
    },
    waitForInput: (ms) => waitWake(ms),
    idle: () => waitWake(1),
    wake: () => {},
    screen: {
      width: 640, height: 480, pixels, palette,
      markDirty: () => {},
      present: () => { Atomics.add(ctrl, CTRL.FRAME, 1); presented++; },
      paletteChanged: () => { Atomics.add(ctrl, CTRL.FRAME, 1); Atomics.add(ctrl, CTRL.PALETTE, 1); },
    },
    input: {
      poll: () => {
        if (skipping) { Atomics.store(ctrl, CTRL.IN_READ, Atomics.load(ctrl, CTRL.IN_WRITE)); return null; }
        const lead = releaseFilmPress ? [{ type: 'up', x: lastX, y: lastY, button: 0 }] : [];
        if (releaseFilmPress) held = false;
        releaseFilmPress = false;
        let r = Atomics.load(ctrl, CTRL.IN_READ);
        const w = Atomics.load(ctrl, CTRL.IN_WRITE);
        if (r === w) return lead.length ? lead : null;
        // a tap during a spoken line: note the lines playing before the game sees the press
        if (!tapArm && Atomics.load(ctrl, CTRL.TAP) === 1) tapArm = { lines: voiceLines(), at: Infinity, upTo: 0 };
        const out = [];
        while (r !== w) {
          const o = (r % RING) * REC;
          const type = ring[o];
          if (type === 1 || type === 2) { lastX = ring[o + 1]; lastY = ring[o + 2]; }
          if (type === 1) out.push({ type: 'move', x: ring[o + 1], y: ring[o + 2] });
          else if (type === 2) { out.push({ type: 'down', x: ring[o + 1], y: ring[o + 2], button: ring[o + 3] }); if (!ring[o + 3]) { held = true; dropUp = false; } }
          else if (type === 3) { if (!ring[o + 3] && dropUp) dropUp = false; else out.push({ type: 'up', x: ring[o + 1], y: ring[o + 2], button: ring[o + 3] }); if (!ring[o + 3]) held = false; }
          else if (type === 4) out.push({ type: 'keydown', vk: ring[o + 1], ch: ring[o + 2], scan: ring[o + 3] });
          else if (type === 5) out.push({ type: 'keyup', vk: ring[o + 1], scan: ring[o + 3] });
          else if (type === 6) out.push({ type: 'cancel' });
          else if (type === 7) out.push({ type: 'close' });
          else if (type === 8) out.push({ type: 'command', hwnd: ring[o + 1], id: ring[o + 2] });
          r = (r + 1) | 0;
        }
        Atomics.store(ctrl, CTRL.IN_READ, r);
        return lead.length ? lead.concat(out) : out;
      },
    },
    audio: {
      open: (h, fmt) => post({ t: 'audio', op: 'open', h, fmt }),
      submit: (h, pcm, delayMs) => post({ t: 'audio', op: 'submit', h, pcm, delayMs }, [pcm.buffer]),
      reset: (h) => post({ t: 'audio', op: 'reset', h }),
      close: (h) => post({ t: 'audio', op: 'close', h }),
      setVolume: (l, r) => post({ t: 'audio', op: 'volume', l, r }),
    },
    dsound: {
      data: (id, bytes, fmt) => post({ t: 'ds', m: { t: 'data', id, bytes, fmt } }, [bytes.buffer]),
      alias: (id, of) => post({ t: 'ds', m: { t: 'alias', id, of } }),
      play: (id, loop, offset) => post({ t: 'ds', m: { t: 'play', id, loop, offset } }),
      stop: (id) => post({ t: 'ds', m: { t: 'stop', id } }),
      volume: (id, v) => post({ t: 'ds', m: { t: 'volume', id, v } }),
      pan: (id, v) => post({ t: 'ds', m: { t: 'pan', id, v } }),
      frequency: (id, hz) => post({ t: 'ds', m: { t: 'frequency', id, hz } }),
      free: (id) => post({ t: 'ds', m: { t: 'free', id } }),
    },
    video: (msg) => post({ t: 'video', m: msg }, msg.bytes ? [msg.bytes.buffer] : []),
    text,
    settings,
    saveSettings: () => post({ t: 'settings', entries: [...settings] }),
    // The retail game keeps no state between sessions (docs/recompiler.md): what it writes (the
    // XOBGLU DLLs it copies to C:\\WINDOWS) lives for this session only.
    persistFile: () => {},
    messageBox: (textStr, caption, type) => {
      // modal: the game thread waits for the answer, its clock stopped, as a real MessageBox would block it
      Atomics.store(ctrl, CTRL.ANSWER, 0);
      post({ t: 'messagebox', text: textStr, caption, type });
      const t = performance.now();
      while (!Atomics.load(ctrl, CTRL.ANSWER)) Atomics.wait(ctrl, CTRL.ANSWER, 0, 500);
      pausedTotal += performance.now() - t;
      return Atomics.load(ctrl, CTRL.ANSWER);
    },
    beep: () => post({ t: 'beep' }),
    showHelp: (file) => post({ t: 'help', file }),
    // The game has no Print command (no printFrom in its Lingo): no printer is offered.
    canPrint: () => false,
    printPage: () => {},
    showDialog: (spec) => post({ t: 'dialog', spec }),
    hideDialog: (hwnd) => post({ t: 'dialog', close: hwnd }),
    cursorChanged: (c, visible) => {
      if (!c || !visible) post({ t: 'cursor', none: !visible });
      else if (c.css) post({ t: 'cursor', css: c.css });
      else post({ t: 'cursor', key: c.key, w: c.w, h: c.h, hx: c.hx, hy: c.hy, rgba: c.sent ? null : c.rgba });
      if (c && c.rgba) c.sent = true;
    },
  };
  const game = await createGame({ wasm, meta, codeMap: new Uint8Array(codeMap), platform, files });
  gameRef = game;
  game.host.onFileOpen = (p) => { const m = /([^\\]+)\.dxr$/i.exec(p); if (m && m[1].toUpperCase() !== movie) {
    const from = movie;
    movie = m[1].toUpperCase(); post({ t: 'movie', name: movie });
    if (Atomics.compareExchange(ctrl, CTRL.FILMPRESS, 1, 0) === 1) releaseFilmPress = true;
    else if (held && (from === 'MAIN' || from === 'INTRO')) { releaseFilmPress = true; dropUp = true; }
  } };
  if (game.host.unbound.length) log('unbound imports: ' + game.host.unbound.join(' '));
  if (init.debug) { self.game = game; }
  post({ t: 'running' });
  t0 = performance.now();
  pausedTotal = 0;
  let code = 0;
  try {
    code = game.run();
    post({ t: 'exit', code });
  } catch (e) {
    post({ t: 'crash', message: String(e && e.message ? e.message : e), stack: e && e.stack ? String(e.stack).split('\n').slice(0, 24).join('\n') : '' });
  }
}

self.onmessage = (e) => {
  if (e.data.t === 'start') start(e.data).catch((err) => post({ t: 'crash', message: String(err && err.message ? err.message : err), stack: err && err.stack ? String(err.stack) : '' }));
};
