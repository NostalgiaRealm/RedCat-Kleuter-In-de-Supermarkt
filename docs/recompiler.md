# How the port works

The original Windows program, `RCKSETUP/LOCAL/RCK1.exe` (Macromedia Director 6.5r1 projector) and
its three Xtras, is translated from x86 machine code to one WebAssembly module ahead of time. That
module is the Director runtime: it opens the original protected movies (`MAIN.dxr`, `INTRO.dxr`,
`MENU.dxr`, `GM01`–`GM05.dxr`) and runs their authored Lingo bytecode with its own interpreter,
unchanged. What Windows used to provide (windows, GDI drawing, files, timers, DirectSound, MCI
video) is answered by a JavaScript host that behaves as a Windows 95 machine with the game
installed would.

## Three layers, accounted separately

| Layer | What it is | Where it runs | Changed? |
|---|---|---|---|
| **x86 code** | `RCK1.exe` (9,326 functions in Ghidra's list), `001.x32` DirectOS, `002.x32` DSOUNDX, `003.x32` FileIO | `public/game/rck1.wasm`, made by `tools/recomp/` | No. 9,433 functions lifted; 34 not lifted, all unreachable (below). 34 C runtime helpers are replaced by the recompiler's own (memset/memcpy/ftol and the x87 math helpers `_CIsin` etc., mapped to the host's `Math`) |
| **Lingo** | 168 scripts, 1,074 handlers in the nine movies, plus the six `voice.cpd` cue tables read at run time | the projector's own Lingo VM inside `rck1.wasm` (interpreter loop `0x004813f8`) | No. The `.dxr` files are served byte for byte from the disc |
| **Browser services** | the Win32 API the code imports (KERNEL32, USER32, GDI32, WINMM, DSOUND, MCI), drawing to the page, sound, the film decoder, input, settings | `source/host/*.js` (game thread), `source/web/*.js` (page) | New. Listed below |

Nothing of the game is reimplemented in JavaScript: no activity, rule, cue table or timing.

## The build

```bash
npm run recompile
```

`tools/recomp/build.py` (Python 3 + capstone, ten seconds) reads the four modules from
`original-game-decompiled/original/disc/RCKSETUP/LOCAL/` and Ghidra's function lists from
`original-game-decompiled/decompiled/<module>/functions.csv`, and writes

| File | What |
|---|---|
| `public/game/rck1.wasm` | the code (7.7 MB) |
| `public/game/rck1.meta.json` | module bases, memory layout, the 485 imported Win32 functions (thunks), exception tables |
| `public/game/rck1.codemap.bin` | the native-address map: for every byte of x86 code, the Wasm function that holds it (indirect calls, callbacks, return addresses) |

The build is reproducible: two runs give the same `rck1.wasm` (SHA-256 `51b04a95…81c0` for
version 1.0.0). The recompiler is the one of the Maisy's Playhouse port (which came from A2
Racer 4); every function gets the signature `(esp, eax, ecx, edx) → (esp, eax)`.

| Module | Loaded at | Preferred base | Note |
|---|---|---|---|
| RCK1.exe | 0x00400000 | 0x00400000 | no `.reloc` section: data words that point into code are found by scanning (`recompile.py`, `word_sites`) |
| 001.x32 DirectOS | 0x00600000 | 0x10000000 | relocated with its `.reloc` |
| 002.x32 DSOUNDX | 0x00610000 | 0x10000000 | relocated |
| 003.x32 FileIO | 0x00630000 | 0x10000000 | relocated |

Memory: stack 0x100000–0x3E0000, heap from 0x1800000, 80 MB of Wasm memory in all (1,280 pages,
fixed; `MEM_PAGES` in `recompile.py`). The highest-load scene (GM01) uses about 24 MB of it
(`validation.md`).

**Not lifted (34)**: x87 helpers inside the statically linked C runtime (`0x00512f64`–`0x005162d0`)
whose stack depth the lifter cannot prove. None of them has a caller in the lifted code
(`callers=0` in the build log): they are reached only through the `_CI*` math entry points, which
are replaced. A call to one would stop the game with a named error; none was seen in any run.

## The host (`source/host/`)

| File | Covers |
|---|---|
| `machine.js` | loading the module, memory views, thunks, calling into the recompiled code |
| `kernel32.js` | files (through `vfs.js`), heap and handles, `VirtualAlloc`/`VirtualQuery` with real reserve/commit regions, profile (INI) reading, time, threads as far as Director uses them |
| `user32.js` | windows, messages, timers, cursor, input, the stage window |
| `gdi32.js` | DCs, bitmaps, DIB sections, palettes, blits, text |
| `winmm.js` | `timeGetTime`, `mmioOpen` & co. (WAV files for DSOUNDX), wave-out |
| `dsound.js` | `DirectSoundCreate` and its buffers for DSOUNDX; the samples go to the page (`web/dsound-sink.js`) |
| `mci.js` | the MCI `avivideo` device Director opens for the logo film (below) |
| `vfs.js` | the disc as `D:\` and the installed folder `C:\Program Files\Davilex\RCK1\`, case-insensitive |
| `eh.js` | MSVC C++ exception unwinding |
| `extra.js` | the remaining RCK1-only calls |

### Findings that had to be right

- **Director's Lingo stack check** (`0x004ad7a8`) calls `VirtualQuery` on a local and stops the
  script with error 2 (silently) when less than 90,000 bytes remain above the allocation base.
  `VirtualQuery` on a stack address must therefore report `AllocationBase` = the stack's low end;
  with the page's own address every `sendSprite(0, …)` stopped and the menu froze.
- **The C runtime heap** reserves with `VirtualAlloc(MEM_RESERVE)` and commits pages later, then
  walks its regions with `VirtualQuery`; a host that commits on reserve sent it into an 89-second
  loop before the menu. Freed regions are merged and handed back, so menu↔activity cycles reuse
  them (`validation.md`, memory).
- **The film**: Director drives it through `mciSendCommandA` and sends every command twice, first
  with `MCI_TEST`. `mci.js` answers the test without effect, reports the film's real length,
  frame rate and audio, and posts `MM_MCINOTIFY` when the clock passes the end. `MAIN`'s
  `Video Frame` behaviour then ends the film by `movieTime = duration`, as on Windows.
- **Paths**: `DREF.ini` (`[DREF] REF=DAVI199901`) is read from the disc, `voice.cpd` through the
  FileIO Xtra, `Data2\*.wav` from the installed folder; all case-insensitive.

## The page (`source/web/`)

- `worker.js`: the game thread. Runs the module, fetches disc files by 256 KB pieces on first
  read (cache budget 24 MB), keeps a virtual clock, sends picture, sound and film messages.
- `main.js`: canvas, display menu, input (mouse, touch, keyboard, gamepad), sound output, skip.
- `dsound-sink.js`: Web Audio side of DirectSound buffers (play, stop, loop, volume, pan, rate,
  position).
- `video.js` + `third_party/indeo4.js`: decodes `Dxs3.avi` (Indeo 4.1, LGPL decoder from the
  upstream port, see `third_party/README.md`) and draws it where Director placed the MCI window.

### Display

- The 640×480 stage is fitted to the window keeping its aspect (letter- or pillarboxed).
- **Resolution**: Automatisch (the window's device pixels), or 640×480 (original), 1280×960,
  1920×1440, 2560×1920. **Render scale** 25–200 %. **Beeld**: sharp pixels or smooth.
- MSAA is not offered: the game is 2D bitmaps blitted at integer positions; there are no edges to
  antialias. Scaling quality is the "Beeld" choice.
- These preferences (and volume, touch hover, controller speed) are stored in `localStorage`
  key `rck1.ui`, apart from the game. The game itself stores nothing: the retail version writes
  no file and no registry key (FileIO is only used to read), so every visit starts fresh, as
  every start of the original did.

### Input

Mouse; touch (a tap is a click; optional "touch points without clicking" for hovering);
keyboard (passed to the game; Space/Enter/Escape skip a spoken line); a gamepad drives a
virtual pointer. Clicks are mapped through the current scene rectangle, so they hit the same
640×480 point at any window size.

### Skipping

- **Logo film and intro**: the original's own click-to-skip (`the mouseDown` polled in the
  idle handlers of `MAIN` and `INTRO`'s behaviour 122). Kept as it is: a click or tap of at least
  one game tick skips. Nothing is added.
- **Spoken explanations** (any non-looping DirectSound buffer whose file is under
  `AUDIO\VOICE`): the page shows **Overslaan ⏭** while one plays (Space/Enter/Escape do the
  same). Skipping does not jump in the game: the game thread mutes the sound and runs its clock
  ahead without waiting, so the line ends, the projector sees it end exactly as it would
  naturally, and the score and Lingo go on from there with the same events in the same order.
  Input that arrives during the fast-forward is dropped; looping music is restarted at the
  position it would have reached. One press skips one line; the next line plays normally.
- Natural end and skip reach the same state once (`validation.md`, "Intro").

## Tracing one action

`tools/run-headless.mjs --lingo-calls a,b` (with a build made with `--trace`) prints each change
of the Lingo VM's current script context (`0x535d6e`) and handler index (`0x535d72`). The
handler index is 0-based in the script's handler list (`director/<MOVIE>/projectorrays/…/*.ls`).
The trace of a tap on a letter is in `validation.md`.
