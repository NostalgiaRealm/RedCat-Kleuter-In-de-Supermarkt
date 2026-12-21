#!/bin/bash
# Builds dist/ and uploads it to https://games.nostalgiarealm.com/redcatsupermarkt/, then checks
# the public address. Needs the one-time deploy/server-setup.sh (run with sudo on the server).
#   deploy/deploy-site.sh [--dry-run]
# REDCAT_SITE_HOST: SSH name of the web server (default SERVER).
# REDCAT_DEPLOY_LOCAL=DIR: the same rsync steps into a local folder (the upgrade rehearsal,
# tools/check-upgrade.mjs); no SSH and no public check.
set -euo pipefail
cd "$(dirname "$0")/.."
host="${REDCAT_SITE_HOST:-SERVER}"
dest=/var/www/games.nostalgiarealm.com/redcatsupermarkt
url=https://games.nostalgiarealm.com/redcatsupermarkt/
dry=(); [ "${1:-}" = --dry-run ] && dry=(--dry-run)
node tools/build.mjs
if [ -n "${REDCAT_DEPLOY_LOCAL:-}" ]; then
  target="$REDCAT_DEPLOY_LOCAL/"; mkdir -p "$target"
else
  target="$host:$dest/"
  ssh -o BatchMode=yes "$host" "test -w '$dest'" || { echo "Cannot write to $host:$dest: run deploy/server-setup.sh there first (sudo)" >&2; exit 1; }
fi
# everything but the page first, then the page: a page never names files that are not there yet.
# Earlier releases stay for tabs still open on them (docs/hosting.md, "Updates"): every v/<version>/
# folder, and 1.0.0/1.0.1's own unversioned src/ and game/ folders, are protected from --delete.
rsync -aL --chmod=D755,F644 --delete --filter='P /v/***' --filter='P /src/***' --filter='P /game/***' --exclude /index.html --exclude /disc "${dry[@]}" --info=stats1 dist/ "$target"
# The CD's files never change: compared by content and copied without time stamps, so a file already
# on the server keeps its time stamp and with it its ETag and Last-Modified. Players' cached pieces of
# it stay valid across updates (If-Range, revalidation) instead of being downloaded again.
rsync -rL --checksum --chmod=D755,F644 --delete "${dry[@]}" --info=stats1 dist/disc/ "${target}disc/"
rsync -aL --chmod=F644 "${dry[@]}" dist/index.html "${target}index.html"
[ ${#dry[@]} -gt 0 ] && exit 0
[ -n "${REDCAT_DEPLOY_LOCAL:-}" ] && { echo "deployed release $(node -p "require('./package.json').version") to $target"; exit 0; }
node tools/site-check.mjs --url "$url"
