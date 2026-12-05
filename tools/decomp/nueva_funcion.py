#!/usr/bin/env python3
"""
Prepara la decompilación 1:1 de una función del default.xbe:
  * build/decomp/<dir>.ghidra.c  — borrador del decompilador de Ghidra (solo referencia)
  * build/decomp/<dir>.asm       — desensamblado completo de la función
  * tests/difftest/fn_<dir>.py   — plantilla de prueba diferencial (si no existe)

Uso: python3 tools/decomp/nueva_funcion.py 0x0018C600 [0x... ...]
El C definitivo se escribe a mano en src/decomp/ y solo cuenta como hecho cuando su
prueba diferencial pasa (tools/difftest/difftest.py).
"""
import os
import subprocess
import sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
GHIDRA = os.path.expanduser("~/Applications/ghidra_12.1.4_PUBLIC/support/analyzeHeadless")
OUT = os.path.join(REPO, "build", "decomp")

PLANTILLA = '''"""Prueba 1:1 de {nombre} (0x{dir:08X}). Rellenar SOURCES, la llamada y la comparación."""
import struct

from difftest import HEAP

SOURCES = ["src/decomp/TODO.c"]
CASES = 2000
COMPARE = [(HEAP, HEAP + 0x1000)]   # memoria que debe quedar idéntica


def case(rng, x86, arm, k):
    a = rng.getrandbits(32)
    rx = x86.call(0x{dir:08X}, stack_args=[a])          # convención original (ver .asm)
    ra = arm.call("{nombre}", [a])
    return rx == ra, "retorno x86 0x%08X, ARM 0x%08X (a=0x%08X)" % (rx, ra, a)
'''


def ghidra(script, *args):
    subprocess.run([GHIDRA, os.path.join(REPO, "ghidra"), "Burnout3", "-process", "default.xbe", "-noanalysis",
                    "-readOnly", "-scriptPath", os.path.join(REPO, "tools", "ghidra_scripts"), "-postScript",
                    script, *args], capture_output=True, check=False)


def main():
    os.makedirs(OUT, exist_ok=True)
    dirs = [int(a, 16) for a in sys.argv[1:]]
    if not dirs:
        print(__doc__)
        return 2
    ghidra("DecompilarFuncion.java", os.path.join(OUT, "_lote.c"), *["0x%08X" % d for d in dirs])
    lote = open(os.path.join(OUT, "_lote.c")).read().split("\n// ")
    for d in dirs:
        ghidra("Desensamblar.java", os.path.join(OUT, "%08X.asm" % d), "0x%08X" % d, "400")
        trozo = next((t for t in lote if ("@ %08x" % d) in t), "")
        open(os.path.join(OUT, "%08X.ghidra.c" % d), "w").write("// " + trozo.lstrip("/ "))
        nombre = trozo.split(" @")[0].strip() or "FUN_%08x" % d
        test = os.path.join(REPO, "tests", "difftest", "fn_%08X.py" % d)
        if not os.path.exists(test):
            open(test, "w").write(PLANTILLA.format(nombre=nombre, dir=d))
        print("0x%08X %s -> build/decomp/%08X.{ghidra.c,asm}" % (d, nombre, d))
    return 0


if __name__ == "__main__":
    sys.exit(main())
