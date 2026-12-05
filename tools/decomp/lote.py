#!/usr/bin/env python3
"""
Prepara el siguiente lote de funciones para decompilar (de abajo arriba).

  python3 tools/decomp/lote.py N [--max-bytes 400] [--hojas]

Elige N funciones de docs/decomp/inventario.csv que aún no tienen fichero en src/decomp/ ni
están en docs/decomp/omitidas.csv (ayudantes del compilador, código del XDK...), las
descompila con Ghidra en una sola pasada y escribe en build/decomp/lote.txt una versión
compacta (dirección, tamaño, llamadas y C del decompilador) para escribir el C 1:1.
"""
import argparse
import csv
import glob
import os
import sys
import re
import subprocess

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
GHIDRA = os.path.expanduser("~/Applications/ghidra_12.1.4_PUBLIC/support/analyzeHeadless")


def hechas():
    return {int(os.path.basename(f)[3:11], 16) for f in glob.glob(os.path.join(REPO, "src", "decomp", "**", "fn_*.c"), recursive=True)}


def omitidas():
    p = os.path.join(REPO, "docs", "decomp", "omitidas.csv")
    if not os.path.exists(p):
        return set()
    return {int(l.split(",")[0], 16) for l in open(p).read().splitlines()[1:] if l.strip()}


def compacto(c):
    lines = []
    for l in c.splitlines():
        s = l.rstrip()
        if not s.strip() or s.strip().startswith("/* WARNING") or s.strip() in ("{", "}"):
            if s.strip() in ("{", "}"):
                lines.append(s)
            continue
        lines.append(s)
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("n", type=int)
    ap.add_argument("--max-bytes", type=int, default=400)
    ap.add_argument("--min-bytes", type=int, default=6)
    ap.add_argument("--todas", action="store_true", help="no solo hojas")
    ap.add_argument("--arranque", action="store_true",
                    help="solo funciones del juego (< 0x1C0000) alcanzables desde main (docs/decomp/alcanzables.csv)")
    ap.add_argument("--por-tamano", action="store_true", help="de menor a mayor tamaño")
    ap.add_argument("--desde", type=lambda x: int(x, 0), default=0, help="solo direcciones >= esta (reparto del trabajo)")
    ap.add_argument("--hasta", type=lambda x: int(x, 0), default=0xFFFFFFFF, help="solo direcciones < esta")
    ap.add_argument("--sin-ghidra", action="store_true",
                    help="sin el proyecto de Ghidra (p. ej. en la nube): el lote lleva el desensamblado de Capstone")
    a = ap.parse_args()
    rows = list(csv.DictReader(open(os.path.join(REPO, "docs", "decomp", "inventario.csv"))))
    skip = hechas() | omitidas()
    if a.arranque:
        alc = {int(r["direccion"], 16) for r in csv.DictReader(open(os.path.join(REPO, "docs", "decomp", "alcanzables.csv")))}
        rows = [r for r in rows if int(r["direccion"], 16) in alc and int(r["direccion"], 16) < 0x1C0000]
    if a.por_tamano:
        rows = sorted(rows, key=lambda r: int(r["tamano"]))
    rows = [r for r in rows if a.desde <= int(r["direccion"], 16) < a.hasta]
    sel = [r for r in rows if int(r["direccion"], 16) not in skip and r["nombre"].startswith("FUN_")
           and (a.todas or r["hoja"] == "1") and a.min_bytes <= int(r["tamano"]) <= a.max_bytes][:a.n]
    if not sel:
        print("no quedan funciones con esos criterios")
        return
    out = os.path.join(REPO, "build", "decomp")
    os.makedirs(out, exist_ok=True)
    if a.sin_ghidra or not os.path.exists(GHIDRA) or not os.path.isdir(os.path.join(REPO, "ghidra")):
        des = os.path.join(REPO, "tools", "decomp", "desensamblar.py")
        with open(os.path.join(out, "lote.txt"), "w") as f:
            for r in sel:
                asm = subprocess.run([sys.executable, des, r["direccion"], r["tamano"]], capture_output=True, text=True).stdout
                f.write("### 0x%08X  %s bytes  llama_a=%s\n%s\n" % (int(r["direccion"], 16), r["tamano"], r["llamadas_a"], asm))
        print("lote de %d funciones en build/decomp/lote.txt (desensamblado, sin Ghidra)" % len(sel))
        return
    tmp = os.path.join(out, "_lote_raw.c")
    subprocess.run([GHIDRA, os.path.join(REPO, "ghidra"), "Burnout3", "-process", "default.xbe", "-noanalysis",
                    "-readOnly", "-scriptPath", os.path.join(REPO, "tools", "ghidra_scripts"), "-postScript",
                    "DecompilarFuncion.java", tmp, *[r["direccion"] for r in sel]], capture_output=True)
    trozos = open(tmp).read().split("\n// ")
    with open(os.path.join(out, "lote.txt"), "w") as f:
        for r in sel:
            d = int(r["direccion"], 16)
            t = next((x for x in trozos if ("@ %08x" % d) in x), "")
            f.write("### 0x%08X  %s bytes  llama_a=%s\n%s\n\n" % (d, r["tamano"], r["llamadas_a"], compacto("// " + t.lstrip("/ "))))
    print("lote de %d funciones en build/decomp/lote.txt" % len(sel))


if __name__ == "__main__":
    main()
