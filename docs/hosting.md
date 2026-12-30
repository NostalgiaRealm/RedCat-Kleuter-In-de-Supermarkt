# Hosting

The site is the folder `dist/` (built by `node tools/build.mjs`), served at
**https://games.nostalgiarealm.com/redcatsupermarkt/** from
`/var/www/games.nostalgiarealm.com/redcatsupermarkt/` on the Debian server.

## Contents of `dist/`

```text
dist/
├── index.html, coi-sw.js     the page (names the release it loads) and the isolation fallback
├── LICENSE.indeo4.txt        licence of the Indeo 4 film decoder (LGPL 2.1); keep it with every copy
├── v/1.2.0/                  one folder per release, never changed after it is published
│   ├── src/web/              main.js and worker.js (each one esbuild bundle), style.css
│   └── game/                 rck1.wasm, rck1.meta.json, rck1.codemap.bin, files.json (manifest), help.txt
└── disc/RCKSETUP/            the game folder of the CD, unchanged (2,531 files, 129 MB)
```

`node tools/build.mjs` writes it (`--link` links the disc folder instead of copying it, for local
work; `--plain` leaves the scripts unbundled, for debugging; `--out DIR` writes elsewhere). Nothing
else of the CD is served (the DirectX, Indeo and Media Player installers, drivers, Autorun and setup
are not read by the game). The raw image and the analysis databases stay on the development machine.

## What the server must send

| Need | Why |
|---|---|
| HTTPS (or `localhost`) | browsers give `SharedArrayBuffer` and service workers only to secure pages |
| `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp` on every answer | The game thread shares memory with the page (`SharedArrayBuffer`), which browsers allow only on an isolated page. Without them `coi-sw.js` stands in (it adds the headers to the site's own answers and reloads the page once); when even that is not possible the page shows "Starten…" and a notice |
| Byte ranges (`206` with `Content-Range`) on the disc files | The game thread reads `.dxr`, `.wav` and `.avi` files in 256 KB pieces on first use. A host without ranges works too (a whole-file `200` of the right size is accepted), but downloads more |
| `application/wasm` for `.wasm`, `application/json` for `.json`, `text/javascript` for `.js` | module scripts and WebAssembly are refused with other types |
| `Cache-Control: no-cache` on `index.html` | the page is what names the release, so it must be revalidated; `v/<version>/` may be cached forever (`immutable`), `disc/` long (its bytes never change) |

gzip is on for scripts, JSON and the module (`rck1.wasm` 7.7 MB → 1.4 MB, the two scripts 400 KB →
104 KB), not for the disc files: they are read by ranges, and gzip saves little on them (measured on
every 20th file: WAV 11 %, AVI 40 %, DXR 70 %, but the eight DXR files are 4.8 MB of the 129 MB;
nearly all the rest is WAV).

## Updates and open tabs

Every release has its own folder `v/<version>/`; the page `index.html` is the only file whose
content changes. A player who reloads gets the new page and with it the new release; a tab that
stays open keeps using its own release's scripts and module, which stay on the server
(`deploy/deploy-site.sh` protects every `v/` folder, and 1.0.x's unversioned `src/` and `game/`,
from `rsync --delete`). The disc files are the CD's and keep their URLs and bytes. The game saves
no progress; the display and sound settings in `localStorage` (`rck1.ui`) are read by every
release. The upgrade rehearsal from 1.0.1 is in [functional-parity.md](functional-parity.md#website-upgrade-from-101).

## Hosts that limit requests

Some hosts answer `429 Too Many Requests` (or `503`) when a visitor asks for too much at once.
Every download of the game, on the page and in the game thread, goes through
`source/web/fetch-gate.js`: on `429`/`503` all downloads wait together (the `Retry-After` time, or
1, 2, 4, 8, 16, 30 s), the page says "De server is even druk, het spel wacht N s en laadt dan
verder…", and the game clock stands still meanwhile. After seven rounds the page names the file and
offers **Opnieuw proberen**, without losing the game's state. Every answer's status,
`Content-Range` and length are checked before use; an error page is never kept as game data.

What a visit asks for (local measurement, `tools/check-rate-limit.mjs`, logo film and intro
skipped with E):

| Moment | Requests | Bytes |
|---|---|---|
| Cold start to the menu | 25 | 14.3 MB (7.7 MB of it the module, uncompressed in this measurement) |
| Menu → GM05 (activity change) | 22 more | 4.2 MB |
| GM05 → menu | 1 more | 0.3 MB |

The check puts a limiting proxy in front of the local server and plays to GM05 and back:

```bash
node tools/check-rate-limit.mjs --limit 12 --window 10       # 429 without Retry-After
node tools/check-rate-limit.mjs --limit 12 --retry-after 3   # 429 with Retry-After
node tools/check-rate-limit.mjs --limit 12 --status 503      # 503
node tools/check-rate-limit.mjs --limit 0 --short 5          # every fifth range answer ends early
node tools/check-rate-limit.mjs --refuse-once                # every request refused until "Opnieuw proberen"
```

Each run compares every piece the game thread kept with the release files (SHA-256). Results of
1.1.0: [functional-parity.md](functional-parity.md#request-limits).

## Your own copy

The folder `dist/` is the whole game; it runs from any HTTPS address, at the root or in a
subdirectory (open it with the trailing `/`). Build it from the public repository alone (it holds
the extracted game folder of the CD; the image is not needed):

```bash
git clone https://github.com/NostalgiaRealm/RedCat-Kleuter-In-de-Supermarkt.git
cd RedCat-Kleuter-In-de-Supermarkt
npm ci
pip install capstone
npm run recompile
npm run build
```

Upload the content of `dist/` (131 MB). The rebuilt `rck1.wasm` is byte-identical to the
release's (checked from a fresh clone: SHA-256 `51b04a95…`). With nginx, `deploy/nginx-redcatsupermarkt.conf` is an example (change
the path). With a plain static host, `coi-sw.js` supplies the isolation headers. Tested from a
separate local origin: [functional-parity.md](functional-parity.md#your-own-copy).

## First time (root, once)

`deploy/server-setup.sh` creates the folder (owner `rick`, group `www-data`), installs
`deploy/nginx-redcatsupermarkt.conf` as `/etc/nginx/snippets/redcatsupermarkt.conf`, adds

```nginx
    include /etc/nginx/snippets/redcatsupermarkt.conf;
```

to the games site's server block (above the Barbie Paardrijclub include; a backup of the site file
goes to `/root/`), runs `nginx -t` and reloads. When `nginx -t` fails it puts everything back and
does not reload. Copy both files to the server and run it there:

```bash
scp deploy/server-setup.sh deploy/nginx-redcatsupermarkt.conf SERVER:
```

```bash
ssh -t SERVER 'sudo bash ~/server-setup.sh'
```

The snippet repeats the site's `Cache-Control` and `security-headers.conf` in its location, because
nginx drops server-level `add_header` lines in a location that has its own.

## Social preview (root, once)

The games site injects Open Graph/Twitter tags per game from `/etc/nginx/conf.d/game-previews-map.conf`
(server-level `sub_filter`, see `snippets/game-previews.conf`). This game's line is
`deploy/game-previews-redcatsupermarkt.line`; its image (1200×630, the menu with RedCat; copy in
`docs/media/social-preview.jpg`) lives in the WordPress theme at
`/opt/nostalgiarealm-wp/theme/nostalgiarealm/assets/images/games/redcatsupermarkt.jpg`
(owned by `rick`, copied with `scp`).

```bash
scp deploy/server-add-preview.sh deploy/game-previews-redcatsupermarkt.line SERVER:
```

```bash
ssh -t SERVER 'sudo bash ~/server-add-preview.sh'
```

## Every update (no root)

```bash
deploy/deploy-site.sh
```

Builds `dist/` (copying the disc folder), uploads all but the page with `rsync --delete`, then the
page, then runs `tools/site-check.mjs` against the public address: page status and isolation
headers, every build file byte-for-byte, the size of every disc file of the manifest, byte ranges
on four disc files, a 404 for a missing file. `deploy/deploy-site.sh --dry-run` shows what would
be sent.

A fresh-browser check of the public address, with the same activity as the local checks:

```bash
node tools/kit/check-browsers.mjs --engines chromium --url https://games.nostalgiarealm.com/redcatsupermarkt/
```

## Going back

Remove the `include` line from the site file (or copy back the backup the setup script names, if
nothing else changed in it since), then `sudo nginx -t && sudo systemctl reload nginx`. The folder
can stay.
