#!/usr/bin/env python3
"""xbe_va.py <xbe> <va_hex> [n_dwords] — vuelca dwords en direcciones virtuales del XBE (para leer vtables/tablas)."""
import struct, sys
d = open(sys.argv[1], 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]
ns = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
secs = [struct.unpack_from('<IIIII', d, sh + i * 56 + 0) for i in range(ns)]
def rd(va):
    for fl, vaddr, vsize, raw, rsz in secs:
        if vaddr <= va < vaddr + vsize:
            o = raw + va - vaddr
            return struct.unpack_from('<I', d, o)[0] if va - vaddr < rsz else 0
    return None
va = int(sys.argv[2], 16); n = int(sys.argv[3]) if len(sys.argv) > 3 else 8
for i in range(n):
    v = rd(va + 4 * i); print('%08X: %s' % (va + 4 * i, '%08X' % v if v is not None else '??'))
