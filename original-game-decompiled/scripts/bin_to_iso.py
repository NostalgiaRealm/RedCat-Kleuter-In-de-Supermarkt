#!/usr/bin/env python3
"""MODE1/2352 raw image -> 2048-byte-sector ISO. Usage: bin_to_iso.py <in.bin> <out.iso>
Asserts every sector is mode 1 (byte 15 == 1); copies the 2048 user-data bytes at offset 16 of each sector."""
import sys
with open(sys.argv[1], 'rb') as f, open(sys.argv[2], 'wb') as o:
    n = 0
    while True:
        s = f.read(2352)
        if not s: break
        assert len(s) == 2352 and s[15] == 1, ('sector', n)
        o.write(s[16:2064]); n += 1
print(n, 'sectors')
