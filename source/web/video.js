// Page side of the MCI digital-video device (source/host/mci.js): what MCIAVI drew into the stage
// for MAIN's `Video` member, Dxs3.avi (Intel Indeo 4.1, 240x180, 15 fps, 22 kHz PCM sound).
// The game thread keeps MCI's clock and state and tells this player where the picture goes and
// from where and when it plays; this player decodes the frames and the sound and draws the frame
// for the current time over the game's picture, in the 640x480 scene's coordinates.
//
// The AVI container is read here from the RIFF layout (Microsoft's AVI file format). The frame
// decoder is third_party/indeo4.js (FFmpeg's Indeo 4 decoder ported to JavaScript by David Stolk,
// LGPL-2.1-or-later; see third_party/README.md).
import { Indeo4Decoder } from './third_party/indeo4.js';

/** RIFF AVI: the video format, the frame chunks in order ('##dc' / '##db') and the PCM sound ('##wb'). */
export function parseAvi(b) {
  const dv = new DataView(b.buffer, b.byteOffset, b.byteLength);
  const tag = (o) => String.fromCharCode(b[o], b[o + 1], b[o + 2], b[o + 3]);
  if (tag(0) !== 'RIFF' || tag(8) !== 'AVI ') throw new Error('not an AVI file');
  const out = { usPerFrame: 0, width: 0, height: 0, fourcc: '', streams: [], frames: [], audio: [] };
  let stream = null;
  const walk = (o, end) => {
    while (o + 8 <= end) {
      const id = tag(o), size = dv.getUint32(o + 4, true), body = o + 8;
      if (id === 'LIST' || id === 'RIFF') walk(body + 4, Math.min(end, body + size));
      else if (id === 'avih') { out.usPerFrame = dv.getUint32(body, true); out.width = dv.getUint32(body + 32, true); out.height = dv.getUint32(body + 36, true); }
      else if (id === 'strh') { stream = { type: tag(body), handler: tag(body + 4) }; out.streams.push(stream); }
      else if (id === 'strf' && stream) {
        if (stream.type === 'vids') out.fourcc = tag(body + 16);
        else if (stream.type === 'auds') stream.fmt = { tag: dv.getUint16(body, true), channels: dv.getUint16(body + 2, true), rate: dv.getUint32(body + 4, true), align: dv.getUint16(body + 12, true), bits: dv.getUint16(body + 14, true) };
      } else if (/^\d\d(dc|db)$/.test(id)) out.frames.push(b.subarray(body, body + size));
      else if (/^\d\dwb$/.test(id)) out.audio.push(b.subarray(body, body + size));
      o = body + size + (size & 1);
    }
  };
  walk(12, b.length);
  out.audioFmt = (out.streams.find((s) => s.type === 'auds') || {}).fmt || null;
  return out;
}

export function createVideoPlayer({ audioContext, audioOut }) {
  // id -> { avi, dec, shown, canvas, audio, place, playing, posMs, startT, toMs, src }
  // Frames are decoded in order when they are due and only the one on screen is kept (Indeo 4
  // frames depend on the ones before them; going back restarts at frame 0). Decoding a frame takes
  // well under a millisecond; holding all 118 decoded frames would take 20 MB.
  const films = new Map();
  const prepare = (film, bytes) => {
    const avi = parseAvi(bytes);
    if (avi.fourcc.toUpperCase() !== 'IV41') throw new Error('video codec ' + avi.fourcc);
    film.avi = avi;
    film.rgba = new Uint8ClampedArray(avi.width * avi.height * 4);
    film.canvas = new OffscreenCanvas(avi.width, avi.height);
    film.cctx = film.canvas.getContext('2d');
    film.dec = null; film.shown = -1;
  };
  const show = (film, k) => {
    if (k === film.shown) return;
    if (!film.dec || k < film.shown) { film.dec = new Indeo4Decoder(film.avi.width, film.avi.height); film.shown = -1; }
    while (film.shown < k) film.dec.decode(film.avi.frames[++film.shown]);   // an empty chunk keeps the previous picture
    film.dec.toRGBA(film.rgba);
    film.cctx.putImageData(new ImageData(film.rgba, film.avi.width, film.avi.height), 0, 0);
  };
  const pcm = (avi) => {
    const f = avi.audioFmt, ctx = audioContext();
    if (!f || f.tag !== 1 || !ctx) return null;
    const total = avi.audio.reduce((n, c) => n + c.length, 0);
    const bytes = new Uint8Array(total);
    let o = 0;
    for (const c of avi.audio) { bytes.set(c, o); o += c.length; }
    const n = Math.floor(total / f.align);
    if (!n) return null;
    const buf = ctx.createBuffer(f.channels, n, f.rate);
    const dv = new DataView(bytes.buffer);
    for (let ch = 0; ch < f.channels; ch++) {
      const out = buf.getChannelData(ch);
      for (let k = 0; k < n; k++) out[k] = f.bits === 8 ? (bytes[k * f.align + ch] - 128) / 128 : dv.getInt16(k * f.align + ch * 2, true) / 32768;
    }
    return buf;
  };
  const stopSound = (film) => { if (film.src) { try { film.src.stop(); } catch (e) { /* not started */ } film.src = null; } };
  const startSound = (film) => {
    stopSound(film);
    const ctx = audioContext();
    if (!film.audio || !ctx) return;
    const s = ctx.createBufferSource();
    s.buffer = film.audio;
    s.connect(audioOut());
    s.start(0, Math.min(film.audio.duration, film.posMs / 1000), Math.max(0, (film.toMs - film.posMs) / 1000));
    film.src = s;
  };
  const handlers = {
    open: (msg) => {
      const film = { avi: null, audio: null, place: null, playing: false, posMs: 0, startT: 0, toMs: 0, src: null };
      films.set(msg.id, film);
      try { prepare(film, msg.bytes); film.audio = pcm(film.avi); } catch (e) { console.warn('video', msg.name, e); film.avi = null; }
    },
    place: (msg) => { const f = films.get(msg.id); if (f) f.place = msg; },
    play: (msg) => { const f = films.get(msg.id); if (!f) return; f.playing = true; f.posMs = msg.posMs; f.toMs = msg.toMs; f.startT = performance.now(); if (f.avi) startSound(f); },
    stop: (msg) => { const f = films.get(msg.id); if (!f) return; f.playing = false; f.posMs = msg.posMs; stopSound(f); },
    close: (msg) => { const f = films.get(msg.id); if (!f) return; stopSound(f); films.delete(msg.id); },
  };
  return {
    handle: (msg) => { const h = handlers[msg.op]; if (h) h(msg); },
    /** True while a film is on the stage: the page then redraws every display frame. */
    active: () => { for (const f of films.values()) if (f.place && f.place.visible && f.avi) return true; return false; },
    /** Draws the films' current frames into ctx, where the 640x480 scene is the rectangle `scene`. */
    draw: (ctx, scene, sw, sh) => {
      for (const f of films.values()) {
        const p = f.place;
        if (!p || !p.visible || !f.avi || !f.avi.frames.length) continue;
        const ms = f.playing ? Math.min(f.toMs, f.posMs + performance.now() - f.startT) : f.posMs;
        show(f, Math.max(0, Math.min(f.avi.frames.length - 1, Math.floor(ms * 1000 / f.avi.usPerFrame))));
        const sx = scene.w / sw, sy = scene.h / sh;
        ctx.drawImage(f.canvas, scene.x + p.x * sx, scene.y + p.y * sy, p.w * sx, p.h * sy);
      }
    },
    pause: (on) => { for (const f of films.values()) { if (!f.playing) continue; if (on) { f.posMs = Math.min(f.toMs, f.posMs + performance.now() - f.startT); stopSound(f); } else { f.startT = performance.now(); if (f.avi) startSound(f); } } },
    /** Film memory: the file, the decoder's picture planes (about two RGBA frames' worth, estimated), the shown frame twice (RGBA + canvas) and the sound (float32). */
    stats: () => { let bytes = 0, fileBytes = 0; for (const f of films.values()) { if (!f.avi) continue; const px = f.avi.width * f.avi.height * 4; bytes += px * 4; fileBytes += f.avi.frames.reduce((n, c) => n + c.length, 0); if (f.audio) bytes += f.audio.length * f.audio.numberOfChannels * 4; } return { films: films.size, decodedKB: Math.round(bytes / 1024), fileKB: Math.round(fileBytes / 1024) }; },
    reset: () => { for (const id of [...films.keys()]) handlers.close({ id }); },
  };
}
