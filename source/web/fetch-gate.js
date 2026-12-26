// Downloads that survive a web host with a request limit (docs/hosting.md, "Hosts with a request
// limit"). Such a host answers 429 (or 503) for a while. Every game download then waits together
// and tries again, instead of taking the error page for game data: one gate per context, and in
// this game all downloads after start-up come from the game thread (worker.js), so one gate holds
// them all. Adapted from A2 Racer 4 (source/fetch-retry.js).
//
// Waits: Retry-After (seconds or a date) when the host sends it, otherwise 1, 2, 4, 8, 16 and 30 s;
// at most 30 s a wait. After ROUNDS refusals in a row with no good answer in between, or TRIES for
// one file, the download fails with the file and status; the caller asks the player to retry.
// A response is used only when it is what was asked for: 200 for a whole file, 206 with the exact
// Content-Range and length for a range (a full 200 to a range request is accepted when it is the
// whole file, and the range is cut from it). Never an error page.
// A 206 with the right Content-Range but too few bytes counts as a refusal: Chromium joins a cached piece with a
// network piece into one answer, and when the host refuses the second piece the answer simply ends early.
const BUSY = new Set([429, 503]);
export const ROUNDS = 7;
const TRIES = 12;
const MAX_WAIT_MS = 30000;

let resumeAt = 0;   // performance.now() before which no request goes out
let rounds = 0;
let notice = null;  // notice({ state: 'wait', ms, url, status }) | notice({ state: 'ok' })
let waiting = false;
const counts = { requests: 0, refused: 0 };

/** fn gets { state: 'wait', ms, url, status } when downloads wait and { state: 'ok' } after. */
export function onServerBusy(fn) { notice = fn; }
/** Requests sent and refused (429/503) through this gate. */
export function gateCounts() { return { ...counts }; }

/** Retry-After is a number of seconds or an HTTP date. attempt 0 waits 1 s. */
export function waitTime(retryAfter, attempt) {
  const asked = retryAfter ? (/^\s*\d+\s*$/.test(retryAfter) ? Number(retryAfter) * 1000 : Date.parse(retryAfter) - Date.now()) : 0;
  return Math.min(MAX_WAIT_MS, Math.max(1000 * 2 ** Math.min(attempt, 5), asked || 0));
}

/** An answer that ended early: a reader returns it. */
const SHORT = Symbol('short');
export class HttpError extends Error {
  constructor(url, status, detail) { super(`${url}: HTTP ${status}${detail ? ' (' + detail + ')' : ''}`); this.url = url; this.status = status; }
}

const good = () => { rounds = 0; if (waiting) { waiting = false; if (notice) notice({ state: 'ok' }); } };
/** A refusal: when the request went out after the last pause began, a new pause. */
const refused = (url, status, retryAfter, sentAt) => {
  counts.refused++;
  if (sentAt >= resumeAt) {
    const ms = waitTime(retryAfter, rounds++);
    resumeAt = performance.now() + ms;
    waiting = true;
    if (notice) notice({ state: 'wait', ms, url, status });
  }
  return rounds >= ROUNDS;
};

/** Checks a range answer; returns the bytes asked for, or throws. */
function rangeBytes(url, status, contentRange, buf, start, len, size) {
  if (status === 206) {
    const m = /^bytes (\d+)-(\d+)\/(\d+|\*)$/.exec(contentRange || '');
    if (!m || Number(m[1]) !== start || Number(m[2]) !== start + len - 1 || (size !== undefined && m[3] !== '*' && Number(m[3]) !== size)) throw new HttpError(url, status, `Content-Range "${contentRange}" for ${start}+${len}`);
    if (buf.length < len) return SHORT;
    if (buf.length !== len) throw new HttpError(url, status, `${buf.length} bytes for ${len}`);
    return buf;
  }
  if (status === 200) {
    // the host ignored Range: only the whole, right-sized file is usable
    if (buf.length < (size ?? start + len)) return SHORT;
    if (size !== undefined && buf.length !== size) throw new HttpError(url, status, `${buf.length} bytes, file has ${size}`);
    return buf.subarray(start, start + len);
  }
  throw new HttpError(url, status);
}

/**
 * The address for asking again after a short answer: a synchronous request cannot pass the cache in every browser
 * (WebKit and Firefox may hand back the short body they kept), another address does. Servers ignore the addition.
 */
const askAgain = (url) => `${url}${String(url).includes('?') ? '&' : '?'}retry=${Date.now().toString(36)}`;

/**
 * A synchronous GET of a whole file (start undefined) or a range, for the game thread. Waits by
 * blocking this thread (wait(ms), Atomics.wait in a worker). size: the file's length, checked.
 */
export function syncGet(url, start, len, size, wait) {
  for (let tries = 1; ; tries++) {
    for (let left = resumeAt - performance.now(); left > 0; left = resumeAt - performance.now()) wait(left);
    const sentAt = performance.now();
    const x = new XMLHttpRequest();
    x.open('GET', tries > 1 ? askAgain(url) : url, false);
    x.responseType = 'arraybuffer';
    if (start !== undefined) x.setRequestHeader('Range', `bytes=${start}-${start + len - 1}`);
    counts.requests++;
    try { x.send(); } catch (e) { if (tries >= TRIES) throw new HttpError(url, 0, 'network error'); wait(1000); continue; }
    if (BUSY.has(x.status)) {
      if (refused(url, x.status, x.getResponseHeader('Retry-After'), sentAt) || tries >= TRIES) throw new HttpError(url, x.status);
      continue;
    }
    const buf = new Uint8Array(x.response || new ArrayBuffer(0));
    const out = start === undefined && x.status === 200 && buf.length < size ? SHORT : start === undefined
      ? (x.status === 200 && (size === undefined || buf.length === size) ? buf : (() => { throw new HttpError(url, x.status, x.status === 200 ? `${buf.length} bytes, file has ${size}` : ''); })())
      : rangeBytes(url, x.status, x.getResponseHeader('Content-Range'), buf, start, len, size);
    if (out === SHORT) {
      if (refused(url, x.status, null, sentAt) || tries >= TRIES) throw new HttpError(url, x.status, `${buf.length} bytes for ${len ?? size}`);
      continue;
    }
    good();
    return out;
  }
}

/**
 * fetch through the gate: a 200 answer, as read(response) makes of its body. A body that ends early, for which read
 * returns SHORT, waits like a refusal and is asked again past the browser's cache, which may have kept it. The browser
 * itself reports nothing when the host announced no length.
 */
export async function fetchOk(url, read, options) {
  for (let tries = 1; ; tries++) {
    for (let left = resumeAt - performance.now(); left > 0; left = resumeAt - performance.now()) await new Promise((r) => setTimeout(r, left));
    const sentAt = performance.now();
    counts.requests++;
    let r;
    try { r = await fetch(url, tries > 1 ? { ...options, cache: 'reload' } : options); } catch (e) { if (tries >= TRIES) throw new HttpError(url, 0, 'network error'); await new Promise((res) => setTimeout(res, 1000)); continue; }
    if (r.status === 200) {
      let body = SHORT;
      try { body = await read(r); } catch (e) { if (!(e instanceof TypeError)) throw e; }   // the connection broke
      if (body !== SHORT) { good(); return body; }
      if (refused(url, 200, null, sentAt) || tries >= TRIES) throw new HttpError(url, 200, 'incomplete download');
      continue;
    }
    if (!BUSY.has(r.status)) throw new HttpError(url, r.status);
    if (refused(url, r.status, r.headers.get('Retry-After'), sentAt) || tries >= TRIES) throw new HttpError(url, r.status);
  }
}

// --- readers for fetchOk: what a body must be to be complete ---------------------------
/** The bytes, all that the file has (size), or that the host announced. */
export const bytesOf = (size) => async (r) => {
  const b = new Uint8Array(await r.arrayBuffer());
  return b.length < (size ?? (r.headers.get('Content-Encoding') ? 0 : Number(r.headers.get('Content-Length')))) ? SHORT : b;
};
/** A list. One that ends early does not parse. */
export async function jsonOf(r) {
  const text = await r.text();
  try { return JSON.parse(text); } catch (e) { return SHORT; }
}
/**
 * The compiled program. One that ends early does not compile. Never compiled while it arrives
 * (compileStreaming): Firefox then gives no answer at all when the program ends early.
 */
export async function programOf(r) {
  const b = await r.arrayBuffer();
  try { return await WebAssembly.compile(b); } catch (e) { if (e instanceof WebAssembly.CompileError) return SHORT; throw e; }
}
