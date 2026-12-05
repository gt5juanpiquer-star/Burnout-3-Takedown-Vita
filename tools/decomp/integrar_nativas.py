#!/usr/bin/env python3
"""integrar_nativas.py [--escribir] [FN_X…] — mete en el juego las funciones nativas verificadas (src/decomp/sin_modulo) que aún tienen su copia elevada en boot_lift:
 1. retira la copia elevada a build/decomp/boot_lift_retiradas/ (nativas_conmutar.sh la restaura si hay regresión),
 2. localiza los ficheros de boot_lift que las llaman, los regenera con lift.py usando la etiqueta @difftest de la nativa (regenerar_llamadores.py → /tmp/regen2)
 3. y parchea solo las líneas de llamada (parchear_llamadas.py).
Sin argumentos toma todas las pendientes. Sin --escribir solo informa. Después hay que compilar y comprobar la captura (scripts/probar_dibujo.sh)."""
import glob, os, re, shutil, subprocess, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
LIFT = os.path.join(R, "src", "platform", "vita", "boot_lift"); NAT = os.path.join(R, "src", "decomp", "sin_modulo")
RET = os.path.join(R, "build", "decomp", "boot_lift_retiradas")
esc = "--escribir" in sys.argv
sel = [x for x in sys.argv[1:] if x.startswith("fn_")]
pend = sorted(os.path.basename(f)[:-2] for f in glob.glob(NAT + "/fn_*.c") if " " not in os.path.basename(f) and os.path.exists(os.path.join(LIFT, os.path.basename(f))))
if sel: pend = [p for p in pend if p in sel]
print("nativas con copia elevada pendiente de retirar:", len(pend))
if not pend: sys.exit()
pset = set(pend)
callers = {}
for f in glob.glob(LIFT + "/fn_*.c"):
    b = os.path.basename(f)[:-2]
    if b in pset or " " in b: continue
    t = open(f, errors="replace").read()
    for n in re.findall(r"\bfn_[0-9A-F]{8}\b", t):
        if n in pset: callers.setdefault(b, set()).add(n)
print("ficheros elevados que las llaman:", len(callers))
if not esc: sys.exit()
os.makedirs(RET, exist_ok=True)
for p in pend:
    shutil.move(os.path.join(LIFT, p + ".c"), os.path.join(RET, p + ".c"))
print("retiradas:", len(pend))
ca = [c[3:] for c in sorted(callers)]
subprocess.run([sys.executable, os.path.join(R, "tools", "decomp", "regenerar_llamadores.py")] + ca, check=False)
subprocess.run([sys.executable, os.path.join(R, "tools", "decomp", "parchear_llamadas.py")] + pend, check=False)
