#!/usr/bin/env python3
"""insertar_cobertura.py [--escribir|--quitar] — pone `XB_COV(n);` como primera sentencia de cada función fn_XXXXXXXX (boot_lift y sin_modulo) y genera
src/platform/vita/cobertura_tab.c (n -> dirección Xbox). Con B3_COBERTURA=ON cada entrada marca en xb_cov[n] el bit de la escena en curso (cobertura exacta de funciones por escena, incluidas
llamadas indirectas y de otros hilos); sin la opción la macro no genera código. Reversible con --quitar."""
import glob, os, re, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
ficheros = sorted(glob.glob(os.path.join(R, "src", "platform", "vita", "boot_lift", "fn_*.c")) + glob.glob(os.path.join(R, "src", "decomp", "sin_modulo", "fn_*.c")))
ficheros = [f for f in ficheros if " " not in os.path.basename(f)]
quitar = "--quitar" in sys.argv; esc = "--escribir" in sys.argv
tabla = []; sin = []; n_ok = 0
for f in ficheros:
    nom = os.path.basename(f)[:-2]; t = open(f, errors="replace").read()
    if quitar:
        t2 = re.sub(r"\n[ \t]*XB_COV\(\d+\);", "", t, count=1)
        if t2 != t: open(f, "w").write(t2); n_ok += 1
        continue
    if "XB_COV(" in t:
        m = re.search(r"XB_COV\((\d+)\)", t); tabla.append((int(m.group(1)), int(nom[3:], 16))); continue
    m = re.search(r"(?m)^[A-Za-z_][^\n;{}]*\b%s\s*\([^;{}]*\)\s*\n?\{[ \t]*\n" % re.escape(nom), t)
    if not m: sin.append(nom); continue
    n = len(tabla) + 1 if not tabla else max(i for i, _ in tabla) + 1
    tabla.append((n, int(nom[3:], 16))); n_ok += 1
    if esc: open(f, "w").write(t[:m.end()] + "    XB_COV(%d);\n" % n + t[m.end():])
if quitar: print("quitadas:", n_ok); sys.exit()
tabla.sort()
if esc:
    with open(os.path.join(R, "src", "platform", "vita", "cobertura_tab.c"), "w") as o:
        o.write("/* generado por tools/decomp/insertar_cobertura.py: n -> dirección Xbox de la función */\n#include <stdint.h>\nconst unsigned xb_cov_n = %d;\nconst uint32_t xb_cov_dir[%d] = {\n" % (len(tabla) + 1, len(tabla) + 1))
        o.write("0")
        for i, (n, d) in enumerate(tabla): o.write(",%s0x%X" % ("\n" if i % 10 == 0 else "", d))
        o.write("\n};\n")
print("funciones marcadas: %d | sin definición reconocida: %d %s%s" % (n_ok, len(sin), sin[:8], "" if esc else " (seco)"))
