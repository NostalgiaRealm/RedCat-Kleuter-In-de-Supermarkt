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

## Results, 1.2.0 (2026-12-30)

One round on the release build (`dist/` of 1.2.0). Results and pictures are written to `work/kit/` and `tools/out/`, which are not in the repository.

| Check | Where | Result |
|---|---|---|
| `check-play.mjs`: GM01 from the shelf to its automatic return, mistakes, pause, repeat, relaunch | Chromium, Firefox, WebKit; Chromium with a finger sliding the hand | 16/16 each |
| `check-smoke.mjs`: GM02–GM05 opened, one question answered, left | the same four | 15/15 each |
| `check-skip.mjs` | Chromium, Firefox, WebKit | 8/8 each |
| `check-touch.mjs`: slide, tap, drag of the music slider, nothing stays pressed, three fingers, direct tapping when turned off, old settings of 1.1.3, Overslaan clear of the toolbar | Chromium with real touch events, also 390×760 upright; Firefox and WebKit with pointer events made in the page, without the three-finger tap | 12/12, 12/12, 11/11, 11/11 |
| `check-controls.mjs pad` and `overlay`: launch to relaunch by controller, unplugged while dragging; F9, held Select and "Toon knop Overslaan" in every combination with each way to skip | Chromium, Firefox, WebKit; a simulated controller | 11/11 and 21/21 each |
| `kit/check-browsers.mjs`, also `--phone` | Chromium, Firefox, WebKit | 7/7 each |
| `kit/check-limit.mjs`: 8 requests per 4 s, 429 with and without `Retry-After`, 503, data answers cut in half | Chromium | all pass; 64 requests and 20.1 MB without a limit |
| `check-short-answers.mjs` | three browsers | pass |
| `check-upgrade.mjs` from the live 1.1.3, local copy | Chromium, Firefox | all pass |
| `kit/check-android.mjs`: real taps for the page's buttons, touch events for the game, turned during play, Chrome closed and opened | emulator, Android 15, Chrome 159 | 9/9 |
| `kit/check-speed.mjs`: GM01, 800×360 at 2 pixels | Chromium | 2.5 ms of processor time per picture (4 or less is enough). The game only draws when something changes, 7 pictures a second here, and keeps its thread busy 2% of the time. Page 2.6 MB and game 84 MB, level over four rounds |

Released packages, built from the tag:

- Linux tar.gz and the content of the AppImage: `kit/check-app.mjs` 8/8 each. The AppImage file itself showed its start screen on the host.
- Windows installer and zip, Wine 11.23, fresh prefixes: start screen visible 3 s after each of two cold starts without input, then 5/5 and after a restart 4/4 each.
- macOS: signatures and sealed files read back on Linux. Not started.
- A fresh clone of the GitHub tag builds the same files as the released web zip.
- Live switch from 1.1.3 in Chromium: a returning player, an open tab and a clean profile, all pass. Both hosts have the same 12 files.

No flicker comparison and no check of frames between steps: the port shows only whole pictures that the original drawing code finished, and adds none in between.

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
| GM01 played through: `tools/check-play.mjs` | Chromium, mouse, 1024×768 | menu greets (00RCUL01); settings stored; pause stops clock and sound, "Verder spelen" goes on; explanation 01RCUL01–03, RCULSTOP, 01RCUL06 heard and skipped line by line; six pairs found, every result decided by the game's own line (01RCGD/01RCFT); GOVER_01 and the automatic return; GM01 again, left by the back arrow; relaunch keeps volume 70 % and smooth scaling, the game starts afresh | as expected; 16/16 on the final build (also: a tap beside the open settings panel closes it). Earlier run: 6 right, 24 wrong (19 repeated on the same card) | pass | `tools/out/play/play-chromium.json` |
| same | Firefox, mouse | same, plus a tap beside the open settings panel closes it | 6 right, 25 wrong (20 repeated); 16/16 (the first run's end check was a race in the test, fixed) | pass | `play-firefox.json` |
| same | WebKit, mouse | same | 16/16 on the final build; earlier run 6 right, 20 wrong (15 repeated) | pass | `play-webkit.json` |
| same | Chromium, touch (CDP touch events), 800×360, DPR 1, phone profile | same, with taps | 6 right, 20 wrong (15 repeated); 16/16 | pass | `play-chromium-touch.json` |
| Smoke GM02–GM05: `tools/check-smoke.mjs` | Chromium, mouse | each opens from the shelf, speaks (0xRCUL01), takes a click that the game answers with its own result line (GD = right, FT = wrong, WC), leaves by the back arrow | GM02 02MXGD04 (7th click), GM03 03RCFT05, GM04 04BRGD03, GM05 05BRFT03; logo and intro skipped by one click each | pass | `smoke-chromium.json`, `smoke-GM0x-chromium.png` |
| same | Firefox, mouse | same | 15/15: 02BRGD02, 03RCFT03, 04BRFT03, 05MXFT01 | pass | `smoke-firefox.json` |
| same | WebKit, mouse | same | 15/15: 02BRFT03, 03RCFT04, 04BRGD02, 05MXFT03 | pass | `smoke-webkit.json` |
| same | Chromium, touch, 800×360 | same, with taps (logo and intro skipped by one tap each) | 15/15: 02RCFT01, 03RCGD05, 04MXFT04, 05BRFT03 | pass | `smoke-chromium-touch.json` |
| Skip inputs: `tools/check-skip.mjs` | Chromium / Firefox / WebKit, keyboard, simulated gamepad (`window.__pad`), mouse | E and pad 2 on logo and intro; E, held E, pad 2 and a click on an empty spot each skip one line; a shelf click during a rollover line stays the game's | 8/8 in each | pass | console output |
| Request limits: `tools/check-rate-limit.mjs` | Chromium, local limiting proxy | see [Request limits](#request-limits) | all five runs pass | pass | `tools/out/rate-limit/*.json` |
| GM05 to GOVER_01, Node runner | `run-headless.mjs --gm05-answer`, virtual time 320 s | wrong then right answers to the end | 18 words asked and answered, `GOVER_01` at 308.8 s; 287 RedCat words silent as on the disc | pass | `tools/out/shot-final.png` |
| Android Chrome: `tools/check-android.mjs` | emulator `RedCat_Phone` (Android 15, Google APIs Play Store image, 1080×2400, DPR 2.625), Chrome 124; a real screen tap (`adb input tap`) on Play, CDP touch for the rest | touch reaches the page as touch; taps skip the logo and intro one at a time; toolbar buttons ≥ 44×44 CSS px and Overslaan clear of them in both orientations; GM05 speaks; a tapped letter tile is answered by the game before and after rotating during play; back arrow; volume kept after reload | 13/13 after the toolbar fix (first run: buttons 36×36 in portrait, squeezed to 36×26 in landscape) | pass | `tools/out/android/` |
| Desktop, Linux tar.gz: `tools/check-desktop.mjs` | the released `-linux-x64.tar.gz` unpacked, fresh profile (Electron 44.9.2) | isolated `rck1://game/` page of v1.1.0; Play; logo and intro skipped by a click each; the menu speaks; GM05 opens and speaks with sound decoded; no request outside the app; the profile survives a relaunch | menu 00RCUL01, GM05 05RCUL01, 5.4 MB of sound decoded, no outside requests, profile kept | pass | `tools/out/desktop-tar/` |
| Desktop, Linux AppImage | its content (`--appimage-extract`) through the same check; the AppImage file itself started on the host on its own X display | same; the AppImage opens its start screen | same as above; the AppImage started (start screen after 30 s; this container lacks FUSE, so it was started on the host) | pass | `tools/out/desktop-appimage/` |
| Desktop, Windows installer: `tools/check-wine.sh` | Wine 11.23 Staging, fresh prefix, own Xvfb display, sound drivers off; the released `-win-x64.exe` installed silently (`/S`, per user) | installs; first window drawn without input; Play, logo and intro skipped with E, GM05 from the shelf with sound decoded; a settings change kept after closing and relaunching | installed in 20 s; GM05 reached with 5.4 MB of sound decoded; volume 70 % kept; Rick's `~/.wine` untouched | pass | `tools/out/wine/setup-*` |
| Desktop, Windows portable zip | same, another fresh prefix | same | same; the first run's CDP attach gave up after 60 s before the window was there (test timing, now 150 s with reconnects) | pass | `tools/out/wine/zip-*` |
| Desktop, macOS zips | built (x64, arm64, unsigned) | — | not launched: no macOS machine | not tested | |
| Slow phone CPU, heap headroom: `tools/measure.mjs --activity GM01` | headless Chromium, 800×360, DPR 2, touch, 8× CPU throttle | ≥ 30 FPS in the busiest scene; headroom left at the heaviest point; no growth over menu cycles | 60 FPS (draw p95 1.8 ms); lowest headroom 34.4 MB of 80 MB in GM01; same menu figures after each of three cycles | pass | [validation.md](validation.md#browser-headless-chromium-phone-profile) |
| Website upgrade from 1.0.1 | Chromium, persistent profiles, local staging | see [below](#website-upgrade-from-101) | 25/25 | pass | `tools/out/upgrade/report.txt` |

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

### Toolbar buttons too small for fingers (page, 1.0.0–1.0.1)

On a phone the toolbar's buttons were 36×36 CSS px, and in landscape (a 308 px high page) the
column squeezed them to 36×26. On touch screens (`pointer: coarse`) they are now 44×44 and never
shrink; the bars beside or below the picture are 56 px. Checked by `tools/check-android.mjs` in both
orientations. A tap on the game beside an open panel also closes it now (on a landscape phone the
settings panel covered the ⚙ button that opens and closes it; its **Sluiten** button was only
reachable by scrolling the panel).

### Downloads failed on hosts that limit requests (page, 1.0.0–1.0.1)

A `429` or `503` reply was used as game data or stopped the game. Now every download goes through
`source/web/fetch-gate.js` (see [hosting.md](hosting.md#hosts-that-limit-requests)).

### Seen once, not reproduced

In one exploratory run (Chromium, GM01, scripted clicks on the cheeses) the page showed the pause
overlay over a menu picture while the game thread reported GM01. It did not happen again in six
GM01 runs in three browsers (nor in the same script repeated three times). The pause can only be
opened by the ⏸ button, P or the controller's Start button; no cause was found. Open; watch for it.

## Fixed in 1.1.2

### `GetDIBits` ignored the size the program asks for (port, 1.0.0–1.1.1)

- **Symptom:** none seen in this game. In Kloontje's Cé Dé-Rom the same code left a row of wrong
  pixels above a button.
- **Cause:** the function overwrote the caller's width and height with those of the bitmap. A band of
  lines that does not start at the bottom was written at its place in the whole picture instead of at
  the start of the buffer, so outside a buffer made for that band.
- **Fix:** `source/host/gdi32.js`, taken from Kloontje's commit 36f9343b.
- **Regression check:** `node tools/check-getdibits.mjs` passes 6 of 6; the code of 1.1.1 fails 4.
- **In the game (2026-12-26):** the same scripted run through the menu and each of GM01–GM05 on the
  code of 1.1.1 and the corrected code (Node runner, 185 s of virtual time each) gives 60 identical
  pictures. The only data request in these runs is the lower 8 lines of a 16×16 bitmap, which 1.1.1 also
  answered correctly. The program has other calls that ask for bands (`0x004cbb20`, `0x004cbcc5`); these
  runs did not reach them. `check-play.mjs` 16/16 and `check-smoke.mjs` 15/15 in Chromium, Firefox
  and WebKit. Not run: Android and the desktop packages.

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
| f | every fifth range answer ends halfway (`--limit 0 --short 5`), 1.1.1 | 9 of 49 cut short | 8.0 s | 22.2 s | 63, 0 wrong | pass; 1.1.0 stops at the first |

Run f covers a defect of 1.1.0: Chromium joins a cached piece of a file with a piece from the
network into one 206. When the host refuses the second piece, the answer has the right
`Content-Range` and too few bytes. The page then said "Dxs3.avi kon niet geladen worden (HTTP 206)"
and left it to the player to try again. It now counts as a refusal and is asked for again after the
usual wait. Runs a to d were repeated in Chromium with this correction on 2026-12-26 and pass. The
cut-short answers are simulated by the check; the joining by Chromium itself was seen in the port of
Kloontje's Cé Dé-Rom, not here.

Before the scripts were bundled (25 module files before any retry code), run a failed at "the logo
film starts": a refused module script cannot be retried. `main.js` and `worker.js` are now one
file each (esbuild).

## Website upgrade from 1.0.1

`tools/check-upgrade.mjs --old <copy of the live folder>` (Playwright 1.58.2 Chromium, persistent
profiles with their HTTP disk caches). The old release is the live server's folder as served on
2026-12-21 (rsync from the server, time stamps kept); `tools/serve.mjs` serves it with Nginx-style
validators (ETag from mtime and size, Last-Modified, 304, If-Range) and logs every request. The
switch is `deploy/deploy-site.sh` with `REDCAT_DEPLOY_LOCAL` (the live deploy's rsync steps).
Staged locally on `http://localhost:8480` (a secure context like HTTPS); the live switch is part of
the release.

| Path | What was done | Result |
|---|---|---|
| Returning profile | 1.0.1: logo and intro skipped, menu, GM05 heard (its files partly cached), volume 70 %; browser closed; switch; same profile reopened | page names `v/1.1.0/`; volume 70 % kept; GM05 plays from the cached pieces (17 × `304`, 24 × `206`, no whole download of a disc file); GM02 (never opened) speaks 02RCUL01 |
| Open tab | 1.0.1 left in the menu through the switch, not reloaded | GM01 (never opened) runs on the old code with sound; 23 disc requests, all `206` with exactly the asked range, none for `v/`, no error; back to the menu; reloaded: release 1.1.0, no file of the old release loaded, GM03 runs with sound |
| Control | clean profile on 1.1.0 | GM05 with sound |
| Switch | rsync into the staging folder | 1.0.1's `src/` and `game/` kept for open tabs; `v/1.1.0/` added; unchanged disc files keep their time stamps (checked on GM05.dxr and MAIN.dxr) |
| Changed validators, same bytes | GM05.dxr touched (new ETag and Last-Modified), returning profile plays GM05 | the browser asks `Range: bytes=0-767619` with the old `If-None-Match`; the server answers `206`, 767,620 bytes (the whole file once); the game plays it with sound |

**Fixed during the rehearsal:** the build copied the disc files with new time stamps and the
deploy's `rsync -a` carried them to the server, so every deploy would have changed the ETag and
Last-Modified of all 2,531 unchanged CD files (live they carried the 1.0.1 deploy time) and
returning players' cached pieces would have been fetched again. The build now keeps the extracted
CD's time stamps, and the deploy copies the disc folder by content without time stamps
(`rsync -r --checksum`), so files already on the server keep theirs.

### Live switch (2026-12-21, deployed 17:06 CET)

`tools/check-upgrade.mjs --live https://games.nostalgiarealm.com/redcatsupermarkt/` (Chromium):
the returning profile and the open tab were prepared on the live 1.0.1, then `deploy/deploy-site.sh`
switched the server to 1.1.0 (its site-check: 2,552 checks passed), then the paths went on.

| Path | Result |
|---|---|
| Returning profile | 1.0.1: GM05 with sound, volume 70 % stored; browser closed; after the switch the reopened page is 1.1.0, volume 70 % kept, GM05 (cached by 1.0.1) and GM02 (never opened, 02RCUL01 heard) run with sound; 61 disc requests, all `206`, no whole download |
| Open tab | left in the 1.0.1 menu through the switch: GM01 (never opened) runs on the old code with sound, no failed request, no file of the new release; back to the menu; reloaded: 1.1.0, GM03 with sound, no file of the old release |
| Control | clean profile on 1.1.0: GM05 with sound |
| Switch | the old `src/` and `game/` kept; `v/1.1.0/` added; `GM05.dxr` and `MAIN.dxr` keep their ETag and Last-Modified (`"6b1eb3d6-bb684"`, 13 Dec 2026 15:03:50 GMT) |

19 of 21 checks passed at once. The two failures were in the test: in live mode the requests are
recorded in the browser, whose size figure for a range answer is the transfer size including the
response headers (262,904 for a 262,144-byte piece; about 413 for a revalidated cached one), so the
check "body no larger than the asked range" failed on every piece. Checked again, outside that
run: every `206` carries a `Content-Range` that is exactly the asked range (12 pieces on a first
and a cached second visit in Chromium; 30 disc files with `If-Range` from Node, body lengths
counted: 30 exact). The live check now compares `Content-Range` with `Range`. The switch itself
cannot be repeated for 1.1.0; the next release's run uses the fixed check.

### 1.1.1 (2026-12-26)

Deployed with `site-check.mjs` 2,552 of 2,552, the files of 1.1.0 kept for open tabs, and a clean
launch to the shelf menu in Chromium without errors. The returning player and the open tab were not
watched across this switch, and the new desktop packages were not started.

### 1.1.2 (2026-12-26)

Deployed with `site-check.mjs` 2,552 of 2,552, the files of 1.1.0 and 1.1.1 kept for open tabs, and a
clean launch to the shelf menu in Chromium without errors. The returning player and the open tab were
not watched across this switch, and the new desktop packages were not started.

## Your own copy

A fresh `git clone` of commit `ae57b2c7` (no `node_modules`, no `public/game/`, no `dist/`), built
only with the commands in [hosting.md](hosting.md#your-own-copy): `npm ci`, Capstone 5.0.7 from
PyPI in a new virtual environment, `npm run recompile` (12 s), `npm run build` (131.4 MB). The
rebuilt `rck1.wasm` has the same SHA-256 as the development build (`51b04a95…56781c0`) and `v/1.1.0/`
is identical file for file to the staged release. Served by the clone's own `tools/serve.mjs` on
`http://127.0.0.1:8396/`, a different origin from every other check, in a clean profile:
`tools/check-play.mjs` 16/16 (GM01 to its end with sound, settings kept after relaunch). The copy
needs neither the maintainer's site nor the CD image. Repeated from the public GitHub tag at release
time (release notes).

**From the public tag (2026-12-21):** a fresh `git clone --branch v1.1.0` from GitHub (commit
`cc6d609c`, the same as GitLab's `v1.1.0`), `npm ci`, Capstone 5.0.7 from PyPI, `npm run recompile`,
`npm run build`: `dist/` identical file for file to the released web build (and so to the files
now served live). A personal Linux desktop app built from that clone (`npx electron-builder --linux
dir`, nothing signed, no credentials) passes `tools/check-desktop.mjs` (GM05 with sound, no network
request, profile kept).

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
| Mouse cursor | the game's own hand and cursors | the same. With touch the finger slides the hand and a tap clicks at the hand (default since 1.2.0), or a tap lands under the finger (setting) | touch players learn one gesture; a hint explains it at the first touch | the things in the game react to pointing, and a finger hides them |
| Controller | none: the program imports no joystick function | sticks, D-pad and buttons drive the mouse ([README](../README.md#playing)); no vibration | addition | |
| Buttons of the port | none | hidden and shown with F9, three fingers or held Select; the Overslaan button can be turned off | addition | |
| Unused content | leftover scripts and 23 sounds | not offered | none | [hidden-content.md](hidden-content.md) |
| Loading | from the CD and the installed folder | byte ranges over HTTP, cached up to 24 MB; on a busy host the game waits and says so | a first visit downloads about 14 MB before the menu | |
| Updates | — | each release in its own `v/<version>/` folder; open tabs keep theirs | none | |
| Symbols under Wine | — | ⏭ and the toolbar's symbols show as boxes under Wine with a fresh prefix (no font with those characters); Windows 10/11 have them in Segoe UI Symbol | Wine only | Wine's fonts |
| Second dump | — | a 2012 MagicISO rebuild (`Redcat Kleuter supermarkt.iso`) has the same 4,034 files, byte for byte; not a different edition | none | [original-game-decompiled/README.md](../original-game-decompiled/README.md) |

## Not tested

- The original program on Windows (behaviour is taken from its code).
- GM02–GM05 played to their end in a browser (opened, one question answered, left).
- Every level of difficulty (`#PLAYER_LEVEL` 1 is the default and the one played) and the menu's
  options screen beyond loading.
- The desktop packages on native Windows and on macOS (Windows only under Wine; the macOS zips
  were built, not launched).
- A physical phone or tablet (Android was checked in the emulator; the iOS/iPadOS Safari engine
  only as Playwright WebKit on Linux).
- Controller vibration: nothing to compare. The game was published for Windows PC only (no
  console version), and the projector and its three Xtras import no joystick, DirectInput or
  force-feedback function (the 485 imported functions in `public/game/rck1.meta.json`: ADVAPI32,
  GDI32, KERNEL32, MSVFW32, USER32, VERSION, WINMM without `joy*`, COMDLG32, OLE32, SHELL32,
  DSOUND). The port sends no vibration either. "PC only" means no other edition is known to this
  project (the two dumps are the same Windows CD); it was not searched for exhaustively.

## Downloads that end early (26 December 2026)

- Symptom: A synchronous read that ended early was asked for again, but at the same address. WebKit and Firefox may answer that from their cache with the short body they kept, so every attempt could fail. Servers that limit requests cause this: Chromium joins a cached piece with a refused one and reports no error.
- Correction: A repeated synchronous read adds `retry=...` to the address, so no browser can answer it from its cache.
- Check: `node tools/check-short-answers.mjs [chromium|firefox|webkit]` runs the port's own download functions against a local server that cuts the first one or three answers. Passed in Playwright Chromium, Firefox and WebKit.
- In the game: `tools/check-rate-limit.mjs --limit 12` passed with 7 data answers also cut in half (local server, Chromium).
- Second round, start-up files: A program that ended early was compiled while it arrived. Firefox never answers then, so the game stayed on the loading screen. The first check used one data file only and missed this. The program is now read whole and then compiled. A cut code map shows only by its size, so the build records it (`codeMapBytes`). Lists that do not parse and files shorter than announced are asked for again. Check: the first answer of every whole data file was cut half-way without a length, or refused with 429 or 503 (Chromium), or the connection was broken (Chromium and Firefox). The port asked for each again by itself and started. Cut answers were tested in Playwright Chromium, Firefox and WebKit. Local server. Android was not tested.
- Released in 1.1.3 on 27 December 2026.
- Desktop packages of 1.1.3: The Linux app started and played under Xvfb. The Windows installer and zip started, opened an activity with speech and kept the settings after a restart (Wine 11.23, fresh prefixes, first screen photographed without input). Native Windows and the macOS packages were not started by hand.
- Website update to 1.1.3, on a local copy of the live site in Chromium: All checks passed but one. That one expected the previous release to be a 1.0.x build and is corrected in `tools/check-upgrade.mjs`. All checks passed with the corrected one.
