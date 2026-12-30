// Page side of the port: presents the game thread's 640x480 indexed frame buffer, plays the
// DirectSound Xtra's buffers (dsound-sink.js) and the MCI film (video.js), and feeds pointer,
// keyboard, touch and controller input into the shared input ring. No game logic runs here.
// See docs/recompiler.md.
import { createDsoundSink } from './dsound-sink.js';
import { createVideoPlayer } from './video.js';
import { createTouchCursor } from './touch-cursor.js';
import { fetchOk, bytesOf, jsonOf, onServerBusy, HttpError } from './fetch-gate.js';

const CTRL = { WAKE: 0, IN_WRITE: 1, IN_READ: 2, PAUSED: 3, FRAME: 4, STOP: 5, ANSWER: 6, PALETTE: 7, DIRTY: 8, SKIP: 9, TALK: 10, FILM: 11, TAP: 12, RETRY: 13, DEBUG: 14, FILMPRESS: 15 };
const RING = 256, REC = 6;
const SW = 640, SH = 480;
const $ = (id) => document.getElementById(id);
const canvas = $('screen');
const stage = $('stage');
const bar = $('bar');
const statusEl = $('status');
const params = new URLSearchParams(location.search);
const baseUrl = new URL('.', location.href).href;
// This release's own files (code, recompiled module, manifest) live under v/<version>/ next to the
// page (tools/build.mjs): a new release has new addresses, so a tab left open on an old release
// keeps reading its own release's files, never a mix. The disc files (disc/…) are the CD's own
// bytes in every release and keep their addresses.
const gameUrl = new URL('../../game/', import.meta.url).href;

// --- settings -------------------------------------------------------------------------
const DEFAULTS = { res: 'auto', scale: 100, smooth: 'pixel', volume: 100, mute: false, touchCursor: true, touchTaught: false, pad: 100, skipButton: true, fps: false };
// Display and sound preferences only (rck1.ui); the game itself keeps nothing between sessions.
const LS = { ui: 'rck1.ui', store: 'rck1.store', file: 'rck1.file:' };
const loadJson = (k, d) => { try { const v = localStorage.getItem(k); return v ? JSON.parse(v) : d; } catch (e) { return d; } };
const saveJson = (k, v) => { try { localStorage.setItem(k, JSON.stringify(v)); } catch (e) { /* storage may be unavailable */ } };
const ui = { ...DEFAULTS, ...loadJson(LS.ui, {}) };
delete ui.hover;                                       // up to 1.1.3: "touch only points", replaced by touchCursor
if (params.has('res')) ui.res = params.get('res');
if (params.has('scale')) ui.scale = Math.max(25, Math.min(200, Number(params.get('scale')) || 100));
const saveUi = () => saveJson(LS.ui, ui);

// --- shared state with the game thread ------------------------------------------------
let ctrl = null, ring = null, pixels = null, palette = null, worker = null;
let running = false, paused = false, userPaused = false;
const isolated = typeof SharedArrayBuffer !== 'undefined' && self.crossOriginIsolated;

function pushInput(type, a = 0, b = 0, c = 0, d = 0) {
  if (!running) return;
  const w = Atomics.load(ctrl, CTRL.IN_WRITE);
  const r = Atomics.load(ctrl, CTRL.IN_READ);
  if (((w - r) | 0) >= RING - 1) return;            // ring full: drop (moves are frequent, the newest follows)
  const o = (w % RING) * REC;
  ring[o] = type; ring[o + 1] = a; ring[o + 2] = b; ring[o + 3] = c; ring[o + 4] = d;
  Atomics.store(ctrl, CTRL.IN_WRITE, (w + 1) | 0);
  Atomics.add(ctrl, CTRL.WAKE, 1);
  Atomics.notify(ctrl, CTRL.WAKE);
}

// --- layout and presentation ------------------------------------------------------------
const src = document.createElement('canvas');
src.width = SW; src.height = SH;
const srcCtx = src.getContext('2d');
const frame = srcCtx.createImageData(SW, SH);
const frame32 = new Uint32Array(frame.data.buffer);
const pal32 = new Uint32Array(256);
const ctx = canvas.getContext('2d', { alpha: false, desynchronized: true });
let scene = { x: 0, y: 0, w: SW, h: SH };       // scene rectangle in canvas backing pixels
let sceneCss = { x: 0, y: 0, w: SW, h: SH };    // same in CSS pixels relative to the stage
let lastFrame = -1, needRedraw = true;
const perf = { frames: 0, last: performance.now(), fps: 0, worst: 0, lastT: 0, samples: [] };

function layout() {
  const cw = Math.max(1, stage.clientWidth), ch = Math.max(1, stage.clientHeight);
  const dpr = window.devicePixelRatio || 1;
  const k = ui.scale / 100;
  let bw, bh;
  if (ui.res === 'auto') {
    bw = Math.max(1, Math.round(cw * dpr * k));
    bh = Math.max(1, Math.round(ch * dpr * k));
  } else {
    // explicit scene resolution; the canvas keeps the stage's shape around it
    const sw = Number(ui.res) * k, sh = sw * 3 / 4;
    if (cw / ch >= 4 / 3) { bh = Math.round(sh); bw = Math.round(sh * cw / ch); } else { bw = Math.round(sw); bh = Math.round(sw * ch / cw); }
  }
  bw = Math.min(bw, 8192); bh = Math.min(bh, 8192);
  if (canvas.width !== bw || canvas.height !== bh) { canvas.width = bw; canvas.height = bh; }
  canvas.style.width = cw + 'px';
  canvas.style.height = ch + 'px';
  const fit = Math.min(bw / SW, bh / SH);
  const w = Math.round(SW * fit), h = Math.round(SH * fit);
  scene = { x: Math.floor((bw - w) / 2), y: Math.floor((bh - h) / 2), w, h };
  sceneCss = { x: scene.x * cw / bw, y: scene.y * ch / bh, w: w * cw / bw, h: h * ch / bh };
  // the toolbar sits on the letterbox bars when there is room, else it floats small in a corner
  const side = sceneCss.x, below = ch - (sceneCss.y + sceneCss.h);
  // fingers need 44 px buttons (style.css, pointer: coarse): the bars are then 56 px wide or high
  const need = matchMedia('(pointer: coarse)').matches ? 56 : 46;
  bar.dataset.mode = side >= need ? 'side' : below >= need ? 'bottom' : 'float';
  $('res').textContent = `${bw}×${bh} · spel ${w}×${h}`;
  $('s-info').textContent = `Beeld ${bw}×${bh} px, spel ${w}×${h} px (oorspronkelijk 640×480), schermpixels per CSS-pixel ${dpr}, renderschaal ${ui.scale}%.`;
  needRedraw = true;
  cursorScaleChanged();
  if (!vcursor.hidden) placeVirtualCursor();
  placeSkip();
}

function draw() {
  const f = Atomics.load(ctrl, CTRL.FRAME);
  if (f === lastFrame && !needRedraw && !(video && video.active())) return false;
  lastFrame = f;
  needRedraw = false;
  for (let k = 0; k < 256; k++) { const c = palette[k]; pal32[k] = 0xFF000000 | ((c & 0xFF) << 16) | (c & 0xFF00) | ((c >> 16) & 0xFF); }
  const n = SW * SH;
  for (let k = 0; k < n; k++) frame32[k] = pal32[pixels[k]];
  const t0 = performance.now();
  srcCtx.putImageData(frame, 0, 0);
  ctx.imageSmoothingEnabled = ui.smooth === 'smooth';
  if (scene.x > 0 || scene.y > 0) { ctx.fillStyle = '#000'; ctx.fillRect(0, 0, canvas.width, canvas.height); }
  ctx.drawImage(src, scene.x, scene.y, scene.w, scene.h);
  if (video) video.draw(ctx, scene, SW, SH);
  if (perf.recording) perf.draws.push(performance.now() - t0);
  return true;
}

function tick(t) {
  requestAnimationFrame(tick);
  pollGamepad(t);
  if (!running) return;
  if (draw()) fps.pictures++;
  updateSkip();
  updateFps(t);
  // presentation-loop timing (the game's own cadence is independent of this)
  if (perf.lastT) { const dt = t - perf.lastT; if (perf.recording) perf.samples.push(dt); }
  perf.lastT = t;
}

// --- pointer, touch, keyboard ----------------------------------------------------------
const toScene = (e) => {
  const r = canvas.getBoundingClientRect();
  const x = Math.floor((e.clientX - r.left - sceneCss.x) * SW / sceneCss.w);
  const y = Math.floor((e.clientY - r.top - sceneCss.y) * SH / sceneCss.h);
  return { x: Math.max(0, Math.min(SW - 1, x)), y: Math.max(0, Math.min(SH - 1, y)), inside: x >= 0 && y >= 0 && x < SW && y < SH };
};
let activePointer = null;
let lastInput = '';                                    // 'mouse' | 'touch' | 'pad' | 'keys'
const TOUCH_HINT = 'Schuif je vinger over het scherm om de aanwijzer te bewegen. Tik om te klikken. Slepen: vinger even stilhouden, dan schuiven.';
const touches = new Set();
// Three fingers at once show or hide the port's overlays, as F9; the press underneath is let go.
function threeFingers() {
  touches.clear();
  if (activePointer && !activePointer.finger) { pushInput(6); Atomics.store(ctrl, CTRL.TAP, 0); }
  fingerCancel();
  activePointer = null;
  toggleClean();
}
for (const type of ['pointerup', 'pointercancel']) window.addEventListener(type, (e) => touches.delete(e.pointerId), true);
let pointerPos = { x: SW >> 1, y: SH >> 1 };
// Touch with "finger moves the cursor" (the default, touch-cursor.js): the whole stage is a touchpad. Sliding
// moves the visible cursor, a tap clicks where the cursor is, holding still and then sliding drags.
const finger = createTouchCursor({
  move(dx, dy) {
    const k = SW / sceneCss.w * ui.pad / 100;
    const x = Math.max(0, Math.min(SW - 1, finger.fx + dx * k)), y = Math.max(0, Math.min(SH - 1, finger.fy + dy * k));
    finger.fx = x; finger.fy = y;
    pointerPos = { x: Math.round(x), y: Math.round(y), inside: true };
    pushInput(1, pointerPos.x, pointerPos.y);
    placeVirtualCursor();
    if (!ui.touchTaught) { ui.touchTaught = true; saveUi(); if (!$('note').hidden) note(TOUCH_HINT, 3000); }
  },
  press() {
    // Someone who has not slid yet expects the tap to land under the finger, while the cursor may rest on a
    // choice: explain first (the note below), click from the first slide on. Films skip at once.
    finger.dry = !ui.touchTaught && Atomics.load(ctrl, CTRL.FILM) !== 1;
    if (finger.dry) return;
    finger.skip = talkShown && Atomics.load(ctrl, CTRL.TAP) === 0;   // as a mouse click during a spoken line
    if (finger.skip) Atomics.store(ctrl, CTRL.TAP, 1);
    pushInput(1, pointerPos.x, pointerPos.y);
    pushInput(2, pointerPos.x, pointerPos.y, 0);
    vcursor.classList.add('down');
  },
  release(cancelled) {
    if (finger.dry) return;
    if (cancelled) pushInput(6); else pushInput(3, pointerPos.x, pointerPos.y, 0);
    if (finger.skip) Atomics.store(ctrl, CTRL.TAP, cancelled ? 0 : 2);
    vcursor.classList.remove('down');
  },
});
const fingerCancel = () => { if (running) finger.cancel(); };
/** Shows the cursor for a finger, at the place where the game has it. */
function showTouchCursor() { pad.active = false; finger.fx = pointerPos.x; finger.fy = pointerPos.y; placeVirtualCursor(); }
// Whether the player uses a finger now: the last press anywhere on the page, before that what the browser says.
let lastPress = '';
window.addEventListener('pointerdown', (e) => { lastPress = e.pointerType; }, true);
const byTouch = () => (lastPress ? lastPress === 'touch' : matchMedia('(pointer: coarse)').matches && lastInput !== 'pad');
const btn = (e) => (e.button === 2 ? 2 : e.button === 1 ? 1 : 0);
canvas.addEventListener('pointerdown', (e) => {
  if (!running) return;
  e.preventDefault();
  canvas.focus({ preventScroll: true });
  // A tap on the game beside an open panel closes it (on a landscape phone the settings panel
  // covers the toolbar's ⚙); the game does not get that tap.
  if (panelOpen()) { closePanels(); return; }
  if (paused) return;
  lastInput = e.pointerType;
  ensureAudio();
  if (e.pointerType === 'touch' && ui.touchCursor) {
    touches.add(e.pointerId);
    if (touches.size >= 3) { threeFingers(); return; }
    if (activePointer) return;                         // the first finger has the cursor
    showTouchCursor();
    if (!ui.touchTaught && Atomics.load(ctrl, CTRL.FILM) !== 1) note(TOUCH_HINT, 8000);
    activePointer = { id: e.pointerId, finger: true };
    finger.down(e.clientX, e.clientY, e.timeStamp);
    try { canvas.setPointerCapture(e.pointerId); } catch (err) { /* not capturable */ }
    return;
  }
  const p = toScene(e);
  if (!p.inside) return;
  hideVirtualCursor();
  pointerPos = p;
  if (activePointer) { if (e.pointerType === 'touch') { touches.add(e.pointerId); if (touches.size >= 3) threeFingers(); } return; }   // one pressing pointer at a time
  // during a spoken line the press may skip it when the game does nothing with it (worker.js)
  const tap = talkShown && Atomics.load(ctrl, CTRL.TAP) === 0;
  if (tap) Atomics.store(ctrl, CTRL.TAP, 1);
  pushInput(1, p.x, p.y);                              // position first: rollover and cursor logic see the pointer arrive
  pushInput(2, p.x, p.y, btn(e));
  activePointer = { id: e.pointerId, button: btn(e), tap };
  if (e.pointerType === 'touch') { touches.add(e.pointerId); if (touches.size >= 3) threeFingers(); }
  try { canvas.setPointerCapture(e.pointerId); } catch (err) { /* not capturable */ }
});
canvas.addEventListener('pointermove', (e) => {
  if (!running || paused) return;
  if (e.pointerType === 'mouse') lastInput = 'mouse';
  if (activePointer && e.pointerId !== activePointer.id) return;
  if (e.pointerType === 'touch' && !activePointer) return;
  if (activePointer && activePointer.finger) { finger.slide(e.clientX, e.clientY, e.timeStamp); return; }
  const p = toScene(e);
  pointerPos = p;
  if (e.pointerType === 'mouse') hideVirtualCursor();
  pushInput(1, p.x, p.y);
});
const release = (e, cancelled) => {
  if (!activePointer || e.pointerId !== activePointer.id) return;
  if (activePointer.finger) { if (cancelled) finger.cancel(); else finger.up(e.clientX, e.clientY, e.timeStamp); }
  else {
    const p = toScene(e);
    pointerPos = p;
    if (cancelled) pushInput(6);                       // release without a click position
    else pushInput(3, p.x, p.y, activePointer.button); // also when released outside the scene: coordinates are clamped
    if (activePointer.tap) Atomics.store(ctrl, CTRL.TAP, cancelled ? 0 : 2);
  }
  activePointer = null;
  try { canvas.releasePointerCapture(e.pointerId); } catch (err) { /* already released */ }
};
canvas.addEventListener('pointerup', (e) => { e.preventDefault(); release(e, false); });
canvas.addEventListener('pointercancel', (e) => release(e, true));
canvas.addEventListener('lostpointercapture', (e) => { if (activePointer && e.pointerId === activePointer.id) release(e, true); });
canvas.addEventListener('contextmenu', (e) => e.preventDefault());
for (const type of ['touchstart', 'touchmove', 'touchend']) stage.addEventListener(type, (e) => { if (e.target === canvas) e.preventDefault(); }, { passive: false });
window.addEventListener('blur', () => { if (running) { fingerCancel(); pushInput(6); activePointer = null; touches.clear(); } });

const VK_BY_CODE = { Space: 0x20, Enter: 0x0D, NumpadEnter: 0x0D, Escape: 0x1B, Backspace: 0x08, Tab: 0x09, ArrowLeft: 0x25, ArrowUp: 0x26, ArrowRight: 0x27, ArrowDown: 0x28, ShiftLeft: 0x10, ShiftRight: 0x10, ControlLeft: 0x11, ControlRight: 0x11, AltLeft: 0x12, AltRight: 0x12, Home: 0x24, End: 0x23, PageUp: 0x21, PageDown: 0x22, Insert: 0x2D, Delete: 0x2E, CapsLock: 0x14 };
const vkOf = (e) => {
  if (VK_BY_CODE[e.code]) return VK_BY_CODE[e.code];
  if (/^Key[A-Z]$/.test(e.code)) return e.code.charCodeAt(3);
  if (/^Digit\d$/.test(e.code)) return e.code.charCodeAt(5);
  if (/^F\d+$/.test(e.code)) return 0x6F + Number(e.code.slice(1));
  if (/^Numpad\d$/.test(e.code)) return 0x60 + Number(e.code.slice(6));
  return e.keyCode & 0xFF;
};
const charOf = (e) => {
  if (e.ctrlKey || e.metaKey) return 0;
  if (e.key.length === 1) { const c = e.key.charCodeAt(0); return c < 256 ? c : 0; }
  return { Enter: 13, Escape: 27, Backspace: 8, Tab: 9 }[e.key] || 0;
};
const typing = (e) => e.target instanceof HTMLInputElement || e.target instanceof HTMLSelectElement || e.target instanceof HTMLTextAreaElement;
window.addEventListener('keydown', (e) => {
  if (e.code === 'F9') { e.preventDefault(); if (!e.repeat) toggleClean(); return; }
  if (e.code === 'Escape' && panelOpen()) { e.preventDefault(); skipKeysHeld.add(e.code); closePanels(); return; }
  if (!running || typing(e) || panelOpen()) return;
  if (e.code === 'KeyP' && !e.repeat) { e.preventDefault(); togglePause(); return; }
  if (userPaused) return;                              // the overlay's button takes Enter/Space itself
  if (e.code === 'F11' || e.code === 'F12' || (e.ctrlKey && ['KeyR', 'KeyL', 'KeyT', 'KeyW'].includes(e.code)) || e.metaKey) return;   // leave browser keys alone
  e.preventDefault();
  ensureAudio();
  lastInput = 'keys';
  if (skipKeysHeld.has(e.code)) return;               // held: one press skips once
  if (!e.repeat && SKIP_KEYS.includes(e.code) && skipPress()) { skipKeysHeld.add(e.code); return; }
  pushInput(4, vkOf(e), charOf(e));
});
window.addEventListener('keyup', (e) => {
  if (e.code === 'F9') return;
  if (skipKeysHeld.delete(e.code)) { skipRelease(); return; }   // the press was a skip: its release is too
  if (!running || typing(e)) return;
  pushInput(5, vkOf(e));
});

// --- controller ------------------------------------------------------------------------
// Either stick (the D-pad slowly) moves the game's cursor, A is the mouse button, X skips, B is the
// back arrow. While a panel or card of the page is open the D-pad and A work there. README.md lists it.
const vcursor = $('vcursor');
const BACK = [45, 45];                                 // BTN_BACK of GM01-GM05
const pad = { active: false, buttons: [], skip: [], lastT: 0, fx: SW / 2, fy: SH / 2, held: false, selectAt: 0, selectUsed: false, id: null, repeatAt: 0 };
const hideVirtualCursor = () => { pad.active = false; vcursor.hidden = true; };
function placeVirtualCursor() {
  vcursor.hidden = false;
  vcursor.style.left = (sceneCss.x + pointerPos.x * sceneCss.w / SW) + 'px';
  vcursor.style.top = (sceneCss.y + pointerPos.y * sceneCss.h / SH) + 'px';
}
function padPointer(x, y) {
  pad.active = true;
  lastInput = 'pad';
  pad.fx = Math.max(0, Math.min(SW - 1, x)); pad.fy = Math.max(0, Math.min(SH - 1, y));
  const nx = Math.round(pad.fx), ny = Math.round(pad.fy);
  if (nx !== pointerPos.x || ny !== pointerPos.y) { pointerPos = { x: nx, y: ny, inside: true }; pushInput(1, nx, ny); }
  placeVirtualCursor();
}
function padClick([x, y]) {
  if (pad.held) return;
  padPointer(x, y);
  pushInput(2, x, y, 0);
  setTimeout(() => pushInput(3, x, y, 0), 120);
}
/** Lets go of everything the controller holds down. */
function releasePad() {
  if (pad.held) { pad.held = false; pushInput(3, pointerPos.x, pointerPos.y, 0); }
  if (pad.skip.some(Boolean)) { pad.skip = []; skipRelease(); }
}
/** Moves the focus in an open panel or overlay card with the D-pad. */
const focusRoot = () => ['help', 'settings', 'dialog', 'paused', 'start'].map($).find((el) => !el.hidden) || null;
function moveFocus(root, dx, dy) {
  const list = [...root.querySelectorAll('button, select, input, summary')].filter((el) => !el.disabled && el.offsetParent !== null);
  if (!list.length) return;
  const cur = document.activeElement;
  let k = list.indexOf(cur);
  if (k >= 0 && dx) {
    if (cur.type === 'range') { cur.value = Number(cur.value) + dx * Number(cur.step || 1); cur.dispatchEvent(new Event('input', { bubbles: true })); return; }
    if (cur.tagName === 'SELECT') { cur.selectedIndex = Math.max(0, Math.min(cur.options.length - 1, cur.selectedIndex + dx)); cur.dispatchEvent(new Event('change', { bubbles: true })); return; }
  }
  k = k < 0 ? 0 : (k + (dx + dy > 0 ? 1 : -1) + list.length) % list.length;
  list[k].focus();
  list[k].scrollIntoView({ block: 'nearest' });
}
function pollGamepad(t) {
  const pads = [...(navigator.getGamepads ? navigator.getGamepads() : [])].filter((p) => p && p.connected);
  const dt = Math.min(0.05, (t - (pad.lastT || t)) / 1000);
  pad.lastT = t;
  if (pad.id !== null && !pads.some((p) => p.index === pad.id)) {   // unplugged: wait for the player
    releasePad(); pad.buttons = []; pad.id = null;
    if (lastInput === 'pad' && running && !paused) togglePause();
  }
  // the controller in use, until a button goes down on another one
  const gp = pads.find((p) => p.index !== pad.id && p.buttons.some((x) => x.pressed)) || pads.find((p) => p.index === pad.id) || pads[0];
  if (!gp) return;
  if (gp.index !== pad.id) {
    releasePad(); pad.buttons = []; pad.id = gp.index;
    if (gp.mapping !== 'standard') note('Je browser kent de indeling van deze controller niet. De knoppen kunnen anders zitten.', 8000);
  }
  if (document.hidden || !document.hasFocus()) { releasePad(); return; }
  const dead = (v) => (Math.abs(v) < 0.18 ? 0 : (v - Math.sign(v) * 0.18) / 0.82);
  const pick = (a, b) => (Math.abs(a) >= Math.abs(b) ? a : b);
  let ax = pick(dead(gp.axes[0] || 0), dead(gp.axes[2] || 0)), ay = pick(dead(gp.axes[1] || 0), dead(gp.axes[3] || 0));
  const b = (k) => !!(gp.buttons[k] && gp.buttons[k].pressed);
  const edge = (k, down, up) => {
    const on = b(k);
    if (on !== !!pad.buttons[k]) { pad.buttons[k] = on; if (on) { ensureAudio(); lastInput = 'pad'; down(); } else if (up) up(); }
  };
  const root = focusRoot(), free = running && !paused && !root;
  if (free) {
    if (b(14)) ax = -0.35; if (b(15)) ax = 0.35; if (b(12)) ay = -0.35; if (b(13)) ay = 0.35;
    if (ax || ay) {
      const speed = 420 * (ui.pad / 100);
      if (!pad.active) { pad.fx = pointerPos.x; pad.fy = pointerPos.y; }
      padPointer(pad.fx + ax * Math.abs(ax) * speed * dt, pad.fy + ay * Math.abs(ay) * speed * dt);
    }
  }
  for (const [k, dx, dy] of [[12, 0, -1], [13, 0, 1], [14, -1, 0], [15, 1, 0]]) {
    edge(k, () => { if (root) moveFocus(root, dx, dy); pad.repeatAt = t + 400; });
    if (pad.buttons[k] && root && t > pad.repeatAt) { moveFocus(root, dx, dy); pad.repeatAt = t + 110; }
  }
  edge(0, () => {
    if (root) {
      const el = document.activeElement;
      if (el && root.contains(el)) el.click(); else if (root.id === 'start') $('play').click(); else moveFocus(root, 0, 1);
      return;
    }
    if (!free) return;
    padPointer(pointerPos.x, pointerPos.y);
    pad.held = true;
    pushInput(1, pointerPos.x, pointerPos.y);
    pushInput(2, pointerPos.x, pointerPos.y, 0);
  }, () => { if (pad.held) { pad.held = false; pushInput(3, pointerPos.x, pointerPos.y, 0); } });
  const skip = (k) => { pad.skip[k] = skipPress(); }, unskip = (k) => { if (pad.skip[k]) { pad.skip[k] = false; skipRelease(); } };
  edge(1, () => { if (panelOpen()) closePanels(); else if (userPaused) togglePause(); else if (free && /^GM0/.test(currentMovie)) padClick(BACK); else if (free) skip(1); }, () => unskip(1));
  edge(2, () => { if (free) skip(2); }, () => unskip(2));   // Square / Xbox X
  edge(9, () => { if (panelOpen()) closePanels(); else if (running) togglePause(); else if (!$('play').disabled) $('play').click(); });
  // Select / View: held for a second it hides or shows every overlay (F9); pressed shortly the settings
  edge(8, () => { pad.selectAt = t; pad.selectUsed = false; }, () => { if (!pad.selectUsed && !clean) toggleSettings(); });
  if (pad.buttons[8] && !pad.selectUsed && t - pad.selectAt > 900) { pad.selectUsed = true; toggleClean(); }
}

// --- overlays of the port ---------------------------------------------------------------
let clean = false;                                     // F9: every element with class "port" is hidden
const app = $('app');
function toggleClean() {
  clean = !clean;
  app.classList.toggle('clean', clean);
  if (clean && document.activeElement && document.activeElement.closest('.port')) document.activeElement.blur();
  if (clean) { $('settings').hidden = true; $('help').hidden = true; }
  // the player's pause has no visible button to end it while everything is hidden
  if (clean && userPaused) togglePause();
  if (running && !focusRoot()) canvas.focus({ preventScroll: true });
}
const panelOpen = () => !$('settings').hidden || !$('help').hidden;
function closePanels() { $('settings').hidden = true; $('help').hidden = true; if (running && !paused) canvas.focus({ preventScroll: true }); }
const fps = { pictures: 0, frames: 0, at: 0 };
function updateFps(t) {
  fps.frames++;
  if (t - fps.at < 1000) return;
  $('fps').hidden = !ui.fps;
  $('fps').textContent = `${Math.round(fps.frames * 1000 / (t - fps.at))} fps · ${Math.round(fps.pictures * 1000 / (t - fps.at))} spelbeelden/s`;
  fps.frames = fps.pictures = 0; fps.at = t;
}
let noteTimer = 0;
function note(text, ms = 5000) { $('note').textContent = text; $('note').hidden = false; clearTimeout(noteTimer); noteTimer = setTimeout(() => { $('note').hidden = true; }, ms); }

// --- cursor ---------------------------------------------------------------------------
const cursorImages = new Map();
let currentCursor = { css: 'default' };
let cursorScale = 1;
function cursorUrl(c, scale) {
  const key = c.key + '@' + scale;
  if (cursorImages.has(key)) return cursorImages.get(key);
  const base = cursorImages.get(c.key + '#raw');
  if (!base) return null;
  const cv = document.createElement('canvas');
  cv.width = base.w * scale; cv.height = base.h * scale;
  const g = cv.getContext('2d');
  const tmp = document.createElement('canvas');
  tmp.width = base.w; tmp.height = base.h;
  tmp.getContext('2d').putImageData(new ImageData(new Uint8ClampedArray(base.rgba), base.w, base.h), 0, 0);
  g.imageSmoothingEnabled = false;
  g.drawImage(tmp, 0, 0, cv.width, cv.height);
  const out = { url: cv.toDataURL('image/png'), hx: base.hx * scale, hy: base.hy * scale, w: cv.width, h: cv.height };
  cursorImages.set(key, out);
  return out;
}
function applyCursor() {
  const c = currentCursor;
  vcursor.classList.toggle('none', !!c.none);          // the original hides it too
  if (c.none) { canvas.style.cursor = 'none'; return; }
  if (c.css) { canvas.style.cursor = c.css; vcursor.classList.add('plain'); return; }
  const img = cursorUrl(c, cursorScale);
  if (!img) { canvas.style.cursor = 'default'; return; }
  canvas.style.cursor = `url(${img.url}) ${img.hx} ${img.hy}, default`;
  vcursor.classList.remove('plain');
  vcursor.style.setProperty('--cursor-img', `url(${img.url})`);
  // the drawn cursor points with the same pixel as the mouse cursor
  for (const [k, v] of [['w', img.w], ['h', img.h], ['x', -img.hx], ['y', -img.hy]]) vcursor.style.setProperty('--cursor-' + k, v + 'px');
}
function cursorScaleChanged() {
  // browsers refuse cursor images above 128 px: scale with the scene, but stay inside that
  const s = Math.max(1, Math.min(3, Math.round(sceneCss.w / SW)));
  if (s !== cursorScale) { cursorScale = s; applyCursor(); }
}

// --- audio ----------------------------------------------------------------------------
let actx = null, master = null, deviceGain = null, sink = null, video = null;
const early = [];          // sound and film messages that came before the page had an AudioContext
const devices = new Map();
function ensureAudio() {
  if (!actx) {
    const AC = window.AudioContext || window.webkitAudioContext;
    if (!AC) return;
    actx = new AC({ latencyHint: 'interactive' });
    master = actx.createGain();
    deviceGain = actx.createGain();
    deviceGain.connect(master);
    master.connect(actx.destination);
    sink = createDsoundSink(() => actx, () => master);
    video = createVideoPlayer({ audioContext: () => actx, audioOut: () => master });
    for (const msg of early) onWorkerMessage({ data: msg });
    early.length = 0;
    applyVolume();
  }
  if (actx.state === 'suspended' && !paused) actx.resume();
}
function applyVolume() {
  if (master) master.gain.value = ui.mute ? 0 : ui.volume / 100;
  $('b-mute').textContent = ui.mute ? '🔇' : '🔊';
  $('b-mute').setAttribute('aria-pressed', String(ui.mute));
}
const audioStats = { submits: 0, seconds: 0, resets: 0 };
function onAudio(msg) {
  if (msg.op === 'submit') audioStats.submits++;
  if (msg.op === 'reset') audioStats.resets++;
  if (!actx) return;
  if (msg.op === 'open') devices.set(msg.h, { fmt: msg.fmt, next: 0, sources: new Set() });
  else if (msg.op === 'close') devices.delete(msg.h);
  else if (msg.op === 'volume') deviceGain.gain.value = (msg.l + msg.r) / 2;
  else if (msg.op === 'reset') {
    const d = devices.get(msg.h);
    if (!d) return;
    for (const s of d.sources) { try { s.onended = null; s.stop(); } catch (e) { /* not started */ } }
    d.sources.clear();
    d.next = 0;
  } else if (msg.op === 'submit') {
    const d = devices.get(msg.h);
    if (!d) return;
    const { fmt } = d;
    const bytes = msg.pcm;
    const frames = Math.floor(bytes.length / fmt.align);
    if (!frames) return;
    const buf = actx.createBuffer(fmt.channels, frames, fmt.rate);
    const dv = new DataView(bytes.buffer, bytes.byteOffset, bytes.byteLength);
    for (let c = 0; c < fmt.channels; c++) {
      const out = buf.getChannelData(c);
      if (fmt.bits === 8) for (let k = 0; k < frames; k++) out[k] = (bytes[k * fmt.align + c] - 128) / 128;
      else for (let k = 0; k < frames; k++) out[k] = dv.getInt16(k * fmt.align + c * 2, true) / 32768;
    }
    const s = actx.createBufferSource();
    s.buffer = buf;
    s.connect(deviceGain);
    // back-to-back with the previous buffer of this device, as waveOut queues them
    const when = Math.max(actx.currentTime + 0.02, d.next);
    d.next = when + frames / fmt.rate;
    audioStats.seconds += frames / fmt.rate;
    s.start(when);
    d.sources.add(s);
    s.onended = () => d.sources.delete(s);
  }
}

// --- skipping a line or a film ----------------------------------------------------------
// The logo film and the intro keep the original's own skip: a click or tap anywhere (MAIN
// `Video Frame`, INTRO behaviour 122); E, Space, Enter, Esc and controller button 2 (Square, Xbox X)
// or B press the mouse there, held as long as the key (CTRL.FILM, worker.js). A spoken line has no
// skip in the original; while one plays the button "Overslaan", those keys and buttons ask the game
// thread to run its clock on until the line has ended (worker.js), and a tap or click on the game
// that the game itself does nothing with does the same (CTRL.TAP, worker.js). The game uses no keys.
const SKIP_KEYS = ['KeyE', 'Space', 'Enter', 'NumpadEnter', 'Escape'];
const skipKeysHeld = new Set();
let filmPress = false, filmPressAt = 0;
// The films poll `the mouseDown` in idle: a press shorter than a few game frames (a quick key tap,
// down and up in one input poll) could pass unseen, so the press lasts at least FILM_PRESS_MS.
const FILM_PRESS_MS = 150;   // when the movie changes sooner the game thread releases it (worker.js)
/** A skip key or button went down: true when it skipped (its release then belongs to it). */
function skipPress() {
  if (!running || paused) return false;
  if (Atomics.load(ctrl, CTRL.FILM) === 1) {
    if (!filmPress) { filmPress = true; filmPressAt = performance.now(); Atomics.store(ctrl, CTRL.FILMPRESS, 1); pushInput(1, pointerPos.x, pointerPos.y); pushInput(2, pointerPos.x, pointerPos.y, 0); }
    return true;
  }
  return requestSkip();
}
function skipRelease() {
  if (!filmPress || skipKeysHeld.size || pad.skip.some(Boolean)) return;
  // the game thread may have let go already (the film ended under the press: worker.js)
  const up = () => { if (filmPress && !skipKeysHeld.size && !pad.skip.some(Boolean)) { filmPress = false; if (Atomics.compareExchange(ctrl, CTRL.FILMPRESS, 1, 0) === 1) pushInput(3, pointerPos.x, pointerPos.y, 0); } };
  const left = FILM_PRESS_MS - (performance.now() - filmPressAt);
  if (left > 0) setTimeout(up, left); else up();
}
const skipBtn = $('b-skip');
let talkShown = false;
let currentMovie = '';
const spokenLines = [];
function updateSkip() {
  const talk = running && !paused && Atomics.load(ctrl, CTRL.TALK) === 1 && Atomics.load(ctrl, CTRL.SKIP) === 0;
  talkShown = talk;
  const on = talk && ui.skipButton;
  if (skipBtn.hidden === on) { skipBtn.hidden = !on; if (on) placeSkip(); }
}
// Bottom left of the stage, but never on the toolbar: in portrait the toolbar is a row along the
// bottom edge (and on a narrow window the floating one can reach the left), so then the button
// moves up to sit just above it.
function placeSkip() {
  if (skipBtn.hidden) return;
  skipBtn.style.bottom = '';
  const s = skipBtn.getBoundingClientRect(), b = bar.getBoundingClientRect(), st = stage.getBoundingClientRect();
  const gap = 8;
  if (s.right + gap > b.left && s.left - gap < b.right && s.bottom + gap > b.top && s.top - gap < b.bottom) {
    skipBtn.style.bottom = Math.ceil(st.bottom - b.top + gap) + 'px';
  }
}
function requestSkip() {
  if (!running || paused || Atomics.load(ctrl, CTRL.TALK) !== 1) return false;
  Atomics.store(ctrl, CTRL.SKIP, 1);
  Atomics.add(ctrl, CTRL.WAKE, 1);
  Atomics.notify(ctrl, CTRL.WAKE);
  return true;
}
skipBtn.addEventListener('pointerdown', (e) => { e.preventDefault(); e.stopPropagation(); requestSkip(); });
skipBtn.addEventListener('click', (e) => e.preventDefault());

// --- pause, dialogs, persistence -------------------------------------------------
function setPaused(p) {
  if (!running || paused === p) return;
  paused = p;
  if (p) { fingerCancel(); pushInput(6); activePointer = null; touches.clear(); releasePad(); }
  Atomics.store(ctrl, CTRL.PAUSED, p ? 1 : 0);
  Atomics.notify(ctrl, CTRL.PAUSED);
  if (actx) { if (p) actx.suspend(); else actx.resume(); }
  if (video) video.pause(p);
  $('paused').hidden = !(p && userPaused);
}
document.addEventListener('visibilitychange', () => { if (!userPaused) setPaused(document.hidden); });
$('resume').addEventListener('click', () => { userPaused = false; setPaused(false); canvas.focus({ preventScroll: true }); });
// The player's own pause (the original has none): the game thread stops with its clock, sound and
// film; "Verder spelen", P or the controller's Start/menu button go on.
function togglePause() {
  if (!running) return;
  if (userPaused) { userPaused = false; setPaused(false); canvas.focus({ preventScroll: true }); return; }
  if (clean) toggleClean();                            // its card has to be visible
  userPaused = true;
  if (paused) $('paused').hidden = false; else setPaused(true);
  $('resume').focus({ preventScroll: true });
}
$('b-pause').addEventListener('click', () => togglePause());

const MB_BUTTONS = [[['OK', 1]], [['OK', 1], ['Cancel', 2]], [['Abort', 3], ['Retry', 4], ['Ignore', 5]], [['Yes', 6], ['No', 7], ['Cancel', 2]], [['Yes', 6], ['No', 7]], [['Retry', 4], ['Cancel', 2]]];
function messageBox(msg) {
  $('dlg-title').textContent = msg.caption;
  $('dlg-text').textContent = msg.text;
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const [label, id] of MB_BUTTONS[msg.type & 15] || MB_BUTTONS[0]) {
    const b = document.createElement('button');
    b.textContent = label;
    b.addEventListener('click', () => { $('dialog').hidden = true; Atomics.store(ctrl, CTRL.ANSWER, id); Atomics.notify(ctrl, CTRL.ANSWER); });
    row.appendChild(b);
  }
  $('dialog').hidden = false;
}
// A dialog of the player itself (for example "Please insert the disk"): its texts and buttons, shown
// by the page; a press is sent back as the button's command.
let gameDialog = 0;
function showGameDialog(msg) {
  if (msg.close !== undefined) { if (gameDialog === msg.close) { $('dialog').hidden = true; gameDialog = 0; } return; }
  const { spec } = msg;
  gameDialog = spec.hwnd;
  $('dlg-title').textContent = spec.title;
  $('dlg-text').textContent = spec.texts.join('\n');
  const row = $('dlg-buttons');
  row.textContent = '';
  for (const b of spec.buttons) {
    const el = document.createElement('button');
    el.textContent = b.label || 'OK';
    el.disabled = !!b.disabled;
    if (b.isDefault) el.className = 'primary';
    el.addEventListener('click', () => pushInput(8, spec.hwnd, b.id));
    row.appendChild(el);
  }
  $('dialog').hidden = false;
}
const b64 = (bytes) => { let s = ''; for (let k = 0; k < bytes.length; k += 0x8000) s += String.fromCharCode.apply(null, bytes.subarray(k, k + 0x8000)); return btoa(s); };
function savedFiles() {
  const out = [];
  try { for (let k = 0; k < localStorage.length; k++) { const key = localStorage.key(k); if (key.startsWith(LS.file)) out.push([key.slice(LS.file.length), localStorage.getItem(key)]); } } catch (e) { /* no storage */ }
  return out;
}

function onWorkerMessage(e) {
  const msg = e.data;
  switch (msg.t) {
    case 'audio': onAudio(msg); break;
    case 'ds': if (sink) sink.handle(msg.m); else early.push(msg); break;
    case 'video': if (video) video.handle(msg.m); else early.push(msg); break;
    case 'cursor':
      if (msg.rgba) cursorImages.set(msg.key + '#raw', { w: msg.w, h: msg.h, hx: msg.hx, hy: msg.hy, rgba: msg.rgba });
      currentCursor = msg;
      applyCursor();
      break;
    case 'status': statusEl.textContent = msg.s; break;
    case 'net': showNet(msg); break;
    case 'blocks': if (blocksWanted) { blocksWanted(msg.r); blocksWanted = null; } break;
    case 'movie': currentMovie = msg.name; break;
    case 'line': spokenLines.push(msg.file); if (spokenLines.length > 200) spokenLines.shift(); break;
    case 'log': if (params.has('log')) console.log('[game]', msg.s); gameLog.push(msg.s); if (gameLog.length > 400) gameLog.shift(); break;
    case 'running': running = true; $('start').hidden = true; canvas.focus({ preventScroll: true }); layout(); if (ui.touchCursor && byTouch()) showTouchCursor(); break;
    case 'settings': saveJson(LS.store, msg.entries); break;
    case 'persist': try { if (msg.data) localStorage.setItem(LS.file + msg.path, b64(msg.data)); else localStorage.removeItem(LS.file + msg.path); } catch (err) { console.warn('could not save', msg.path, err); } break;
    case 'messagebox': messageBox(msg); break;
    case 'dialog': showGameDialog(msg); break;
    case 'help': showHelp(); break;
    case 'beep': break;
    case 'exit':
      running = false;
      skipBtn.hidden = vcursor.hidden = true;
      $('start').hidden = false;
      $('play').disabled = false;
      $('play').textContent = 'Opnieuw spelen';
      statusEl.textContent = 'Het spel is afgesloten.';
      if (sink) sink.reset();
      if (video) video.reset();
      worker.terminate(); worker = null;
      break;
    case 'crash':
      running = false;
      skipBtn.hidden = vcursor.hidden = true;
      console.error('[game] crash', msg.message, msg.stack);
      $('start').hidden = false;
      $('play').disabled = false;
      $('play').textContent = 'Opnieuw starten';
      statusEl.textContent = 'Het spel is gestopt: ' + msg.message;
      if (sink) sink.reset();
      if (video) video.reset();
      window.__crash = msg;
      if (worker) { worker.terminate(); worker = null; }
      break;
    default: break;
  }
}
const gameLog = [];

// --- a web host that refuses requests (fetch-gate.js; the game thread's downloads in worker.js) ---
const netEl = $('net'), netText = $('net-text'), netRetry = $('net-retry');
let netRetryFn = null;
let blocksWanted = null;
const fileName = (url) => decodeURIComponent(String(url || '').split('?')[0].split('/').pop() || '');
function showNet(n) {
  netEl.classList.toggle('port', n.state !== 'failed');   // F9 leaves the button to go on
  if (n.state === 'ok') { netEl.hidden = true; return; }
  netEl.hidden = false;
  if (n.state === 'wait') {
    netText.textContent = `De server is even druk, het spel wacht ${Math.ceil(n.ms / 1000)} s en laadt dan verder…`;
    netRetry.hidden = true;
  } else {
    netText.textContent = `${fileName(n.url)} kon niet geladen worden (${n.status ? 'HTTP ' + n.status : 'geen verbinding'}).`;
    netRetry.hidden = false;
  }
}
onServerBusy(showNet);
netRetry.addEventListener('click', () => {
  netRetry.hidden = true;
  netText.textContent = 'Opnieuw proberen…';
  if (netRetryFn) { const f = netRetryFn; netRetryFn = null; f(); return; }
  if (ctrl) { Atomics.add(ctrl, CTRL.RETRY, 1); Atomics.notify(ctrl, CTRL.RETRY); }
});
/** A page download through the gate; on failure the player can retry (resolves when it worked). */
function pageFetch(url, read) {
  return new Promise((resolve, reject) => {
    const go = () => fetchOk(url, read).then(resolve, (e) => {
      if (!(e instanceof HttpError)) { reject(e); return; }
      showNet({ state: 'failed', url: e.url, status: e.status });
      netRetryFn = go;
    });
    go();
  });
}

async function startGame() {
  $('play').disabled = true;
  ensureAudio();
  statusEl.textContent = 'Starten…';
  ctrl = new Int32Array(new SharedArrayBuffer(64 * 4));
  ring = new Int32Array(new SharedArrayBuffer(RING * REC * 4));
  pixels = new Uint8Array(new SharedArrayBuffer(SW * SH));
  palette = new Uint32Array(new SharedArrayBuffer(256 * 4));
  lastFrame = -1;
  const manifest = await pageFetch(gameUrl + 'files.json', jsonOf);
  worker = new Worker(new URL('./worker.js', import.meta.url), { type: 'module' });
  worker.onmessage = onWorkerMessage;
  worker.onerror = (e) => { statusEl.textContent = 'Fout in het spel: ' + (e.message || e); $('play').disabled = false; };
  worker.postMessage({ t: 'start', ctrl: ctrl.buffer, ring: ring.buffer, pixels: pixels.buffer, palette: palette.buffer, baseUrl, gameUrl, manifest, settings: loadJson(LS.store, []), saved: [], debug: params.has('debug') });
}

// --- toolbar and panels -----------------------------------------------------------------
function toggleSettings(force) {
  const el = $('settings');
  const open = force === undefined ? el.hidden : force;
  if (!open) { closePanels(); return; }
  $('help').hidden = true;
  el.hidden = false;
}
async function showHelp() {
  $('settings').hidden = true;
  if (!$('help-text').textContent) {
    try { $('help-text').textContent = new TextDecoder().decode(await fetchOk(gameUrl + 'help.txt', bytesOf())); } catch (e) { $('help-text').textContent = 'De helptekst kon niet geladen worden.'; }
  }
  $('help').hidden = false;
}
function syncControls() {
  $('s-res').value = ui.res; $('s-scale').value = ui.scale; $('o-scale').textContent = ui.scale + '%';
  $('s-smooth').value = ui.smooth; $('s-vol').value = ui.volume; $('o-vol').textContent = ui.volume + '%';
  $('s-touch').checked = ui.touchCursor; $('s-skip').checked = ui.skipButton; $('s-fps').checked = ui.fps; $('s-pad').value = ui.pad; $('o-pad').textContent = ui.pad + '%';
  applyVolume();
}
$('s-res').addEventListener('change', (e) => { ui.res = e.target.value; saveUi(); layout(); });
$('s-scale').addEventListener('input', (e) => { ui.scale = Number(e.target.value); $('o-scale').textContent = ui.scale + '%'; saveUi(); layout(); });
$('s-smooth').addEventListener('change', (e) => { ui.smooth = e.target.value; saveUi(); needRedraw = true; });
$('s-vol').addEventListener('input', (e) => { ui.volume = Number(e.target.value); $('o-vol').textContent = ui.volume + '%'; ui.mute = false; saveUi(); applyVolume(); });
$('s-touch').addEventListener('change', (e) => { ui.touchCursor = e.target.checked; saveUi(); if (!running) return; if (!ui.touchCursor) hideVirtualCursor(); else if (byTouch()) showTouchCursor(); });
$('s-skip').addEventListener('change', (e) => { ui.skipButton = e.target.checked; saveUi(); });
$('s-fps').addEventListener('change', (e) => { ui.fps = e.target.checked; saveUi(); });
$('s-hide').addEventListener('click', toggleClean);
$('s-pad').addEventListener('input', (e) => { ui.pad = Number(e.target.value); $('o-pad').textContent = ui.pad + '%'; saveUi(); });
$('s-close').addEventListener('click', closePanels);
$('s-help').addEventListener('click', showHelp);
$('help-close').addEventListener('click', closePanels);
$('s-reset').addEventListener('click', () => {
  try { for (const key of Object.keys(localStorage)) if (key.startsWith(LS.file) || key === LS.store) localStorage.removeItem(key); } catch (e) { /* no storage */ }
  $('s-reset').textContent = 'Gewist (geldt vanaf de volgende start)';
});
$('b-settings').addEventListener('click', () => toggleSettings());
$('b-mute').addEventListener('click', () => { ui.mute = !ui.mute; saveUi(); ensureAudio(); applyVolume(); });
$('b-full').addEventListener('click', () => {
  const el = document.documentElement;
  if (document.fullscreenElement || document.webkitFullscreenElement) (document.exitFullscreen || document.webkitExitFullscreen).call(document);
  else if (el.requestFullscreen) el.requestFullscreen({ navigationUI: 'hide' }).catch(() => {});
  else if (el.webkitRequestFullscreen) el.webkitRequestFullscreen();
});
$('play').addEventListener('click', startGame);
new ResizeObserver(layout).observe(stage);
window.addEventListener('orientationchange', layout);
if (window.matchMedia) {
  // device pixel ratio changes (zoom, moving between monitors)
  const watch = () => { const mq = matchMedia(`(resolution: ${window.devicePixelRatio}dppx)`); mq.addEventListener('change', () => { layout(); watch(); }, { once: true }); };
  watch();
}
window.addEventListener('beforeunload', () => { if (worker) worker.terminate(); });

// measurement hook for tools/measure.mjs: presentation-loop frame times over a window
window.__perf = { start() { perf.samples = []; perf.draws = []; perf.frame0 = ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0; perf.idle0 = ctrl ? Atomics.load(ctrl, 30) : 0; perf.wall0 = ctrl ? Atomics.load(ctrl, 31) : 0; perf.t0 = performance.now(); perf.recording = true; }, stop() { perf.recording = false; return { frameTimes: perf.samples.slice(), drawMs: perf.draws.slice(), gamePresents: (ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0) - perf.frame0, gameThreadBusy: ctrl ? 1 - (Atomics.load(ctrl, 30) - perf.idle0) / Math.max(1, Atomics.load(ctrl, 31) - perf.wall0) : null, seconds: (performance.now() - perf.t0) / 1000 }; }, info: () => ({ canvas: [canvas.width, canvas.height], scene, dpr: window.devicePixelRatio, ui: { ...ui } }) };
window.__game = { lines: spokenLines, pointer: () => [pointerPos.x, pointerPos.y], blocks: async () => {
  const r = await new Promise((res) => { blocksWanted = res; Atomics.store(ctrl, CTRL.DEBUG, 1); Atomics.add(ctrl, CTRL.WAKE, 1); Atomics.notify(ctrl, CTRL.WAKE); });
  const hex = (b) => [...new Uint8Array(b)].map((x) => x.toString(16).padStart(2, '0')).join('');
  return { net: r.net, blocks: await Promise.all(r.blocks.map(async (b) => ({ url: b.url, start: b.start, length: b.bytes.length, sha256: hex(await crypto.subtle.digest('SHA-256', b.bytes)) }))) };
}, pushInput, requestSkip, memory: () => { if (!ctrl) return null; const r = (k) => Atomics.load(ctrl, 20 + k); return { heapInUseKB: r(0), heapTopKB: r(1), pagesKB: r(2), headroomKB: r(3), fileCacheKB: r(4), dsoundSamplesKB: r(5), dsoundBuffers: r(6), heapHighWaterKB: r(7), wasmMemoryKB: r(8), pageAudio: sink ? sink.stats() : null, pageVideo: video ? video.stats() : null }; }, log: gameLog, sinkState: () => (sink ? sink.state() : []), state: () => ({ running, paused, talk: ctrl ? Atomics.load(ctrl, CTRL.TALK) : 0, film: ctrl ? Atomics.load(ctrl, CTRL.FILM) : 0, movie: currentMovie, tap: ctrl ? Atomics.load(ctrl, CTRL.TAP) : 0, skip: ctrl ? Atomics.load(ctrl, CTRL.SKIP) : 0, frame: ctrl ? Atomics.load(ctrl, CTRL.FRAME) : 0, audio: { ...audioStats, context: actx ? actx.state : 'none', time: actx ? actx.currentTime : 0 } }) };

syncControls();
layout();
requestAnimationFrame(tick);

// --- cross-origin isolation ---------------------------------------------------------------
// The game thread blocks in Atomics.wait, which needs SharedArrayBuffer and therefore a
// cross-origin isolated page. Where the server does not send the COOP/COEP headers, a service
// worker adds them (coi-sw.js) and the page reloads once.
(async () => {
  if (isolated) { $('play').disabled = false; $('play').textContent = 'Spelen'; return; }
  if (!window.isSecureContext || !('serviceWorker' in navigator)) {
    $('play').textContent = 'Starten lukt niet';
    statusEl.textContent = 'Deze pagina heeft HTTPS (of localhost) en een recente browser nodig.';
    return;
  }
  try {
    statusEl.textContent = 'Voorbereiden…';
    const reg = await navigator.serviceWorker.register(baseUrl + 'coi-sw.js', { scope: baseUrl });
    await navigator.serviceWorker.ready;
    if (!sessionStorage.getItem('rck1.coi-reload')) {
      sessionStorage.setItem('rck1.coi-reload', '1');
      if (reg.active && !navigator.serviceWorker.controller) { location.reload(); return; }
      navigator.serviceWorker.addEventListener('controllerchange', () => location.reload());
      setTimeout(() => location.reload(), 1500);
    } else {
      $('play').textContent = 'Starten lukt niet';
      statusEl.textContent = 'Deze browser kan het spel niet starten (cross-origin isolation ontbreekt).';
    }
  } catch (e) {
    $('play').textContent = 'Starten lukt niet';
    statusEl.textContent = 'De service worker werkt niet: ' + e.message;
  }
})();
