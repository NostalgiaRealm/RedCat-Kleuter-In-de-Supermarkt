#!/usr/bin/env node
// Checks GetDIBits of source/host/gdi32.js by itself, without the game: the caller's picture size stays, a band of
// scan lines lands at the start of the buffer, and nothing is written behind the buffer.
//   node tools/check-getdibits.mjs [path of another gdi32.js]
import path from 'node:path';
import { fileURLToPath, pathToFileURL } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const { installGdi32 } = await import(pathToFileURL(path.resolve(process.argv[2] || path.join(ROOT, 'source/host/gdi32.js'))));
const mem = new ArrayBuffer(1 << 20), api = {};
const m = { u8: new Uint8Array(mem), u16: new Uint16Array(mem), u32: new Uint32Array(mem), i32: new Int32Array(mem), api: (name, n, fn) => { api[name.split('!')[1]] = fn; } };
const none = () => {};
installGdi32(m, { screen: { width: 640, height: 480, pixels: new Uint8Array(640 * 480), palette: new Uint32Array(256), markDirty: none, present: none, paletteChanged: none } });

const BMI = 0x1000, BITS = 0x2000, W = 8, H = 6, GUARD = 0xEE;
const dc = api.CreateCompatibleDC(0), bitmap = api.CreateCompatibleBitmap(0, W, H);
for (let y = 0; y < H; y++) m.u8.fill(10 + y, BITS + y * W, BITS + (y + 1) * W);     // row y, from the top, holds 10 + y
api.SetBitmapBits(bitmap, W * H, BITS);

let fails = 0;
function check(what, { w, h, start = 0, lines, buffer = true }, rows, size) {
  m.u8.fill(0, BMI, BMI + 40); m.u8.fill(GUARD, BITS, BITS + 4096);
  m.u32[BMI >> 2] = 40; m.i32[BMI + 4 >> 2] = w; m.i32[BMI + 8 >> 2] = h; m.u16[BMI + 12 >> 1] = 1; m.u16[BMI + 14 >> 1] = w ? 8 : 0;
  const got = api.GetDIBits(dc, bitmap, start, lines, buffer ? BITS : 0, BMI, 0);
  const stride = (size[0] + 3) & ~3, end = BITS + stride * rows.length;
  const first = rows.map((_, k) => m.u8[BITS + k * stride]);
  const problems = [];
  if (String(first) !== String(rows)) problems.push(`rows in the buffer ${first}, expected ${rows}`);
  if (m.u8.subarray(end, end + 1024).some((v) => v !== GUARD)) problems.push('wrote behind the buffer');
  if (m.i32[BMI + 4 >> 2] !== size[0] || m.i32[BMI + 8 >> 2] !== size[1]) problems.push(`size ${m.i32[BMI + 4 >> 2]}×${m.i32[BMI + 8 >> 2]}, expected ${size.join('×')}`);
  if (got !== lines) problems.push(`returned ${got}, expected ${lines}`);
  console.log(`${problems.length ? 'FAIL' : 'ok  '} ${what}${problems.length ? ': ' + problems.join('; ') : ''}`);
  fails += problems.length ? 1 : 0;
}
// A DIB is stored from its bottom line up.
check('size asked without a buffer', { w: 0, h: 0, lines: H, buffer: false }, [], [W, H]);
check('whole bitmap', { w: W, h: H, lines: H }, [15, 14, 13, 12, 11, 10], [W, H]);
check('whole bitmap, from the top down', { w: W, h: -H, lines: H }, [10, 11, 12, 13, 14, 15], [W, -H]);
check('one line less than the bitmap', { w: W, h: H - 1, lines: H - 1 }, [14, 13, 12, 11, 10], [W, H - 1]);
check('narrower than the bitmap', { w: 4, h: H, lines: H }, [15, 14, 13, 12, 11, 10], [4, H]);
check('band of the top two lines', { w: W, h: H, start: H - 2, lines: 2 }, [11, 10], [W, H]);
console.log(fails ? `${fails} failed` : 'all passed');
process.exit(fails ? 1 : 0);
