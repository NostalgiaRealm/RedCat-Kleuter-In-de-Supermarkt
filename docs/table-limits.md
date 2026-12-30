# Table limits

The rule is about content added after release. This game has none: no updates, add-ons, unlocks or saved data, and one edition. What a player can choose:

| Choice | Values | What it indexes | Result |
|---|--:|---|---|
| Activity | 5 | movies `GM01` to `GM05`, opened by name | fits, all present |
| Level (`#PLAYER_LEVEL`) | 1 to 3, three buttons | lists of three rows in GM01 (`FE01_FRAME`, `FE01_KS`) and GM04 (`FE04_FRAME`); `if` branches in GM02, GM03 and GM05 | fits |
| Volume sliders | 13 steps each | `VSCALE_MUSIC`, `VSCALE_SNDFX`: 13 values each. The track is 256 wide, the knob 30, one step 18 pixels, so the highest index is 226 div 18 + 1 = 13 | fits |
| Random picks | `random(count(list))` or a list position | the same list | fits |

From the scripts. A read beyond a Lingo list is a script error, not a read of other memory. The dragged slider is run by `tools/check-touch.mjs` and `tools/check-controls.mjs`.

In the port: the input ring between page and worker overwrites nothing (a full ring drops the event), and the file cache keeps at most 24 MB in total.
