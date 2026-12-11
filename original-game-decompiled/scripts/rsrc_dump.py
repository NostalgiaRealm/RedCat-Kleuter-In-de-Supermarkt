#!/usr/bin/env python3
"""Dump a classic Macintosh resource fork (Director's Windows projectors carry PROJECTR.RSR / ASIPORT.RSR in this format).
Usage: rsrc_dump.py <file.rsr> <out_dir>
Writes <out_dir>/index.csv (type, id, name, attributes, length, offset) and one file per resource (<type>_<id>.bin);
'STR#' and 'STR ' resources are also decoded to text (<type>_<id>.txt, Mac Roman)."""
import csv, os, struct, sys
src, out = sys.argv[1], sys.argv[2]
os.makedirs(out, exist_ok=True)
d = open(src, 'rb').read()
doff, moff, dlen, mlen = struct.unpack_from('>IIII', d, 0)
m = d[moff:moff + mlen]
attrs, toff, noff, ntypes = struct.unpack_from('>HHHH', m, 22)
ntypes = (ntypes + 1) & 0xffff
rows = []
def safe(t): return ''.join(c if c.isalnum() else '_' for c in t)
for i in range(ntypes):
    typ, cnt, rl = struct.unpack_from('>4sHH', m, toff + 2 + 8 * i)
    typ = typ.decode('mac_roman')
    for k in range((cnt + 1) & 0xffff):
        rid, nm, a_off = struct.unpack_from('>hHI', m, toff + rl + 12 * k)
        att, off = a_off >> 24, a_off & 0xffffff
        name = ''
        if nm != 0xffff:
            p = noff + nm; name = m[p + 1:p + 1 + m[p]].decode('mac_roman')
        ln = struct.unpack_from('>I', d, doff + off)[0]
        body = d[doff + off + 4:doff + off + 4 + ln]
        fn = '%s_%d' % (safe(typ), rid)
        open(os.path.join(out, fn + '.bin'), 'wb').write(body)
        if typ == 'STR#':
            n = struct.unpack_from('>H', body, 0)[0]; p = 2; strs = []
            for _ in range(n):
                strs.append(body[p + 1:p + 1 + body[p]].decode('mac_roman')); p += 1 + body[p]
            open(os.path.join(out, fn + '.txt'), 'w').write('\n'.join('%d\t%s' % (j + 1, s) for j, s in enumerate(strs)) + '\n')
        elif typ == 'STR ':
            open(os.path.join(out, fn + '.txt'), 'w').write(body[1:1 + body[0]].decode('mac_roman') + '\n')
        rows.append([typ, rid, name, att, ln, '0x%x' % (doff + off)])
with open(os.path.join(out, 'index.csv'), 'w', newline='') as f:
    w = csv.writer(f); w.writerow(['type', 'id', 'name', 'attributes', 'length', 'offset']); w.writerows(rows)
from collections import Counter
print(src, len(rows), 'resources', dict(Counter(r[0] for r in rows)))
