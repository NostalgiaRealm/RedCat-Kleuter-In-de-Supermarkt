#!/bin/bash
# Builds dist/ and uploads it to https://games.nostalgiarealm.com/redcatsupermarkt/, then checks
# the public address. Needs the one-time deploy/server-setup.sh (run with sudo on the server).
#   deploy/deploy-site.sh [--dry-run]
# REDCAT_SITE_HOST: SSH name of the web server (default SERVER).
set -euo pipefail
cd "$(dirname "$0")/.."
host="${REDCAT_SITE_HOST:-SERVER}"
dest=/var/www/games.nostalgiarealm.com/redcatsupermarkt
url=https://games.nostalgiarealm.com/redcatsupermarkt/
dry=(); [ "${1:-}" = --dry-run ] && dry=(--dry-run)
node tools/build.mjs
ssh -o BatchMode=yes "$host" "test -w '$dest'" || { echo "Cannot write to $host:$dest: run deploy/server-setup.sh there first (sudo)" >&2; exit 1; }
# everything but the page first, then the page: a page never names files that are not there yet
rsync -aL --chmod=D755,F644 --delete --exclude /index.html "${dry[@]}" --info=stats1 dist/ "$host:$dest/"
rsync -aL --chmod=F644 "${dry[@]}" dist/index.html "$host:$dest/index.html"
[ ${#dry[@]} -gt 0 ] && exit 0
node tools/site-check.mjs --url "$url"
