#!/usr/bin/env python3
"""Compara la secuencia de entradas a funciones del original (ref_seq.txt, x86 en Unicorn) con la del C elevado en
Vita3K (fnseq.bin). Solo cuentan las funciones presentes en el binario b3boot (fn_XXXXXXXX)."""
import os, struct, subprocess, sys
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import sym
fs = os.path.expanduser("~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/fnseq.bin")
raw = open(fs, "rb").read()
palabras = [a for (a,) in struct.iter_unpack("<I", raw[:len(raw) // 4 * 4]) if (a >> 24) != 0x40]
mapa = {a: (int(n, 16) if n else None) for a, n in sym.resolver(palabras).items()}
import csv
inv = set()
for f in ("inventario.csv",):
    fp = os.path.join(REPO, "docs", "decomp", f)
    if os.path.exists(fp):
        for row in csv.reader(open(fp)):
            try: inv.add(int(row[0], 16))
            except Exception: pass
conocidas = {x for x in mapa.values() if x is not None} & inv
vita = []
refset = {int(x, 16) for x in open(os.path.join(REPO, 'build', 'bootdiff', 'ref_seq.txt')).read().split()}
for a in palabras:
    f = mapa.get(a & ~1)
    if f is not None and f in conocidas and f in refset:
        vita.append(f)
ref = [int(x, 16) for x in open(os.path.join(REPO, "build", "bootdiff", "ref_seq.txt")).read().split()]
vset = set(vita)
ref = [x for x in ref if x in conocidas and x in vset]      # lo que la Vita nunca ejecuta (constructores generados, tras el cuelgue) se ignora
if 0x156740 in ref and 0x156740 in vita:          # se compara desde main: los constructores estáticos de la Vita van generados y en otro orden
    ref = ref[ref.index(0x156740):]; vita = vita[vita.index(0x156740):]
print("entradas: ref %d, vita %d" % (len(ref), len(vita)))
ign = {}
i = j = 0
while i < len(ref) and j < len(vita):
    if ref[i] == vita[j]:
        i += 1; j += 1
    elif ref[i] in ign or any(ref[i + k] == vita[j] and ref[i + k + 1:i + k + 4] == vita[j + 1:j + 4] and all(x in ign or True for x in ref[i:i + k]) for k in (1, 2, 3) if i + k + 4 <= len(ref)):
        k = 1
        while k < 4 and ref[i + k] != vita[j] and ref[i] not in ign:
            k += 1
        ign[ref[i]] = ign.get(ref[i], 0) + 1     # función sin traza en la Vita (shim/inline): se salta
        i += 1
    else:
        print("PRIMERA DIVERGENCIA (ref %d, vita %d)" % (i, j))
        print("  contexto:", " ".join("%X" % x for x in vita[max(0, j - 12):j]))
        print("  ref  siguiente:", " ".join("%X" % x for x in ref[i:i + 8]))
        print("  vita siguiente:", " ".join("%X" % x for x in vita[j:j + 8]))
        break
else:
    print("coinciden hasta ref %d / vita %d" % (i, j))
print("ignoradas (sin traza en Vita):", " ".join("%X" % a for a in ign))
if os.environ.get("COLA"):
    print("cola vita:", " ".join("%X" % x for x in vita[-int(os.environ["COLA"]):]))
