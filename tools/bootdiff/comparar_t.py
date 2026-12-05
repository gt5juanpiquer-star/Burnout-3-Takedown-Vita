#!/usr/bin/env python3
"""Compara la traza de funciones de la Vita (líneas 'T 0x…' de build/vita3k-boot.log, completa y en orden) con la de
la referencia (build/bootdiff/ref_seq.txt), solo por funciones del juego presentes en ambas, desde main.
Muestra la primera divergencia con contexto."""
import csv, os, re, subprocess, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
nm = subprocess.run([os.path.expanduser("~/vitasdk/bin/arm-vita-eabi-nm"), "-n", os.path.join(R, "build/vita/b3boot")], capture_output=True, text=True).stdout.split("\n")
tabla = []
for l in nm:
    p = l.split()
    if len(p) == 3 and re.fullmatch(r"fn_[0-9A-F]{8}", p[2]): tabla.append((int(p[0], 16), int(p[2][3:], 16)))
tabla.sort()
import bisect
claves = [a for a, _ in tabla]
def resolver(a):
    a &= ~1
    i = bisect.bisect_right(claves, a) - 1
    if i < 0: return None
    base, f = tabla[i]
    nxt = claves[i + 1] if i + 1 < len(claves) else base + 1
    return f if a == base else None          # solo entradas exactas de función (los 'static inline' no cuentan)
v = []
LOG = os.environ.get("LOG_VITA", os.path.join(R, "build/vita3k-boot.log"))
for l in open(LOG, errors="replace"):
    m = re.search(r"\] T 0x[0-9a-f]+ fn_([0-9A-F]{8})$", l.strip())      # traza nativa: ya trae el nombre
    if m:
        v.append(int(m.group(1), 16)); continue
    m = re.search(r"\] T 0x([0-9a-f]+)\s*$", l)
    if m:
        f = resolver(int(m.group(1), 16))
        if f is not None: v.append(f)
r = [int(x, 16) for x in open(os.path.join(R, "build/bootdiff/ref_seq.txt")).read().split()]
ruido = {0x1D5AC7, 0x244B34, 0x1D622F, 0x244B6F, 0x1D4436, 0x2444FA, 0x244521, 0x24454D, 0x1FF190, 0x1FF140, 0x244B88, 0x1D6C80, 0x1D2C39, 0x1D02CA, 0x1D2CD9, 0x1D033A, 0x1D6242, 0x1D48DD, 0x1D6423, 0x1D4459}
ruido |= {int(x, 16) for x in sys.argv[1:]}
inv = set()
for row in csv.reader(open(os.path.join(R, "docs", "decomp", "inventario.csv"))):
    try: inv.add(int(row[0], 16))
    except Exception: pass
v = [x for x in v if x in inv]            # la referencia solo registra las funciones del inventario (no las 'extra')
vset = set(v)
r = [x for x in r if x in vset and x not in ruido]; v = [x for x in v if x not in ruido]
def sin_rep(l):
    o = []
    for x in l:
        if not o or o[-1] != x: o.append(x)
    return o
r = sin_rep(r); v = sin_rep(v)
if 0x156740 in r and 0x156740 in v:
    r = r[r.index(0x156740):]; v = v[v.index(0x156740):]
import csv
tam = {}
for f in ("inventario.csv", "boot_extra.csv"):
    for row in csv.reader(open(os.path.join(R, "docs", "decomp", f))):
        try: tam[int(row[0], 16)] = int(row[1])
        except Exception: pass
import glob
ignorados = set()
# funciones que el elevador deja inlinadas como etiqueta dentro de otra (saltos de cola): no aparecen como entrada en la Vita
etiquetas = set()
for fp in glob.glob(os.path.join(R, "src", "platform", "vita", "boot_lift", "fn_*.c")):
    own = int(os.path.basename(fp)[3:11], 16)
    for m in re.finditer(r"^L_([0-9A-F]+): ;", open(fp).read(), re.M):
        a = int(m.group(1), 16)
        if a in tam and a != own: etiquetas.add(a)

while True:
    r2 = [x for x in r if x not in ignorados]; v2 = [x for x in v if x not in ignorados]
    n = min(len(r2), len(v2))
    for k in range(n):
        if r2[k] != v2[k]:
            break
    else:
        print("iguales las %d primeras (ignoradas: %s)" % (n, " ".join("%X" % x for x in sorted(ignorados))))
        sys.exit(0)
    a, b = r2[k], v2[k]
    if a in etiquetas and len(ignorados) < 400:
        ignorados.add(a); continue
    # una función pequeña que solo aparece en un lado (inlinada por el compilador) se ignora y se sigue
    saltos = None
    for j in range(2, 6):                           # varias funciones solo de la referencia (inlinadas/auxiliares) seguidas de lo que hace la Vita
        if k + j < len(r2) and r2[k + j] == b and all(tam.get(x, 999) <= 400 for x in r2[k:k + j]):
            saltos = r2[k:k + j]; break
    if saltos and len(ignorados) < 400:
        ignorados.update(saltos); continue
    cand = a if (r2[k + 1] == b and tam.get(a, 999) <= 80) else (b if (v2[k + 1] == a and tam.get(b, 999) <= 80) else None)
    if cand is not None and len(ignorados) < 400:
        ignorados.add(cand); continue
    print("DIVERGE en %d (ignoradas: %s)" % (k, " ".join("%X" % x for x in sorted(ignorados))))
    print(" ref :", " ".join("%X" % x for x in r2[max(0, k - 8):k + 10]))
    print(" vita:", " ".join("%X" % x for x in v2[max(0, k - 8):k + 10]))
    break
