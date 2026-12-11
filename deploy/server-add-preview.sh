#!/bin/bash
# Adds the social preview line for /redcatsupermarkt/ to the games site's tag map (needs root):
#     sudo bash server-add-preview.sh        (next to game-previews-redcatsupermarkt.line)
# Backs up the map, inserts the line before its closing brace (once), runs nginx -t and reloads;
# on a failed test the map is put back and nothing is reloaded.
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
map=/etc/nginx/conf.d/game-previews-map.conf
backup="/root/game-previews-map.before-redcatsupermarkt.$(date +%Y%m%d%H%M%S).conf"
cp -a "$map" "$backup"
if ! grep -qF '~^/redcatsupermarkt/' "$map"; then
  line=$(cat "$here/game-previews-redcatsupermarkt.line")
  awk -v l="$line" '{ lines[NR] = $0 } END { last = 0; for (i = NR; i > 0; i--) if (lines[i] ~ /^}[[:space:]]*$/) { last = i; break } for (i = 1; i <= NR; i++) { if (i == last) print l; print lines[i] } }' "$map" > "$map.new"
  cat "$map.new" > "$map"; rm -f "$map.new"
fi
if nginx -t; then systemctl reload nginx; echo "OK: preview tags added (backup: $backup)"
else echo "nginx -t failed: restoring"; cat "$backup" > "$map"; nginx -t; exit 1; fi
