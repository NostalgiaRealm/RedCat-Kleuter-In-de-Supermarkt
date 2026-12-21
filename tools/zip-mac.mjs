#!/usr/bin/env node
// Zips the macOS apps that electron-builder left as folders (target "dir") in the output folder.
//
//   node tools/zip-mac.mjs [OUTPUT]      default: release
//
// electron-builder's own zip, when it runs on Linux, stores the symbolic links inside
// "Electron Framework.framework" as copies: the framework three times, about 1 GB per app. Info-ZIP
// with -y keeps them as links, as macOS's Finder and ditto expect.
import fs from 'node:fs';
import path from 'node:path';
import { execFileSync } from 'node:child_process';
import { fileURLToPath } from 'node:url';

const ROOT = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const out = path.resolve(process.argv[2] || path.join(ROOT, 'release'));
const { version } = JSON.parse(fs.readFileSync(path.join(ROOT, 'package.json'), 'utf8'));
let n = 0;
for (const [dir, arch] of [['mac', 'x64'], ['mac-arm64', 'arm64']]) {
  const d = path.join(out, dir);
  if (!fs.existsSync(d)) continue;
  const app = fs.readdirSync(d).find((f) => f.endsWith('.app'));
  if (!app) throw new Error(`no .app in ${d}`);
  const zip = path.join(out, `RedCat-Kleuter-In-de-Supermarkt-${version}-mac-${arch}.zip`);
  fs.rmSync(zip, { force: true });
  fs.rmSync(zip + '.blockmap', { force: true });
  execFileSync('zip', ['-qry9', zip, app], { cwd: d, stdio: 'inherit' });
  const links = execFileSync('find', [path.join(d, app), '-type', 'l'], { encoding: 'utf8' }).trim().split('\n').filter(Boolean).length;
  console.log(`${path.basename(zip)}: ${(fs.statSync(zip).size / 2 ** 20).toFixed(0)} MB, ${links} symbolic links kept`);
  n++;
}
if (!n) { console.error(`no mac/ or mac-arm64/ folder in ${out}`); process.exit(1); }
