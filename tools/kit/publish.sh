#!/usr/bin/env bash
# Publishes release/VERSION/ on GitHub and GitLab and compares every file on GitLab with SHA256SUMS.txt, without signing in.
#   tools/kit/publish.sh VERSION [--not-latest | --gitlab | --check] [--game FILE]
# --gitlab: only GitLab, after GitHub is published. --check: upload nothing, only compare both hosts.
# Needs: the tag pushed to both hosts, a draft GitHub release for it, and docs/releases/VERSION.md as release text.
# game.mjs gives title, github 'owner/name' and gitlab 'owner/name'.
set -euo pipefail
kit=$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd); version=${1:?version, such as 1.1.4}; shift; what=all; latest=true; extra=()
while [ $# -gt 0 ]; do case $1 in --not-latest) latest=false ;; --gitlab) what=gitlab ;; --check) what=check ;; *) extra+=("$1") ;; esac; shift; done
IFS=$'\t' read -r root title github gitlab < <(node --input-type=module -e 'const { game, ROOT } = await import(process.argv[1]); console.log([ROOT, game.title, game.github, game.gitlab].join("\t"))' "$kit/lib.mjs" "${extra[@]}")
dir="$root/release/$version"; notes="$root/docs/releases/$version.md"; tag="v$version"; pkg=$(basename "$gitlab" | tr 'A-Z' 'a-z')
api="https://gitlab.com/api/v4/projects/${gitlab//\//%2F}"; [ -d "$dir" ] || { echo "missing: $dir" >&2; exit 1; }
work=$(mktemp -d); trap 'rm -rf "$work"' EXIT; chmod 700 "$work"; cd "$dir"
files() { find . -maxdepth 1 -type f ! -name SHA256SUMS.txt ! -name '*.blockmap' ! -name '*.yml' ! -name '*.yaml' ! -name 'integrity-*' -printf '%f\n' | LC_ALL=C sort; }
if [ $what != check ]; then
  [ -f "$notes" ] || { echo "missing: $notes" >&2; exit 1; }
  [ $what = gitlab ] || files | xargs -d '\n' sha256sum > SHA256SUMS.txt
  # links in the text point at the tag, because a release page has no folders
  python3 -I - "$notes" "$work/notes.md" "https://github.com/$github/blob/$tag/" <<'PY'
import posixpath, re, sys
src, out, base = sys.argv[1:4]
def link(m):
    to = m.group(1)
    return m.group(0) if re.match(r'[a-z]+:|#', to) else '](' + base + posixpath.normpath('docs/releases/' + to) + ')'
open(out, 'w').write(re.sub(r'\]\(([^)\s]+)\)', link, open(src).read()))
PY
fi
mapfile -t names < <(cut -c67- SHA256SUMS.txt; echo SHA256SUMS.txt)
if [ $what = all ]; then
  gh release upload "$tag" "${names[@]}" --repo "$github" --clobber
  gh release edit "$tag" --repo "$github" --draft=false --latest="$latest" --title "$title $tag" --notes-file "$work/notes.md" >/dev/null
fi
if [ $what != check ] && ! curl -sSf "$api/releases/$tag" >/dev/null 2>&1; then
  (umask 077; printf 'PRIVATE-TOKEN: %s\n' "$(glab config get token --host gitlab.com)" > "$work/auth") # a file, so that it is not in the process list
  for f in "${names[@]}"; do code=$(curl -sS -o /dev/null -w '%{http_code}' -H @"$work/auth" --upload-file "$f" "$api/packages/generic/$pkg/$tag/$f"); [ "$code" = 201 ] || { echo "GitLab: $f: $code" >&2; exit 1; }; echo "GitLab: $f"; done
  python3 -I - "$work/notes.md" "$title $tag" "$tag" "$api/packages/generic/$pkg/$tag/" "${names[@]}" > "$work/release.json" <<'PY'
import json, sys
notes, name, tag, base, *files = sys.argv[1:]
print(json.dumps({'name': name, 'tag_name': tag, 'description': open(notes).read(), 'assets': {'links': [{'name': f, 'url': base + f, 'direct_asset_path': '/' + f, 'link_type': 'other'} for f in files]}}))
PY
  curl -sSf -o /dev/null -H @"$work/auth" -H 'Content-Type: application/json' -X POST --data @"$work/release.json" "$api/releases"
fi
failed=0
gh api "repos/$github/releases/tags/$tag" --jq '.assets[] | .name + "\t" + .digest' > "$work/github"
curl -sSf "$api/releases/$tag" | python3 -I -c 'import json, sys; [print(l["name"], l["direct_asset_url"], sep="\t") for l in json.load(sys.stdin)["assets"]["links"]]' > "$work/gitlab"
one() { # sum name
  local hub url got; hub=$(awk -F'\t' -v n="$2" '$1 == n { print $2 }' "$work/github"); url=$(awk -F'\t' -v n="$2" '$1 == n { print $2 }' "$work/gitlab")
  got=$([ -n "$url" ] && curl -sSfL "$url" | sha256sum | cut -c1-64) || got=none
  [ "$hub" = "sha256:$1" ] && a=same || a=DIFFERENT; [ "$got" = "$1" ] && b=same || b=DIFFERENT; echo "$2: GitHub $a, GitLab $b"; [ $a$b = samesame ]
}
export -f one; export work; { cat SHA256SUMS.txt; sha256sum SHA256SUMS.txt; } | sed 's/^\(.\{64\}\)  /\1\t/' | tr '\t' '\n' | xargs -d '\n' -n 2 -P 4 bash -c 'one "$@"' _ || failed=1
[ $failed = 0 ] && echo "$title $tag: all ${#names[@]} files are the same on both hosts" || { echo "not all files are the same" >&2; exit 1; }
