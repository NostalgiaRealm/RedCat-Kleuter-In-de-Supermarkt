# Hosting

The site is the folder `dist/` (built by `node tools/build.mjs`), served at
**https://games.nostalgiarealm.com/redcatsupermarkt/** from
`/var/www/games.nostalgiarealm.com/redcatsupermarkt/` on the Debian server.

## What the server must send

| Need | Why |
|---|---|
| `Cross-Origin-Opener-Policy: same-origin`, `Cross-Origin-Embedder-Policy: require-corp` on every answer | The game thread shares memory with the page (`SharedArrayBuffer`), which browsers allow only on an isolated page. Without them the page shows "Starten…" and a notice; `coi-sw.js` can stand in for them on hosts that cannot set headers |
| Byte ranges (`206`) on the disc files | The game thread reads `.dxr`, `.wav` and `.avi` files in 256 KB pieces on first use |
| `application/wasm` for `.wasm` | streaming compilation |
| `Cache-Control: no-cache` | like the rest of the site: browsers revalidate, so an update is seen at the next visit |

gzip is on for scripts, JSON and the module (7.7 MB → about 2 MB), not for the disc files.

## Contents of `dist/`

```text
dist/
├── index.html, coi-sw.js
├── src/host/, src/web/       the host and the page (25 files with game/)
├── game/                     rck1.wasm, rck1.meta.json, rck1.codemap.bin, files.json (manifest), help.txt
└── disc/RCKSETUP/            the game folder of the CD, unchanged (2,531 files, 129 MB)
```

Nothing else of the CD is served (the DirectX, Indeo and Media Player installers, drivers,
Autorun and setup are not read by the game). The raw image and the analysis databases stay on
the development machine.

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
node tools/measure.mjs --url https://games.nostalgiarealm.com/redcatsupermarkt/ --cycles 1 --seconds 10
```

## Going back

Remove the `include` line from the site file (or copy back the backup the setup script names, if
nothing else changed in it since), then `sudo nginx -t && sudo systemctl reload nginx`. The folder
can stay.
