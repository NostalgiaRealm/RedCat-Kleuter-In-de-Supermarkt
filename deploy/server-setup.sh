#!/bin/bash
# One-time server setup for https://games.nostalgiarealm.com/redcatsupermarkt/ (needs root).
# On the server, from the folder this script and nginx-redcatsupermarkt.conf were copied to:
#     sudo bash server-setup.sh
# Creates the game folder (owned by rick, so later uploads need no sudo), installs the nginx
# snippet, adds its include line to the site file (a backup is kept), tests and reloads nginx.
# On a failed "nginx -t" the site file and snippet are put back and nothing is reloaded.
set -euo pipefail
here=$(cd "$(dirname "$0")" && pwd)
site=/etc/nginx/sites-enabled/games.nostalgiarealm.com
site=$(readlink -f "$site")
snippet=/etc/nginx/snippets/redcatsupermarkt.conf
dest=/var/www/games.nostalgiarealm.com/redcatsupermarkt
line='    include /etc/nginx/snippets/redcatsupermarkt.conf;'
anchor='include /etc/nginx/snippets/barbiepaardrijclub.conf;'

install -d -o rick -g www-data -m 755 "$dest"
backup="/root/games-site.before-redcatsupermarkt.$(date +%Y%m%d%H%M%S).conf"
cp -a "$site" "$backup"
had_snippet=0; [ -f "$snippet" ] && { had_snippet=1; cp -a "$snippet" "$snippet.bak"; }
install -m 644 "$here/nginx-redcatsupermarkt.conf" "$snippet"
if ! grep -qF 'snippets/redcatsupermarkt.conf' "$site"; then
  grep -qF "$anchor" "$site" || { echo "anchor line not found in $site: add '$line' by hand"; exit 1; }
  awk -v l="$line" -v a="$anchor" 'index($0, a) && !done { print l; print ""; done = 1 } { print }' "$site" > "$site.new"
  cat "$site.new" > "$site"; rm -f "$site.new"
fi
if nginx -t; then
  systemctl reload nginx
  rm -f "$snippet.bak"
  echo "OK: $dest ready, nginx reloaded (site file backup: $backup)"
else
  echo "nginx -t failed: restoring"
  cat "$backup" > "$site"
  if [ $had_snippet = 1 ]; then mv "$snippet.bak" "$snippet"; else rm -f "$snippet"; fi
  nginx -t && echo "restored; nothing reloaded"
  exit 1
fi
