#!/usr/bin/env python3
"""progreso_escena.py [NN=01] — porcentaje de nativización de una escena (docs/decomp/escenas/NN_*_juego.txt = funciones del juego que corren en ella): verificadas (sin_modulo, prueba diferencial OK),
omitidas (usan biblioteca/instrucciones no soportadas), falladas y pendientes; más cuántas tienen nombre real. Lee build/decomp/auto/ y docs/decomp/{verificadas,omitidas}.csv."""
import csv, glob, os, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
nn = sys.argv[1] if len(sys.argv) > 1 else "01"
lst = glob.glob(os.path.join(R, "docs", "decomp", "escenas", nn + "_*_juego.txt"))[0]
fns = [int(x, 16) for x in open(lst).read().split()]
def cargar(n):
    p = os.path.join(R, "docs", "decomp", n)
    if not os.path.exists(p): return set()
    out = set()
    for r in csv.DictReader(open(p)):
        try: out.add(int(r["direccion"] if "direccion" in r else r["funcion"][3:], 16))
        except (ValueError, KeyError): pass
    return out
ver = cargar("verificadas.csv"); omi = cargar("omitidas.csv")
tabla = {int(r["dir"], 16): r for r in csv.DictReader(open(os.path.join(R, "docs", "decomp", "tabla_maestra.csv")))}
auto = os.path.join(R, "build", "decomp", "auto")
nat = sum(1 for a in fns if a in ver or tabla.get(a, {}).get("estado", "").startswith("nativa") or os.path.exists(os.path.join(R, "src", "decomp", "sin_modulo", "fn_%08X.c" % a)))
om = sum(1 for a in fns if a in omi and not os.path.exists(os.path.join(R, "src", "decomp", "sin_modulo", "fn_%08X.c" % a)))
fa = sum(1 for a in fns if os.path.exists(os.path.join(auto, "fn_%08X.fallo.c" % a)) and not os.path.exists(os.path.join(R, "src", "decomp", "sin_modulo", "fn_%08X.c" % a)))
tr = sum(1 for a in fns if os.path.exists(os.path.join(auto, "fn_%08X.trabajando" % a)))
nom = sum(1 for a in fns if tabla.get(a, {}).get("nombre_real") or tabla.get(a, {}).get("nombre_propuesto"))
n = len(fns); pc = 100.0 * nat / n; w = 40
print("Escena %s: %d funciones del juego\n[%s%s] %.1f %% nativas verificadas (%d/%d)" % (nn, n, "#" * int(w * nat / n), "." * (w - int(w * nat / n)), pc, nat, n))
print("  en curso %d | omitidas %d | fallidas %d | pendientes %d" % (tr, om, fa, n - nat - om - fa - tr))
print("  con nombre (real o propuesto): %d/%d = %.1f %%" % (nom, n, 100.0 * nom / n))
