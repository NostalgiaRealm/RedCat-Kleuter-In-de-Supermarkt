// A finger as a touchpad: slide = move, tap = click, hold still then slide = drag. Knows nothing of the game or
// the page: the port passes what to do, in CSS pixels. Written for this port; free of game rules, so other
// point-and-click ports can copy the file as it is.
//   createTouchCursor({ move(dx, dy), press(), release(cancelled) }) → { down, slide, up, cancel, held }
const HOLD_MS = 400;                                   // still this long: the button goes down
const TAP_SLOP = 14, SLOP = 6, TAP_MS = 180;           // a quick tap may wobble more than a slow, precise slide
const CLICK_MS = 120;                                  // how long a tap holds the button (programs that poll it)
const gain = (speed) => Math.min(2.2, 0.8 + 1.1 * speed);   // speed in CSS px per ms: slow is precise, fast crosses the picture

export function createTouchCursor({ move, press, release }) {
  let f = null, holdTimer = 0, clickTimer = 0;
  const endClick = (cancelled) => { if (!clickTimer) return; clearTimeout(clickTimer); clickTimer = 0; release(cancelled); };
  return {
    get held() { return !!(f && f.held); },
    down(x, y, t) {
      clearTimeout(holdTimer);
      const mine = f = { x, y, t0: t, t, moving: false, held: false };
      holdTimer = setTimeout(() => { if (f !== mine || f.moving) return; endClick(false); f.held = f.moving = true; press(); }, HOLD_MS);
    },
    slide(x, y, t) {
      if (!f) return;
      const dx = x - f.x, dy = y - f.y;
      if (!f.moving) {
        if (Math.hypot(dx, dy) < (t - f.t0 < TAP_MS ? TAP_SLOP : SLOP)) return;
        clearTimeout(holdTimer);
        f.moving = true; f.x = x; f.y = y; f.t = t;    // starts here, without a jump
        return;
      }
      const g = gain(Math.hypot(dx, dy) / Math.max(4, t - f.t));
      f.x = x; f.y = y; f.t = t;
      if (dx || dy) move(dx * g, dy * g);
    },
    up(x, y, t) {
      if (!f) return;
      this.slide(x, y, t);
      clearTimeout(holdTimer);
      const { moving, held } = f;
      f = null;
      if (held) release(false);
      else if (!moving) { endClick(false); press(); clickTimer = setTimeout(() => { clickTimer = 0; release(false); }, CLICK_MS); }
    },
    /** The finger was taken away by the system, a pause or another gesture: nothing stays pressed. */
    cancel() {
      clearTimeout(holdTimer);
      const held = f && f.held;
      f = null;
      endClick(true);
      if (held) release(true);
    },
  };
}
