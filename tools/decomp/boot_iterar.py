#!/usr/bin/env python3
"""Itera el arranque en Vita3K: ejecuta scripts/boot_vita3k.sh, y si se para en un puntero a función que no
está en la tabla o en una función sin elevar, la añade (extra_fn.py + elevar_lib.py + cierre) y repite.
Se detiene en cuanto la parada necesita trabajo manual (núcleo sin implementar, fallo de memoria…)."""
import os, re, subprocess, sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
os.chdir(REPO)
CERRAR = "tools/decomp/cerrar_lib.py"


def correr():
    subprocess.run([sys.executable, "tools/decomp/rec_protos.py"], capture_output=True)
    r = subprocess.run(["scripts/boot_vita3k.sh"], capture_output=True, text=True, env=dict(os.environ, LINEAS="100000"))
    return r.stdout + r.stderr


def main(n):
    for it in range(n):
        out = correr()
        m = re.search(r"FALTA puntero a función 0x([0-9A-F]{8})", out)
        f = re.search(r"FALTA fn_([0-9A-F]{8})", out)
        if m:
            a = m.group(1)
            print("iteración %d: puntero 0x%s" % (it, a))
            subprocess.run([sys.executable, "tools/decomp/extra_fn.py", a])
        elif f:
            a = f.group(1)
            print("iteración %d: fn_%s sin elevar" % (it, a))
            subprocess.run([sys.executable, "tools/decomp/extra_fn.py", a], capture_output=True)
            r = subprocess.run([sys.executable, "tools/decomp/elevar_lib.py", a], capture_output=True, text=True)
            print(r.stdout.strip())
            if "NO ELEVA" in r.stdout:
                print(out[-1500:]); return
        else:
            print(out[-2500:]); return
        subprocess.run([sys.executable, "tools/decomp/elevar_lib.py", a], capture_output=True)
        subprocess.run([sys.executable, CERRAR], capture_output=True)
    print(out[-1500:])


if __name__ == "__main__":
    main(int(sys.argv[1]) if len(sys.argv) > 1 else 5)
