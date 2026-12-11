#!/usr/bin/env python3
"""List every instruction that references an import slot (call [iat], mov reg,[iat], jmp [iat]) with the containing function.
Usage (analysis python): import_sites.py <module-id> [api substring ...]   -> also writes decompiled/<id>/import_sites.csv"""
import csv, os, re, sys, bisect, json
import pefile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
mid = sys.argv[1]; want = [w.lower() for w in sys.argv[2:]]
m = next(x for x in json.load(open(os.path.join(ROOT, 'inventory/modules.json'))) if x['id'] == mid)
pe = pefile.PE(os.path.join(ROOT, m['primary_location']))
slot = {}
for d in pe.DIRECTORY_ENTRY_IMPORT:
    for i in d.imports: slot[i.address] = '%s!%s' % (d.dll.decode(), (i.name or b'#%d' % i.ordinal).decode())
D = os.path.join(ROOT, 'decompiled', mid)
fn = list(csv.DictReader(open(os.path.join(D, 'functions.csv'))))
rngs = sorted((int(x.split('-')[0], 16), int(x.split('-')[1], 16), r['name']) for r in fn for x in r['body_ranges'].split(';') if '-' in x)
los = [x[0] for x in rngs]
def owner(a):
    k = bisect.bisect_right(los, a) - 1
    return rngs[k][2] if k >= 0 and a <= rngs[k][1] else ''
rows = []
pat = re.compile(r'^([0-9a-f]{8})\s+[0-9a-f]+\s+(\w+)\s+(.*\[0x([0-9a-f]{8})\].*)$')
for ln in open(os.path.join(D, 'disassembly.asm'), encoding='utf-8', errors='replace'):
    mm = pat.match(ln)
    if not mm: continue
    t = int(mm.group(4), 16)
    if t in slot: rows.append(dict(address=mm.group(1), function=owner(int(mm.group(1), 16)), mnemonic=mm.group(2), operands=mm.group(3).strip(), api=slot[t]))
with open(os.path.join(D, 'import_sites.csv'), 'w', newline='') as f:
    w = csv.DictWriter(f, list(rows[0])); w.writeheader(); w.writerows(rows)
for r in rows:
    if not want or any(x in r['api'].lower() for x in want): print(r['address'], r['function'], r['mnemonic'], r['api'])
