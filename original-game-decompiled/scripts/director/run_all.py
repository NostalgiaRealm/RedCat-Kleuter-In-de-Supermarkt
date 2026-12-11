#!/usr/bin/env python3
"""Decompile every Director movie of the title. Usage: run_all.py <root> <projectorrays binary>
For each movie: director/<MOVIE>/projectorrays/ (ProjectorRays: .ls reconstructed Lingo, .lasm bytecode listing, raw chunk
.bin and chunk .json), and director/<MOVIE>/ (d6movie.py: members, scripts, handlers with file offsets, score, labels, media).
Then writes director/handlers_all.csv, director/movies.csv and director/crosscheck.json (ProjectorRays vs d6movie counts)."""
import csv, glob, json, os, re, shutil, subprocess, sys
ROOT, PR = os.path.abspath(sys.argv[1]), os.path.abspath(sys.argv[2])
LOCAL = os.path.join(ROOT, 'original/disc/RCKSETUP/LOCAL')
MOVIES = [(os.path.join(ROOT, 'extracted/projector-overlay/STUP_BLANK.dir'), 'STUP_BLANK')] + \
         [(os.path.join(LOCAL, f), f[:-4]) for f in ['MAIN.dxr', 'INTRO.dxr', 'MENU.dxr', 'GM01.dxr', 'GM02.dxr', 'GM03.dxr', 'GM04.dxr', 'GM05.dxr']]
HERE = os.path.dirname(os.path.abspath(__file__))
rows, allh, cross = [], [], {}
for path, name in MOVIES:
    out = os.path.join(ROOT, 'director', name); prd = os.path.join(out, 'projectorrays')
    shutil.rmtree(out, ignore_errors=True); os.makedirs(prd)
    log = subprocess.run([PR, 'decompile', path, '-o', prd, '--dump-scripts', '--dump-chunks', '--dump-json'], capture_output=True, text=True)
    open(os.path.join(prd, 'projectorrays.log'), 'w').write(log.stdout + log.stderr)
    subprocess.run([sys.executable, '-I', os.path.join(HERE, 'd6movie.py'), path, out, '--name', name, '--media'], check=True)
    mv = json.load(open(os.path.join(out, 'movie.json')))
    ls = glob.glob(os.path.join(prd, '*', 'casts', '*', '*.ls'))
    # handlers in ProjectorRays' reconstructed text: 'on <name>' at line start
    prh = []
    for f in ls:
        for ln in open(f, encoding='latin1'):
            m = re.match(r'on (\w+)', ln)
            if m: prh.append((os.path.basename(f), m.group(1)))
    hs = list(csv.DictReader(open(os.path.join(out, 'handlers.csv'))))
    for h in hs: h['movie'] = name; allh.append(h)
    cross[name] = dict(d6movie_scripts=mv['scripts'], projectorrays_ls_files=len(ls), d6movie_handlers=len(hs), projectorrays_handlers=len(prh),
                       projectorrays_rc=log.returncode, match=mv['scripts'] == len(ls) and len(hs) == len(prh))
    st = json.load(open(os.path.join(out, 'media/export_stats.json')))
    sc = json.load(open(os.path.join(out, 'score.json')))['header'] if os.path.exists(os.path.join(out, 'score.json')) else {}
    labels = list(csv.DictReader(open(os.path.join(out, 'labels.csv'))))
    rows.append(dict(movie=name, file=os.path.relpath(path, ROOT), size=os.path.getsize(path), stage='%dx%d' % (mv['config']['stage']['width'], mv['config']['stage']['height']),
                     frameRate=mv['config']['frameRate'], members=mv['members'], scripts=mv['scripts'], handlers=mv['handlers'], frames=sc.get('frames', 0),
                     spriteChannels=sc.get('spriteChannels', 0), labels=len(labels), bitmaps=st['bitmaps'], sounds=st['sounds'], palettes=st['palettes'],
                     castLibs=len(mv['castLists'])))
    print(rows[-1], cross[name], flush=True)
with open(os.path.join(ROOT, 'director/movies.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(rows[0])); w.writeheader(); w.writerows(rows)
with open(os.path.join(ROOT, 'director/handlers_all.csv'), 'w', newline='') as f:
    cols = ['movie'] + [c for c in allh[0] if c != 'movie']
    w = csv.DictWriter(f, cols); w.writeheader(); w.writerows(allh)
json.dump(cross, open(os.path.join(ROOT, 'director/crosscheck.json'), 'w'), indent=1)
print('total handlers', len(allh), 'all match' if all(c['match'] for c in cross.values()) else 'MISMATCH')
