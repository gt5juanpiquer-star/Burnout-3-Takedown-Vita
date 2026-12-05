#!/usr/bin/env python3
"""Como tools/decomp/boot_iterar.py pero sobre la versión nativa (build/host/b3host): compila (incremental), ejecuta en ~1 s y,
si se para en una función sin elevar o en un puntero ausente, la eleva y repite. Uso: iterar.py [N]"""
import os, re, subprocess, sys, time
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(R)
def ejecutar(t=200):
    try:
        r = subprocess.run(["build/host/b3host"], capture_output=True, text=True, timeout=t)
        return r.stdout + r.stderr, r.returncode
    except subprocess.TimeoutExpired as e:
        return (e.stdout or b"").decode(errors="replace") + (e.stderr or b"").decode(errors="replace") + "\nTIEMPO AGOTADO", -1
n = int(sys.argv[1]) if len(sys.argv) > 1 else 50
t0 = time.time()
for it in range(n):
    subprocess.run([sys.executable, "tools/decomp/rec_protos.py"], capture_output=True)
    b = subprocess.run([sys.executable, "tools/host/build.py"], capture_output=True, text=True)
    if b.returncode:
        print("ERROR de compilación:", (b.stdout + b.stderr).strip()[-400:]); break
    out, rc = ejecutar()
    m = re.search(r"FALTA puntero a función 0x([0-9A-F]{8})", out)
    f = re.search(r"FALTA fn_([0-9A-F]{8})", out)
    if m:
        a = m.group(1); print("iteración %d: puntero 0x%s" % (it, a))
        subprocess.run([sys.executable, "tools/decomp/extra_fn.py", a], capture_output=True)
        r = subprocess.run([sys.executable, "tools/decomp/elevar_lib.py", a], capture_output=True, text=True)
    elif f:
        a = f.group(1); print("iteración %d: fn_%s sin elevar" % (it, a))
        subprocess.run([sys.executable, "tools/decomp/extra_fn.py", a], capture_output=True)
        r = subprocess.run([sys.executable, "tools/decomp/elevar_lib.py", a], capture_output=True, text=True)
    else:
        print("parada sin FALTA (rc=%s):" % rc); print("\n".join(out.strip().split("\n")[-6:])[-600:]); break
    if "NO ELEVA" in r.stdout:
        print(r.stdout.strip()[-300:]); break
print("tiempo total: %.0f s" % (time.time() - t0))
