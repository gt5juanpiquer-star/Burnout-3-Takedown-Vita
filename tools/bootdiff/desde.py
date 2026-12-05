#!/usr/bin/env python3
"""Compara la secuencia de funciones ref/Vita a partir de la primera entrada en la función dada (hex). Uso: desde.py ADDR [N]"""
import csv, os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import sym
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
inv = set()
for f in ("inventario.csv", "boot_extra.csv"):
    for row in csv.reader(open(os.path.join(REPO, "docs", "decomp", f))):
        try: inv.add(int(row[0], 16))
        except Exception: pass
raw = open(os.path.expanduser("~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/fnseq.bin"), "rb").read()
w = [a for (a,) in struct.iter_unpack("<I", raw[:len(raw) // 4 * 4]) if (a >> 24) not in (0x40, 0x20)]
m = sym.resolver(w)
v = [int(m[a & ~1], 16) for a in w if m.get(a & ~1) and int(m[a & ~1], 16) in inv]
r = [int(x, 16) for x in open(os.path.join(REPO, "build", "bootdiff", "ref_seq.txt")).read().split() if int(x, 16) not in (0x244B34, 0x244B6F, 0x244650)]
S = int(sys.argv[1], 16)
n = int(sys.argv[2]) if len(sys.argv) > 2 else 16
a = r[r.index(S):]; b = v[v.index(S):]
for k, (x, y) in enumerate(zip(a, b)):
    if x != y:
        print("difiere en %d" % k)
        print("ref :", " ".join("%X" % t for t in a[max(0, k - 8):k + n]))
        print("vita:", " ".join("%X" % t for t in b[max(0, k - 8):k + n]))
        break
else:
    print("iguales", len(a), len(b))
