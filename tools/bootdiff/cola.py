#!/usr/bin/env python3
"""Últimas N entradas a funciones de la Vita (fnseq.bin) con nombre."""
import os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import sym
raw = open(os.path.expanduser("~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/fnseq.bin"), "rb").read()
w = [a for (a,) in struct.iter_unpack("<I", raw[:len(raw) // 4 * 4])]
n = int(sys.argv[1]) if len(sys.argv) > 1 else 60
m = sym.resolver([a for a in w if (a >> 24) != 0x40])
print(len(w), " ".join(("D%X" % (a & 0xFFFFFF)) if (a >> 24) == 0x40 else (m.get(a & ~1) or "?%X" % a) for a in w[-n:]))
