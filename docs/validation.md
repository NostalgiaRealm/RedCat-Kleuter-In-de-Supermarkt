# Validation

Historical record of 1.0.x. `tools/measure.mjs` was replaced by `tools/kit/check-speed.mjs` in 1.2.0 and is in the git history.

What was checked, how, and what was not. Four kinds of check are kept apart and none stands in
for another:

- **Build**: the recompiler's own report.
- **Node runner** (`tools/run-headless.mjs`): the recompiled projector on virtual time with the
  host in Node; scripted clicks, file/sound/input traces, screenshots. Gameplay paths and timing.
- **Headless Chromium** (`tools/measure.mjs`, Playwright's Chromium 1208, software rendering):
  the built site in a browser with a phone profile; frame times, memory, touch input, resize.
- **Live site** (`tools/site-check.mjs`, `tools/measure.mjs --url https://…`): the public address.

Since 1.1.0 the play-throughs and smoke checks in Firefox, WebKit, Android Chrome (emulator) and the
desktop packages are recorded in [functional-parity.md](functional-parity.md); this file keeps the
measurements. No real phone or tablet was used.

## Build

- `npm run recompile`: 9,467 functions found, 9,433 lifted, 34 not lifted. All 34 are x87
  helpers of the statically linked C runtime (`0x00512f64`–`0x005162d0`) with no caller in the
  lifted code; none was reached in any run.
- Reproducible: two runs give identical `rck1.wasm` (SHA-256 `51b04a95018df922…7456781c0`).

## The path through the game (Node runner)

| Step | Seen |
|---|---|
| Start | `MAIN.DXR` at 1.1 s; `DREF.ini` `[DREF] REF` read from `D:\RCKSETUP\DATA\` (the disc check passes) |
| Logo film | MCI `avivideo` opens `Dxs3.avi`, plays 3.025 s → 10.892 s (7,867 ms = 118 frames × 66.667 ms), `MM_MCINOTIFY`, then `INTRO.DXR` |
| Intro, natural end | intro sounds released and `MENU.DXR` loaded once at 97.17 s; menu music `MUSIC_MN` (loop), `RCZF_01`, then RedCat's `00RCUL01` |
| Intro, click at 40 s | the same three releases, `MENU.DXR` once at 40.00 s, then the same three sounds in the same order and spacing (+85, +259, +517 ms after the load; natural run +84, +258, +516) |
| Menu → each activity → menu | clicks on the five shelves load `GM05`, `GM01`, `GM04`, `GM02`, `GM03`; the back arrow (BTN_BACK) returns to `MENU.DXR` each time |
| GM05 to its end | six words; after the sixth answer `GOVER_01` and back to `MENU.DXR` (313 s in the run below) |

### "Welke letter ontbreekt" (GM05), answered wrong and right

`--gm05-answer`: after each repeat of a word (`…B.WAV`) the runner clicks first a wrong letter,
then the right first letter. One run, 1,500 virtual seconds:

| Word | Narrator | Wrong click → | Right click → |
|---|---|---|---|
| 121 HUIS | Bulldog (BR) | `TS_02` (box turns into a cloud), `05BRFT02` "fout" line, word asked again | `TS_02`, `LB_SHOW`, `WIN`, `05BRGD03` "goed" line, `05BRATH2` |
| 110 BOOT | RedCat (RC) | `05RCFT01`, repeat `05RC110B` | `05RCGD03` |
| 143 ROK | Max (MX) | FT line | GD line |
| 129 MES | BR | FT line | GD line |
| 141 POT | RC, **recording missing** | `05RCFT01` | `WIN`, `05RCGD03`, `05RCATP2` |
| 117 HAAR | MX | `05MXV1A1`…, repeat `05MX117B` | `05MXGD04`, `05MXATH2` |

Then `GOVER_01` and the menu. Narrator, word and level choice come from the game's own
`RandomIndexUnit` and `FE05_WL`; the cue IDs, folders (`WL`, `VG`, `AT`, `FT`, `GD`, `SZ`, `GO`) and
order are the ones in `voice.cpd`.

### The missing recordings

287 entries of `FE_05\AUDIO\VOICE\voice.cpd` name RedCat word files that are not on the disc
(`WL\05RC111B.wav` onward; `05RC110A/B` exist). What the retail program does, from its code:

- **Lingo** (`FE05_FRAME`, `CP_Init` / `exitFrame`): `dsNewSound(path)` is called with the
  listed file and its handle played; the line's cue points (`#end`) are passed by **counting score
  frames** from the `voice.cpd` time list, not by the sound. Nothing checks the result of
  `dsNewSound`.
- **Native** (DSOUNDX `002.x32`, recompiled): `mmioOpen` of the missing file fails, the Xtra makes
  no buffer, `dsPlay` on it plays nothing. No alert, no Lingo error.
- **Run**: RC asks 141 POT at 256.939 s: `mmioOpen …\WL\05RC141A.WAV -> not found`, no sound, next
  line `05RCV1A3` at 257.888 s (0.949 s). For a word that exists, MX 117 HAAR: `05MX117A` at
  285.856 s, next line at 286.892 s (1.036 s). `voice.cpd` gives `#end` at frame 6 for
  `05RC141A` and frame 7 for `05MX117A`; the difference is one 12 fps frame.
  The word is shown, waited for and answered as usual (the run's clicks on 141 are judged
  wrong/right with `FT`/`GD` lines).

**Kept as is**: the word is played silently with its listed timing. Nothing is substituted
(the upstream port fills these with GM02 recordings; this port does not). Confirmed: the Lingo
and the recompiled Xtra code paths above. Inferred: that the retail program on Windows behaves
the same — it runs the same code, but was not run on Windows here.

### One action through every layer

A tap on the letter **A** (wrong for HUIS), Node runner with a `--trace` build,
`--trace msg,ds,input --lingo-calls 155.1,156.2`:

| t (s) | Layer | What |
|---|---|---|
| 155.222 | input | `down` at scene (287,100), from the runner's input queue (the page's `pushInput` path) |
| 155.222 | native | `WM_SETCURSOR`/`WM_LBUTTONDOWN` to the stage window; Director's event dispatch (`0x0040d92d` → `0x004c02b2` → … → `0x00490e3b`) enters the Lingo interpreter `0x004813f8` |
| 155.223 | Lingo | sprite script `FE05_TS` (ctx `4f73b64`) handler 9 = `mouseDown`: `sendSprite(0, #select, pSprite)` |
| 155.223 | Lingo | frame script `FE05_FRAME` (ctx `4f73bbe`) handler 28 = `select`: letter ≠ `pGameWord_Letter`, so `pFR = 3`, `pFS = #BC_AW1`; `#Disable` sent to every letter sprite (`FE05_TS` handler 6, repeated per sprite) |
| 155.243 | Lingo → DSOUNDX | `FE05_TS` `exitFrame`: `dsPlay(pSND_2)` → `ds play TS_02.WAV` |
| 155.3 | picture | the "A" box is replaced by the cloud member (`pWolk_MemList`); screenshot difference at (260,59)–(325,139) |
| 155.505 | Lingo → DSOUNDX | `BC_AW1`: `CP_Init(me, "05BRFT0" & n)` → `ds play 05BRFT02.WAV` (Bulldog says it is wrong) |

Handler numbers are 0-based positions in the scripts' handler lists
(`original-game-decompiled/director/GM05/projectorrays/GM05/casts/Internal/*.ls`).

## Browser (headless Chromium, phone profile)

`node tools/measure.mjs` against the built site on the development server: viewport 800×360 CSS
px, DPR 2, touch, `Emulation.setCPUThrottlingRate` 8, resolution "Automatisch" (canvas 1600×720),
render scale 100 %. The logo and intro are skipped by taps, the menu's spoken lines with the
**Overslaan** button, GM05 is opened by a tap.

**Frame rate** (2026-12-11, development machine):

| Scene | Sample | Display frames | FPS | Frame time p50 / p95 / max | Page draw time mean / p95 / max (draws) | Game thread busy |
|---|---|---:|---:|---|---|---:|
| Logo film (page redraws every frame) | 3.0 s | 181 | 60.1 | 16.66 / 16.67 / 16.67 ms | 1.70 / 6.14 / 7.52 ms (181) | 0.8 % |
| GM05, word on screen | 20.0 s | 1,200 | 60.0 | 16.67 / 16.67 / 16.67 ms | 0.73 / 1.83 / 1.92 ms (56) | 1.7 % |

- *Frame time* is the time between display frames (`requestAnimationFrame`); *page draw* is the
  page's own work for a frame that changed (palette conversion of the 640×480 picture, scaling to
  1600×720, the film), measured with the 8× throttle on. Rendering and score advancement are
  measured apart: the score runs in the game thread (its share of wall time spent working is
  *game thread busy*: 1–2 %); Director presents a picture only when the stage changes, 2.8 per
  second in GM05 at its 12 fps tempo.
- Requirement ≥ 30 FPS: met in this setting (60). Headless Chromium caps at 60; the worst page
  draw (7.5 ms) leaves more than half of a 16.7 ms frame free.

**1.1.0, GM01 (Gatenkaas, the busiest scene: twelve animated cheeses)** (2026-12-21, same profile
and throttle, `tools/measure.mjs --activity GM01`, in a window kept free of other heavy work, host
load 1.6–2.3):

| Scene | Sample | FPS | Frame time p95 / max | Page draw mean / p95 / max (draws) | Game presents/s | Game thread busy |
|---|---|---:|---|---|---:|---:|
| Logo film | 3.0 s | 60.2 | 16.67 / 16.67 ms | 1.68 / 6.41 / 7.30 ms (181) | — | 0.9 % |
| GM01 after the explanation | 20.0 s | 60.0 | 16.67 / 16.67 ms | 0.64 / 1.81 / 2.20 ms (42) | 2.1 | 1.4 % |
| GM05 (comparison, same run conditions) | 20.0 s | 60.0 | 16.67 / 16.67 ms | p95 1.72 ms | — | — |

After resizing to 1180×820 during play, two tapped cheeses were answered by the game (GM01), and a
tapped letter (GM05). Heap headroom (Wasm memory 80 MB) is lowest in GM01: 34.4 MB free (C heap in
use 4.5 MB, high-water 8.7 MB, 50 DirectSound buffers, 5.9 MB decoded sound on the page), against
37.3 MB in GM05 and 42.9 MB during the film. Three menu → GM01 → menu cycles return to the same menu
figures every time (heap in use 2.31 MB, 4 sound buffers, 2.8 MB decoded sound); only the file-piece
cache grows (10.8 → 16.3 MB, budget 24 MB).

**Memory in the browser** (`__game.memory()`; game figures from the game thread, page figures
from the page):

| Moment | Game heap in use / top | VirtualAlloc | File-piece cache | DSOUNDX samples (buffers) | Page: decoded sound | Page: film |
|---|---|---:|---:|---:|---:|---:|
| Logo film playing | 0.72 / 0.74 MB | 13.4 MB | 1.6 MB | 0 | 0 | 1.32 MB decoded + 0.74 MB file |
| Menu | 2.48 / 4.49 MB | 13.7 MB | 5.6 MB | 1.6 MB (5) | 3.1 MB | — |
| GM05 | 4.75 / 6.83 MB | 14.1 MB | 10.5 MB | 3.4 MB (79) | 4.8 MB | — |
| Menu idle after cycle 1…7 | 2.25 / 6.83 MB every time | 14.0–14.1 MB | 10.7 → 22.4 MB, trimmed to 10.5 MB at cycle 7 | 1.4 MB (4) every time | 2.7 MB every time | — |

- Wasm memory 80 MB (fixed, `MEM_PAGES`), headroom 35 MB at GM05.
- No leak across seven menu → GM05 → menu cycles: game heap, `VirtualAlloc`, DirectSound buffers
  and decoded sound return to the same values at every menu idle. The file-piece cache grows by
  the new word recordings of each round until its 24 MB budget, then drops its oldest pieces
  (seen at cycle 7). The page's JS heap goes up and down with garbage collection (7–57 MB).
- **Fixed**: the film player decoded all 118 frames of the logo into bitmaps before playing
  (about 20 MB on the page for 8 seconds); it now decodes each frame when it is due and keeps one
  (1.32 MB in all, including the sound).
- Not available in this Chromium: `performance.measureUserAgentSpecificMemory` (whole-process
  figures).

### Click target after a resize

In GM05 the viewport is changed to 1180×820 (scene 2187×1640 px at x 86) and the letter A is
tapped at its 640×480 position: the game answers (a spoken line starts). The same tap path was used
at 800×360 before. Mouse clicks in the browser pane hit the menu shelves and GM05 at the window's
size of the moment.

## Memory (Node runner)

80 MB of Wasm memory (fixed). Per scene, highest values in one run through all activities:

| Scene | heap top | heap in use (max) |
|---|---:|---:|
| MAIN | 0.74 MB | 0.73 MB |
| INTRO | 6.02 MB | 5.78 MB |
| MENU | 5.95 MB | 2.53 MB |
| GM05 | 6.95 MB | 4.85 MB |
| **GM01** | **9.98 MB** | 4.54 MB |
| GM04 | 6.57 MB | 3.59 MB |
| GM02 | 6.28 MB | 4.18 MB |
| GM03 | 6.47 MB | 4.08 MB |

Plus 14 MB of `VirtualAlloc` regions (the C runtime's and Director's own pools). Highest-load
scene: GM01, about 24 MB of the 80 MB in use; headroom 32 MB at that moment between heap top and
the page area. Seven menu → activity → menu cycles (all five, then GM05 and GM01 again): heap in
use at menu idle 2.25 MB after every cycle, `VirtualAlloc` 13.94 MB after every cycle.

**Fixed**: before, freed `VirtualAlloc` regions were kept apart and could not hold a larger
reservation, so each menu↔GM05 cycle took 0.25 MB more of the page area. They are now merged and
the one next to the page area is handed back: flat after the first cycle. The Wasm memory was
lowered from 192 MB to 80 MB after these numbers.

## Live site (2026-12-11)

- `tools/site-check.mjs --url https://games.nostalgiarealm.com/redcatsupermarkt/`: 2,566 checks
  passed (isolation headers, 26 build files byte for byte, 2,531 disc file sizes, byte ranges,
  404). `rck1.wasm` is sent as `application/wasm`, gzip.
- `tools/measure.mjs --url https://games.nostalgiarealm.com/redcatsupermarkt/` in a fresh headless
  Chromium (same phone profile and 8× throttle): logo and intro skipped by taps, menu line skipped,
  GM05 opened (Max, ZAK); film 60.2 FPS (draw p95 7.7 ms), GM05 60 FPS (draw p95 1.9 ms); the tap
  after resizing to 1180×820 was answered; back to the menu with the same memory figures as
  locally (heap in use 2.25 MB, 4 sound buffers).

## Not checked

- A real phone or tablet, or Safari on Apple hardware (WebKit was run through Playwright on Linux).
  The FPS numbers are from headless Chromium with
  software rendering on a desktop CPU; DevTools' CPU throttle applies to the page's main thread,
  and whether it slows the game's worker thread was not established.
- GM02–GM04 played to the end (opened with one question answered each; GM01 is played through by
  `tools/check-play.mjs`).
- The retail program itself on Windows (behaviour is taken from its code and from the recompiled
  code's runs).
- The options screen of the menu (`MENU`'s options/stop dialogs) beyond loading.
