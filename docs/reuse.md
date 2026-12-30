# For the next port

What this port has that another game can use, and what it took from others. Shared list: `references/shared-parts.md` in Rick's Ports folder.

| Part | Files | In another game | Check | Only for this game |
|---|---|---|---|---|
| Checks, Mac packages, publishing | `tools/kit/` (copy of the port kit) | install the kit, write one `tools/game.mjs` | the kit's own | `tools/game.mjs` |
| Steps for a point-and-click game with mouse or finger | `tools/lib/play.mjs`, `tools/lib/touch.mjs` | copy; change `SHELF`, `boot`, `answer` | used by all checks here | places and movie names |
| Finger as a touchpad | `source/web/touch-cursor.js` | copy as it is (from Kolder Keuken 1.1.0) | `tools/check-touch.mjs` | nothing |
| Controller, F9, focus in panels | `source/web/main.js`, "controller" and "overlays of the port" | copy the two blocks | `tools/check-controls.mjs` | `BACK`, the place of the back arrow |
| Director 6.5 projector to WebAssembly | `tools/recomp/`, `source/host/` | newest copies: see the shared list | `tools/run-headless.mjs` | entry points and addresses |
| Downloads that survive refusals and short answers | `source/web/fetch-gate.js` | see the shared list | `tools/check-rate-limit.mjs`, `tools/check-short-answers.mjs` | nothing |

## Facts worth knowing

- This game draws its own hand as a sprite and hides the mouse cursor. A cursor drawn by the page would be a second one, so only the ring for "button held" is shown (`#vcursor.none`).
- A drag can be checked without looking inside Lingo: the music slider changes the volume of the running sound, `__game.sinkState()`.
- `VirtualQuery` on a stack address must give the lowest stack address as `AllocationBase`, or Director's Lingo stops every nested handler without a message.
- Films that end on `the mouseDown` load at once from the browser's cache: let go of a held button when the movie changes, or one click skips two films.
- electron-builder refuses macOS output under a path with parentheses. Give `dist-mac.mjs` an `--out` outside the project.
- A new favicon address costs a 404 on every visit when it is missing. `<link rel="icon" href="data:,">` prevents that.

`tools/check-play.mjs` and `check-smoke.mjs` stay separate from the kit: they play five activities by this game's own answer lines.
