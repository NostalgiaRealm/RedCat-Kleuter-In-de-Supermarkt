# Changelog

## 1.2.0 — 2026-12-30

- **New:** on a touch screen your finger moves RedCat's hand: slide to move, tap to click, hold still and slide to drag. On by default. Turn it off under ⚙ to tap things directly, as before. It replaces the ☝ button.
- **New:** the whole game works with a controller, also the start screen, the settings and the pause. Both sticks move the hand, A clicks and drags, X skips, B goes back to the menu, Start pauses, Select opens the settings. Unplugging the controller lets go of a held button and pauses.
- **New:** F9, a tap with three fingers or holding Select hides all buttons of the port, and brings them back.
- **New:** settings to hide the Overslaan button and to show the frame rate, and an overview of the controls.
- **Changed:** the macOS apps are signed ad hoc, so Apple silicon can start them after you allow them in System Settings.
- **Fixed:** the licence text of the Indeo film decoder was missing from the website and the packages. A few messages were in English.

## 1.1.3 — 2026-12-27

- **Fixed:** when a download ended early or the connection broke, loading could stop or ask you to try again. In Firefox it could stay on the loading screen. The game now waits and asks again by itself.

## 1.1.2 — 2026-12-26

- **Fixed:** the drawing function `GetDIBits` replaced the picture size the program asks for by that of
  the bitmap, and put a part of a picture in the wrong place in memory. No visible effect was found in
  this game.

**Tested for this release:** Gatenkaas played through and GM02–GM05 opened with one question answered
each, in Chromium, Firefox and WebKit; the function by itself (`tools/check-getdibits.mjs`). Android and
the start of the desktop packages were not repeated.

## 1.1.1 — 2026-12-26

- **Fixed:** on a host that limits requests, a file piece that arrived incomplete stopped loading at
  once with "kon niet geladen worden (HTTP 206)". The game now waits and asks again by itself.

**Tested for this release:** loading under a request limit in Chromium. The other checks were not repeated.

## 1.1.0 — 2026-12-21

**Tested:** Gatenkaas (GM01) played from the shelf menu to its automatic return (mistakes, repeated
mistakes, the explanation, pause, a repeat, relaunch with settings kept) in Chromium, Firefox,
WebKit and with touch; GM05 to its end in the Node runner; GM02–GM05 opened with one question
answered each; Android Chrome (emulator); the website upgrade from 1.0.1 and request limits on a
local staging copy; the desktop packages (Linux; Windows installer and zip under Wine). Not every
activity, level and answer path was played through. Record: `docs/functional-parity.md`.

- **Desktop packages** (new): Windows installer and portable zip, Linux AppImage and tar.gz, macOS
  zips (x64, arm64; unsigned). The game files are inside; nothing is downloaded.
- **Fixed:** in Gatenkaas, Flessenpret and Snoeptroep a spoken explanation could not be skipped
  (their speech is in `AUDIO\VOICEM\`, which the page did not recognise).
- **Fixed:** one click or tap on the Davilex logo film also skipped the RedCat intro after it.
- **Fixed:** on phones the toolbar buttons were 36 px (26 px high in landscape); now 44×44 on touch
  screens. A tap beside an open panel closes it.
- **Skipping:** E, Space, Enter, Esc and controller X/Square (and B) skip a spoken line or the
  logo film and intro, one press at a time; a tap on a spot where the game does nothing skips the
  line, while the game's own clicks stay the game's.
- **Pause:** ⏸ in the toolbar, P or the controller's Start button; the controller's Back/Select
  opens the settings.
- **Busy hosts:** on HTTP 429 or 503 every download waits together (Retry-After or 1–30 s), the game
  clock stops and the page says so; after seven rounds "Opnieuw proberen" goes on where the game
  was. Every answer's status, range and length are checked before use.
- **Updates:** each release lives in its own `v/<version>/` folder (scripts bundled into two
  files), so open tabs keep working through an update; the CD's files keep their addresses and,
  now, their time stamps, so returning players' cached pieces stay valid.
- **Hosting your own copy:** `docs/hosting.md` (layout, headers, request counts, build from the
  public source). The source of the tag builds the same `rck1.wasm` byte for byte.
- No printing is offered (the game has no Print command).

## 1.0.1 — 2026-12-13

- Page: the **Overslaan** button no longer covers the toolbar. In portrait the toolbar is a row
  along the bottom edge and the button sat on top of it; the button now checks the toolbar's
  position on every layout change and moves up to sit just above it whenever they would touch
  (any orientation, window size or safe-area inset). Checked at 14 window sizes from 220×165 to
  1180×820 and in a portrait 360×780 run during the menu's spoken explanation.

## 1.0.0 — 2026-12-11

First release.

- Decompilation package `original-game-decompiled/`: every native module on the disc (12
  decompiled with Ghidra 12.1.4, 981 vendor modules identified), the nine Director movies with
  their 168 Lingo scripts and 1,074 handlers (ProjectorRays), scores, casts, media, cue tables,
  hashes and coverage report.
- Recompiler `tools/recomp/` (from the Maisy's Playhouse port): `RCK1.exe` + `001/002/003.x32` →
  `rck1.wasm` with a native-address map; 9,433 functions lifted, 34 unreachable CRT x87 helpers not.
- Host: Win32 for a Director 6.5 projector, with reserve/commit `VirtualAlloc`/`VirtualQuery`
  (Director's Lingo stack check and the CRT heap depend on it), DirectSound for the DSOUNDX Xtra,
  and an MCI `avivideo` device for the Davilex logo film.
- Page: Dutch interface, aspect-fit display with resolution presets and 25–200 % render scale,
  mouse/touch/keyboard/gamepad, skip button for spoken explanations (clock fast-forward, so skip
  and natural end take the same path), Indeo 4 film decoding (LGPL decoder from the upstream port,
  unchanged), no game persistence (as the retail program).
- Memory: freed `VirtualAlloc` regions are merged and handed back (menu↔activity cycles no longer
  grow); Wasm memory fixed at 80 MB; the logo film is decoded frame by frame instead of all at once.
- Hosting at games.nostalgiarealm.com/redcatsupermarkt/ (`docs/hosting.md`).
