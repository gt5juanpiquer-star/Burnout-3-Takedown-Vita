#!/usr/bin/env python3
"""reverificar.py [--lista FICHERO] [--paralelo N] — vuelve a pasar la prueba diferencial (banco corregido el 6-nov-2026: sin tolerancia denormal en funciones sin floats) a las nativas de src/decomp/sin_modulo.
Sin --lista, todas. Antes de cada prueba quita de una copia temporal en sitio los ganchos de diagnóstico (SINENT / XB_COV) que impiden enlazar en el banco, y los restaura siempre.
Escribe docs/decomp/reverificacion.csv (fn, estado, mensaje) a medida que acaba cada una; las que ya constan como OK se saltan (--forzar para repetirlas)."""
import argparse, concurrent.futures as cf, csv, os, re, shutil, subprocess, sys, threading
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
NAT = os.path.join(R, "src", "decomp", "sin_modulo"); CSV = os.path.join(R, "docs", "decomp", "reverificacion.csv"); BK = "/tmp/reverif_orig"
ap = argparse.ArgumentParser(); ap.add_argument("--lista"); ap.add_argument("--paralelo", type=int, default=8); ap.add_argument("--forzar", action="store_true"); a = ap.parse_args()
os.makedirs(BK, exist_ok=True)
hechas = {}
if os.path.exists(CSV):
    for r in csv.DictReader(open(CSV)): hechas[r["funcion"]] = r["estado"]
if a.lista: fns = [x.strip() for x in open(a.lista).read().split() if x.strip()]
else: fns = sorted(os.path.basename(f)[:-2] for f in os.listdir(NAT) if f.startswith("fn_") and f.endswith(".c") and " " not in f)
fns = [f for f in fns if os.path.exists(os.path.join(NAT, f + ".c")) and (a.forzar or hechas.get(f) != "OK")]
print("a reverificar:", len(fns), flush=True)
lock = threading.Lock(); nuevo = not os.path.exists(CSV); cont = [0, 0, 0]
fcsv = open(CSV, "a", newline=""); w = csv.writer(fcsv)
if nuevo: w.writerow(["funcion", "estado", "mensaje"])
def una(fn):
    p = os.path.join(NAT, fn + ".c"); b = os.path.join(BK, fn + ".c")
    orig = open(p, errors="replace").read(); shutil.copy(p, b)
    t = re.sub(r"\n[^\n]*/\* SINENT \*/[^\n]*", "", orig); t = re.sub(r"\n[ \t]*XB_COV\(\d+\);", "", t)
    try:
        if t != orig: open(p, "w").write(t)
        try:
            r = subprocess.run([sys.executable, "-u", "auto.py", fn], capture_output=True, text=True, cwd=os.path.join(R, "tools", "difftest"), env=dict(os.environ, AUTO_SIN_CSV="1"), timeout=900)
            out = r.stdout + r.stderr
        except subprocess.TimeoutExpired:
            out = "TIMEOUT"
    finally:
        open(p, "w").write(orig)
    ok = re.search(r"^OK\s+%s" % fn, out, re.M)
    msg = "" if ok else next((l for l in out.splitlines() if re.match(r"(FALLO|ERROR)", l)), out.strip().splitlines()[-1] if out.strip() else "sin salida")[:230]
    with lock:
        w.writerow([fn, "OK" if ok else "FALLO", msg]); fcsv.flush(); cont[0 if ok else 1] += 1
        print("%s %s %s" % ("OK    " if ok else "FALLO ", fn, msg), flush=True)
with cf.ThreadPoolExecutor(a.paralelo) as ex: list(ex.map(una, fns))
print("RESUMEN: OK %d, FALLO %d" % (cont[0], cont[1]))
