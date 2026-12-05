#!/usr/bin/env python3
"""Vuelca palabras de 32 bits (o floats con -f) del XBE original. Uso: leer.py [-f] 0xADDR [n]"""
import os
import struct
import sys
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..', 'difftest'))
from difftest import load_xbe_sections  # noqa: E402

args = sys.argv[1:]
flt = args and args[0] == '-f'
if flt:
    args = args[1:]
va = int(args[0], 16)
n = int(args[1]) if len(args) > 1 else 8
for s, vs, d in load_xbe_sections():
    if s <= va < s + len(d):
        for k in range(n):
            o = va - s + 4 * k
            w = struct.unpack('<I', d[o:o + 4])[0] if o + 4 <= len(d) else None
            if w is None:
                print('%08X  (fuera de los datos iniciales)' % (va + 4 * k))
            elif flt:
                print('%08X  %08X  %r' % (va + 4 * k, w, struct.unpack('<f', d[o:o + 4])[0]))
            else:
                print('%08X  %08X' % (va + 4 * k, w))
        break
else:
    sys.exit('fuera del XBE: %x' % va)
