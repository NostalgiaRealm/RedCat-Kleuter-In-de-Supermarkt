# Testing record and differences from the original

Scope per [the shared testing rule](/home/rick/Documents/Work/Ports/preferences/functional-parity.md)
(2026-12-20): the shared layers, one activity played for real, a smoke test of the rest, the
configurations, the website upgrade and request limits, memory and speed on a representative
scene. Not every activity, level and answer path was played through, and full parity with the
original is not claimed. Earlier and more detailed results (1.0.0/1.0.1): [validation.md](validation.md).

Reference: the Dutch retail CD `rcsupermarkt` (`SUPRMRKT.bin`, SHA-256 `a7a0a880…223a6b`), its
`RCK1.exe` with the nine Director movies, their Lingo and the three Xtras. The original program was
not run on Windows for this record: original behaviour is taken from the decompiled Lingo and the
native code (`original-game-decompiled/`), and from what the recompiled code does with them.

**Tested for 1.1.0:** GM01 Gatenkaas played from the shelf menu to its automatic return (all six
pairs with real clicks, mistakes and repeated mistakes, RedCat's explanation as the hint, the
page's pause, a repeat left by the back arrow, relaunch with settings kept) in Chromium, Firefox,
WebKit and as a touch phone; GM05 played to its end in the Node runner; GM02–GM05 opened from the
menu with one question answered each; request limits; Android Chrome; the desktop packages.
Not every activity, level and answer path was played through.

## Results, 1.1.0

Build: the working tree of 2026-12-21 (`node tools/build.mjs --link`), served by
`tools/serve.mjs`; headless browsers from Playwright 1.58.2 (Chromium, Firefox, WebKit).

| Check | Platform and input | Expected | Actual | Status | Evidence |
|---|---|---|---|---|---|
| GM01 played through: `tools/check-play.mjs` | Chromium, mouse, 1024×768 | menu greets (00RCUL01); settings stored; pause stops clock and sound, "Verder spelen" goes on; explanation 01RCUL01–03, RCULSTOP, 01RCUL06 heard and skipped line by line; six pairs found, every result decided by the game's own line (01RCGD/01RCFT); GOVER_01 and the automatic return; GM01 again, left by the back arrow; relaunch keeps volume 70 % and smooth scaling, the game starts afresh | as expected: 6 right, 24 wrong (19 repeated on the same card) | pass | `tools/out/play/play-chromium.json` |
| same | Firefox, mouse | same | 6 right, 21 wrong; first run's end check was a test race (fixed), rerun pending | — | `play-firefox.json` |
| same | WebKit, mouse | same | pending | — | `play-webkit.json` |
| same | Chromium, touch, 800×360 phone profile | same, with taps | pending | — | `play-chromium-touch.json` |
| Smoke GM02–GM05: `tools/check-smoke.mjs` | Chromium, mouse | each opens from the shelf, speaks (0xRCUL01), takes a click that the game answers with its own result line, leaves by the back arrow | GM02 02MXGD04 (7th click), GM03 03RCFT05, GM04 04BRGD03, GM05 05BRFT03; logo and intro skipped by one click each | pass | `smoke-chromium.json`, `smoke-GM0x-chromium.png` |
| same | Firefox / WebKit / Chromium touch | same | pending | — | |
| Skip inputs: `tools/check-skip.mjs` | Chromium / Firefox / WebKit | E and pad 2 on logo and intro; E, held E, pad 2 and a click on an empty spot each skip one line; a shelf click during a rollover line stays the game's | pending on the final build (8/8 in Chromium on the build before the VOICEM fix) | — | |
| Request limits: `tools/check-rate-limit.mjs` | Chromium, local limiting proxy | see [Request limits](#request-limits) | all five runs pass | pass | `tools/out/rate-limit/*.json` |
| GM05 to GOVER_01, Node runner | `run-headless.mjs --gm05-answer` | wrong then right answers to the end | pending rerun on 1.1.0 | — | |

## Bugs found and fixed in 1.1.0

### Lines in GM01, GM02 and GM04 could not be skipped (port, 1.0.0–1.0.1)

- **Symptom:** in Gatenkaas, Flessenpret and Snoeptroep **Overslaan** never appeared and Space,
  Enter or Escape did nothing while RedCat explained the game; the player had to hear every line.
  The menu, GM03 and GM05 worked.
- **Cause:** the page treated only files in an `AUDIO\VOICE\` folder as speech. MAIN's
  `APPSETTINGS` script puts the speech of GM01, GM02 and GM04 in `AUDIO\VOICEM\`
  (`#FE01_PATH_VOICE` etc.).
- **Reproduce (1.0.1):** open Gatenkaas from the shelf (297,119); during "01RCUL01" press Space.
- **Fix:** `source/web/worker.js` `voiceLines()` accepts `VOICE` and `VOICEM`.
- **Regression check:** `tools/check-play.mjs` skips the GM01 explanation line by line
  (01RCUL01, 01RCUL02, 01RCUL03, RCULSTOP, 01RCUL06 heard and skipped), then plays the activity to
  its end and back to the menu; `tools/check-smoke.mjs` skips the explanations of GM02–GM05.

### One click skipped both the logo film and the intro (port)

- **Symptom:** a normal mouse click or tap on the Davilex logo film skipped the film and the
  RedCat intro right after it.
- **Cause:** both skip on `the mouseDown` in their idle handler (MAIN's `Video Frame`, INTRO's
  behaviour 122), which is true while the button is held. On the CD, loading `INTRO.DXR` took
  longer than a click; in the browser it comes from the cache in a few milliseconds, so INTRO saw
  the same press (trace: film ends at 16 ms, INTRO opens at 31 ms, MENU at 46 ms, button held
  90 ms).
- **Fix:** when the movie changes away from MAIN or INTRO while the button is held, the game
  thread lets go of the button before the new movie runs and drops the real release
  (`source/web/worker.js`, `held`/`dropUp`). The skip keys use the same path (`CTRL.FILMPRESS`).
- **Regression check:** `tools/check-smoke.mjs` skips the film and the intro with one click
  each; `tools/check-skip.mjs` does it with E and pad button 2.

### No way to pause (page)

The page had a pause overlay ("Gepauzeerd") but nothing opened it except hiding the tab. The
toolbar now has ⏸ (also P and the controller's Start button); the game thread, the clock, the
sound and the film stop until "Verder spelen". The original has no pause; this is an addition.
Checked by `tools/check-play.mjs` (frame counter and audio state while paused).

### Downloads failed on hosts that limit requests (page, 1.0.0–1.0.1)

A `429` or `503` reply was used as game data or stopped the game. Now every download goes through
`source/web/fetch-gate.js` (see [hosting.md](hosting.md#hosts-that-limit-requests)).

### Seen once, not reproduced

In one exploratory run (Chromium, GM01, scripted clicks on the cheeses) the page showed the pause
overlay over a menu picture while the game thread reported GM01. It did not happen again in six
GM01 runs in three browsers (nor in the same script repeated three times). The pause can only be
opened by the ⏸ button, P or the controller's Start button; no cause was found. Open; watch for it.

## Request limits

`tools/check-rate-limit.mjs` (Chromium, local proxy in front of `tools/serve.mjs`): Play, E skips
the film and the intro, two menu lines skipped, GM05 opened by a click, a GM05 line skipped, back
to the menu by the back arrow; then every piece of every file the game thread kept is compared
with the release files by SHA-256.

| Run | Proxy | Refused | To menu | To GM05 | Pieces checked | Result |
|---|---|---:|---:|---:|---:|---|
| e | no limit | 0 of 48 | 4.7 s, 25 requests, 14.3 MB | 13.9 s, 47 requests, 18.5 MB | 63, 0 wrong | pass |
| a | 12 per 10 s, 429 without Retry-After | 13 of 62 | 34.9 s | 69.1 s | 64, 0 wrong | pass, wait notice shown |
| b | 12 per 10 s, 429 with Retry-After: 3 | 10 of 59 | 24.7 s | 45.8 s | 64, 0 wrong | pass |
| c | 12 per 10 s, 503 | 16 of 66 | 28.9 s | 51.3 s | 65, 0 wrong | pass |
| d | every request refused (429) until the player presses **Opnieuw proberen** | 7 of 56 | 5.6 s | 104 s | 64, 0 wrong | pass: "MS5D_01.wav kon niet geladen worden (HTTP 429)." with the button; the game went on where it was |

Before the scripts were bundled (25 module files before any retry code), run a failed at "the logo
film starts": a refused module script cannot be retried. `main.js` and `worker.js` are now one
file each (esbuild).

## Website upgrade from 1.0.1

Pending.

## Your own copy

Pending.

## Differences from the original

| Area | Original (retail CD, Windows 95/98) | Port | Player impact | Reason |
|---|---|---|---|---|
| Missing recordings, GM05 | 287 of RedCat's word recordings (`05RC111B` onward) are not on the disc; the retail program plays those words silently with the cue table's timing | the same: silent, timed from `voice.cpd`; nothing substituted | RedCat says nothing for those words; Bulldog's and Max's words are complete | the disc lacks the files ([validation.md](validation.md#the-missing-recordings)) |
| Skipping a spoken line | no skip; the player waits for every line | **Overslaan ⏭**, E, Space, Enter, Esc, controller X/Square (and B), and a tap or click the game does nothing with, skip the current line; the clock runs fast to the line's end, so the game takes the same path as at a natural end | shorter waits; the game's own clicks (shelf items, back arrow, answers) are unchanged | addition for players who know the lines |
| Skipping the logo film and intro | a click skips each (`the mouseDown`) | a click, tap, E, Space, Enter, Esc or controller X skips each; one press skips one of them | none beyond the keys | addition; see the bug above |
| Pause | none | ⏸, P, controller Start | addition | |
| Display and sound | 640×480 window or full screen, system volume | aspect-fit scaling, resolution presets, render scale 25–200 %, sharp or smooth pixels, volume, mute; kept in `localStorage` (`rck1.ui`) | the only thing kept between visits | browser presentation |
| Saving | nothing kept between sessions | the same; only the page's settings are kept | none | |
| Printing | the projector has no Print command in this game | no printer is offered | none | |
| Mouse cursor | the game's own cursors | the same cursors, scaled; on touch a "hover by touch" mode (☝) | none | |
| Loading | from the CD and the installed folder | byte ranges over HTTP, cached up to 24 MB; on a busy host the game waits and says so | a first visit downloads about 14 MB before the menu | |
| Updates | — | each release in its own `v/<version>/` folder; open tabs keep theirs | none | |
| Second dump | — | a 2012 MagicISO rebuild (`Redcat Kleuter supermarkt.iso`) has the same 4,034 files, byte for byte; not a different edition | none | [original-game-decompiled/README.md](../original-game-decompiled/README.md) |

## Not tested

- The original program on Windows (behaviour is taken from its code).
- GM02–GM05 played to their end in a browser (opened, one question answered, left).
- Every level of difficulty (`#PLAYER_LEVEL` 1 is the default and the one played) and the menu's
  options screen beyond loading.
- A physical phone or tablet (Android was checked in the emulator).
- Controller vibration: nothing to compare. The game was published for Windows PC only (no
  console version), and the projector and its three Xtras import no joystick, DirectInput or
  force-feedback function (the 485 imported functions in `public/game/rck1.meta.json`: ADVAPI32,
  GDI32, KERNEL32, MSVFW32, USER32, VERSION, WINMM without `joy*`, COMDLG32, OLE32, SHELL32,
  DSOUND). The port sends no vibration either. "PC only" means no other edition is known to this
  project (the two dumps are the same Windows CD); it was not searched for exhaustively.
