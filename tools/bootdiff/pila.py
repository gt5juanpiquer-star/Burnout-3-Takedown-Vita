#!/usr/bin/env python3
"""Pila de llamadas de la Vita en el momento en que se entra por primera vez en la función dada (tras la función 'despues')."""
import os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import sym
raw = open(os.path.expanduser("~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/fnseq.bin"), "rb").read()
w = [a for (a,) in struct.iter_unpack("<I", raw[:len(raw) // 4 * 4])]
m = sym.resolver([a for a in w if (a >> 24) not in (0x40, 0x20)])
exits = sym.resolver([0x81000000 | (a & 0xFFFFFF) for a in w if (a >> 24) == 0x20])
objetivo = int(sys.argv[1], 16)
despues = int(sys.argv[2], 16) if len(sys.argv) > 2 else None
pila, visto = [], despues is None
for a in w:
    t = a >> 24
    if t == 0x40:
        continue
    if t == 0x20:
        if pila: pila.pop()
        continue
    f = m.get(a & ~1)
    f = int(f, 16) if f else None
    if not visto:
        if f == despues: visto = True
    elif f == objetivo:
        print("pila:", " > ".join("%X" % (x or 0) for x in pila + [f])); break
    pila.append(f)
else:
    print("no encontrado")
