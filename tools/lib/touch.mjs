// The finger as a touchpad (source/web/touch-cursor.js), driven from a check: `send(type, x, y)` gives one touch
// event ('start' | 'move' | 'end') in page coordinates. Slides until the game's cursor is on a place, in strokes.
const sleep = (ms) => new Promise((r) => setTimeout(r, ms));
export function touchpad(page, send) {
  const at = () => page.evaluate(() => window.__game.pointer());
  const box = () => page.evaluate(() => { const c = document.getElementById('screen').getBoundingClientRect(), i = window.__perf.info(); return { x: c.left, y: c.top, w: c.width, h: c.height, k: 640 / (i.scene.w * c.width / i.canvas[0]) }; });
  let f = null, b = null;
  const middle = () => ({ x: b.x + b.w / 2, y: b.y + b.h / 2 });
  async function follow(x, y, near) {
    for (let n = 0; n < 400; n++) {
      const [px, py] = await at(), dx = x - px, dy = y - py;
      if (Math.abs(dx) <= near && Math.abs(dy) <= near) return;
      const step = (d) => Math.sign(d) * Math.min(12, Math.max(d ? 0.6 : 0, Math.abs(d) / b.k * 0.6));
      const nx = f.x + step(dx), ny = f.y + step(dy);
      if (nx < b.x + 4 || ny < b.y + 4 || nx > b.x + b.w - 4 || ny > b.y + b.h - 4) { if (f.held) throw new Error('drag left the screen'); await send('end', f.x, f.y); f = middle(); await send('start', f.x, f.y); await sleep(200); continue; }
      f.x = nx; f.y = ny; await send('move', nx, ny); await sleep(16);
    }
    throw new Error(`the cursor does not reach ${x},${y}: ${await at()}`);
  }
  const tp = {
    at,
    async to(x, y, near = 2) { const [px, py] = await at(); if (Math.abs(x - px) <= near && Math.abs(y - py) <= near) return; b = await box(); f = middle(); await send('start', f.x, f.y); await sleep(200); await follow(x, y, near); await send('end', f.x, f.y); f = null; await sleep(60); },
    async tap(ms = 70) { b = await box(); const m = middle(); await send('start', m.x, m.y); await sleep(ms); await send('end', m.x, m.y); await sleep(160); },
    async click(x, y) { await tp.to(x, y); await tp.tap(); },
    async drag(x0, y0, x1, y1, rest = 0) {
      await tp.to(x0, y0); b = await box();
      f = { ...middle(), held: true }; await send('start', f.x, f.y); await sleep(550);
      await follow(x1, y1, 2); await sleep(rest); await send('end', f.x, f.y); f = null; await sleep(160);
    },
  };
  return tp;
}
