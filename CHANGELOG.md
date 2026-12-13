# Changelog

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
