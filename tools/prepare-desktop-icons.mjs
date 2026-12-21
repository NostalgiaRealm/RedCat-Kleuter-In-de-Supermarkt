#!/usr/bin/env node
// Desktop package icon from the original RCK1.exe: its application icon (RT_GROUP_ICON APPICON,
// 32x32, 16 colours) decoded and scaled up 16x with nearest-neighbour, so every pixel stays the
// original's. No new art. Writes desktop/icons/icon.png (512x512), which electron-builder turns
// into the Windows .ico and the macOS .icns.
//   node tools/prepare-desktop-icons.mjs [--check]
import fs from 'node:fs';
import path from 'node:path';
import zlib from 'node:zlib';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const EXE = path.join(ROOT, 'original-game-decompiled/original/disc/RCKSETUP/LOCAL/RCK1.exe');
const OUT = path.join(ROOT, 'desktop/icons/icon.png');
const SCALE = 16;

const pe = fs.readFileSync(EXE);
const peOff = pe.readUInt32LE(0x3c);
const nSec = pe.readUInt16LE(peOff + 6);
const optSize = pe.readUInt16LE(peOff + 20);
const opt = peOff + 24;
const rsrcRva = pe.readUInt32LE(opt + 96 + 2 * 8);
const sections = [];
for (let i = 0; i < nSec; i++) {
  const s = opt + optSize + i * 40;
  sections.push({ va: pe.readUInt32LE(s + 12), vs: pe.readUInt32LE(s + 8), raw: pe.readUInt32LE(s + 20) });
}
const fileOf = (rva) => { const s = sections.find((x) => rva >= x.va && rva < x.va + Math.max(x.vs, 1)); if (!s) throw new Error('rva ' + rva.toString(16)); return rva - s.va + s.raw; };
const base = fileOf(rsrcRva);
const entries = (dirOff) => {
  const n = pe.readUInt16LE(dirOff + 12) + pe.readUInt16LE(dirOff + 14);
  const out = [];
  for (let i = 0; i < n; i++) {
    const e = dirOff + 16 + i * 8;
    const id = pe.readUInt32LE(e), off = pe.readUInt32LE(e + 4);
    out.push({ id: id & 0x80000000 ? null : id, sub: off & 0x80000000 ? base + (off & 0x7fffffff) : null, leaf: off & 0x80000000 ? null : base + off });
  }
  return out;
};
const resource = (type, name) => {
  const t = entries(base).find((e) => e.id === type);
  const n = t && entries(t.sub).find((e) => (name === null ? e.id === null : e.id === name));
  if (!n) throw new Error(`resource ${type}/${name} not found`);
  const leaf = entries(n.sub)[0].leaf;
  return pe.subarray(fileOf(pe.readUInt32LE(leaf)), fileOf(pe.readUInt32LE(leaf)) + pe.readUInt32LE(leaf + 4));
};

// the 32x32 image of the application icon group
const group = resource(14, null);   // the only group: named APPICON
let iconId = null;
for (let i = 0; i < group.readUInt16LE(4); i++) {
  const e = 6 + i * 14;
  // RCK1.exe stores the height doubled (64, as in the DIB), Maisy.exe the real 32
  if (group[e] === 32 && (group[e + 1] === 32 || group[e + 1] === 64)) iconId = group.readUInt16LE(e + 12);
}
const dib = resource(3, iconId);
const w = dib.readInt32LE(4), h = dib.readInt32LE(8) / 2, bpp = dib.readUInt16LE(14);
if (dib.readUInt32LE(0) !== 40 || w !== 32 || h !== 32 || bpp !== 4) throw new Error('unexpected icon format');
const pal = 40, colors = 40 + 16 * 4, xorStride = ((w * bpp + 31) >> 5) * 4, andOff = colors + xorStride * h, andStride = ((w + 31) >> 5) * 4;
const px = (x, y) => {
  const row = h - 1 - y;
  const v = dib[colors + row * xorStride + (x >> 1)];
  const idx = x & 1 ? v & 15 : v >> 4;
  const transparent = (dib[andOff + row * andStride + (x >> 3)] >> (7 - (x & 7))) & 1;
  return [dib[pal + idx * 4 + 2], dib[pal + idx * 4 + 1], dib[pal + idx * 4], transparent ? 0 : 255];
};

const W = w * SCALE, H = h * SCALE;
const raw = Buffer.alloc((W * 4 + 1) * H);
for (let y = 0; y < H; y++) {
  raw[y * (W * 4 + 1)] = 0;
  for (let x = 0; x < W; x++) Buffer.from(px((x / SCALE) | 0, (y / SCALE) | 0)).copy(raw, y * (W * 4 + 1) + 1 + x * 4);
}
const crcTable = Array.from({ length: 256 }, (_, n) => { let c = n; for (let k = 0; k < 8; k++) c = c & 1 ? 0xedb88320 ^ (c >>> 1) : c >>> 1; return c >>> 0; });
const crc = (b) => { let c = 0xffffffff; for (const x of b) c = crcTable[(c ^ x) & 255] ^ (c >>> 8); return (c ^ 0xffffffff) >>> 0; };
const chunk = (type, data) => { const len = Buffer.alloc(4); len.writeUInt32BE(data.length); const td = Buffer.concat([Buffer.from(type), data]); const c = Buffer.alloc(4); c.writeUInt32BE(crc(td)); return Buffer.concat([len, td, c]); };
const ihdr = Buffer.alloc(13); ihdr.writeUInt32BE(W, 0); ihdr.writeUInt32BE(H, 4); ihdr[8] = 8; ihdr[9] = 6;
const png = Buffer.concat([Buffer.from([137, 80, 78, 71, 13, 10, 26, 10]), chunk('IHDR', ihdr), chunk('IDAT', zlib.deflateSync(raw, { level: 9 })), chunk('IEND', Buffer.alloc(0))]);

if (process.argv.includes('--check')) {
  if (!fs.existsSync(OUT) || !fs.readFileSync(OUT).equals(png)) { console.error('desktop/icons/icon.png is not the icon of RCK1.exe: run node tools/prepare-desktop-icons.mjs'); process.exit(1); }
  console.log('desktop/icons/icon.png matches RCK1.exe');
} else {
  fs.mkdirSync(path.dirname(OUT), { recursive: true });
  fs.writeFileSync(OUT, png);
  console.log(`desktop/icons/icon.png: ${W}x${H} from RCK1.exe icon ${iconId}`);
}
