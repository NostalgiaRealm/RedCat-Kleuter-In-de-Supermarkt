#!/usr/bin/env python3
"""Per decompiled PE module: relocations, code/data map and function-pointer (callback / vtable) tables.
Usage (analysis venv python, needs pefile + capstone): native_extras.py <root>
Writes into decompiled/<id>/:
  relocations.csv       every base relocation (page, offset, type, target value, target function)
  code_data_map.csv     contiguous regions of each section: function body / padding / data / gap, with owner
  function_pointers.csv every place a function entry address is used as a value: push imm, mov imm, data word (vtable/table)
                        plus, for pushes, the import or function called next (classifies callbacks: WndProc, timer, thread, MOA)
Target binaries are never executed."""
import csv, json, os, struct, sys, bisect
import pefile, capstone
ROOT = os.path.abspath(sys.argv[1])
mods = [m for m in json.load(open(os.path.join(ROOT, 'inventory/modules.json'))) if m['analysis_scope'] == 'decompile' and m['format'] == 'PE32']
for m in mods:
    out = os.path.join(ROOT, 'decompiled', m['id'])
    pe = pefile.PE(os.path.join(ROOT, m['primary_location']))
    base = pe.OPTIONAL_HEADER.ImageBase
    funcs = list(csv.DictReader(open(os.path.join(out, 'functions.csv'))))
    starts = sorted(int(f['address'], 16) for f in funcs if not f['address'].startswith('EXT'))
    fset = set(starts); names = {int(f['address'], 16): f['name'] for f in funcs}
    ranges = []
    for f in funcs:
        for r in f['body_ranges'].split(';'):
            if '-' in r:
                a, b = r.split('-'); ranges.append((int(a, 16), int(b, 16), f['name']))
    ranges.sort(); rstarts = [r[0] for r in ranges]
    def owner(a):
        i = bisect.bisect_right(rstarts, a) - 1
        return ranges[i][2] if i >= 0 and ranges[i][0] <= a <= ranges[i][1] else ''
    imports = {}
    for d in getattr(pe, 'DIRECTORY_ENTRY_IMPORT', []):
        for imp in d.imports: imports[imp.address] = '%s!%s' % (d.dll.decode(), (imp.name or b'#%d' % imp.ordinal).decode())
    # relocations
    rel = []
    if hasattr(pe, 'DIRECTORY_ENTRY_BASERELOC'):
        for blk in pe.DIRECTORY_ENTRY_BASERELOC:
            for e in blk.entries:
                if e.type == 0: continue
                va = base + e.rva
                try: tgt = pe.get_dword_at_rva(e.rva)
                except Exception: tgt = None
                rel.append(['0x%08x' % va, e.type, '0x%08x' % tgt if tgt is not None else '', owner(va), names.get(tgt, '') if tgt else ''])
    with open(os.path.join(out, 'relocations.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['address', 'type', 'value', 'in_function', 'value_is_function']); w.writerows(rel)
    # code/data map per section
    cmap = []
    for s in pe.sections:
        sa, se = base + s.VirtualAddress, base + s.VirtualAddress + max(s.Misc_VirtualSize, s.SizeOfRawData)
        nm = s.Name.rstrip(b'\0').decode('latin1')
        if s.Characteristics & 0x20000000:
            a = sa
            for r0, r1, fn in ranges:
                if r1 < sa or r0 >= se: continue
                if r0 > a: cmap.append([nm, '0x%08x' % a, '0x%08x' % (r0 - 1), r0 - a, 'non-function (padding/data/gap; see code_gaps.csv)', ''])
                cmap.append([nm, '0x%08x' % r0, '0x%08x' % r1, r1 - r0 + 1, 'function', fn]); a = max(a, r1 + 1)
            if a < se: cmap.append([nm, '0x%08x' % a, '0x%08x' % (se - 1), se - a, 'non-function (tail)', ''])
        else:
            cmap.append([nm, '0x%08x' % sa, '0x%08x' % (se - 1), se - sa, 'data section' + (' (writable)' if s.Characteristics & 0x80000000 else ''), ''])
    with open(os.path.join(out, 'code_data_map.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['section', 'start', 'end', 'size', 'kind', 'function']); w.writerows(cmap)
    # function pointers
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = False
    fp = []
    for s in pe.sections:
        data = s.get_data(); sa = base + s.VirtualAddress
        if s.Characteristics & 0x20000000:
            for r0, r1, fn in ranges:
                if r1 < sa or r0 >= sa + len(data): continue
                code = data[r0 - sa:r1 - sa + 1]
                insns = list(md.disasm(code, r0))
                for k, ins in enumerate(insns):
                    if ins.mnemonic in ('push', 'mov') :
                        toks = ins.op_str.split(', ')
                        for tok in (toks[-1:] if ins.mnemonic == 'mov' else toks):
                            if tok.startswith('0x') and all(c in '0123456789abcdefx' for c in tok):
                                v = int(tok, 16)
                                if v in fset and v != r0:
                                    nxt = ''
                                    for j in range(k + 1, min(k + 12, len(insns))):
                                        if insns[j].mnemonic == 'call':
                                            t = insns[j].op_str
                                            if t.startswith('dword ptr [0x'):
                                                ad = int(t[len('dword ptr ['):-1], 16); nxt = imports.get(ad, t)
                                            elif t.startswith('0x'): nxt = names.get(int(t, 16), t)
                                            else: nxt = t
                                            break
                                    fp.append(['0x%08x' % ins.address, fn, ins.mnemonic, '0x%08x' % v, names.get(v, ''), nxt, ''])
        else:
            for o in range(0, len(data) - 3, 4):
                v = struct.unpack_from('<I', data, o)[0]
                if v in fset:
                    fp.append(['0x%08x' % (sa + o), s.Name.rstrip(b'\0').decode('latin1'), 'data', '0x%08x' % v, names.get(v, ''), '', ''])
    # group consecutive data words into tables (vtables / dispatch tables)
    run = 0
    for i, r in enumerate(fp):
        if r[2] == 'data' and i and fp[i - 1][2] == 'data' and int(fp[i - 1][0], 16) + 4 == int(r[0], 16): run += 1
        else: run = 0
        r[6] = run
    with open(os.path.join(out, 'function_pointers.csv'), 'w', newline='') as f:
        w = csv.writer(f); w.writerow(['address', 'in', 'kind', 'function', 'function_name', 'next_call', 'index_in_table']); w.writerows(fp)
    print(m['id'], 'relocs', len(rel), 'map', len(cmap), 'fptrs', len(fp))
