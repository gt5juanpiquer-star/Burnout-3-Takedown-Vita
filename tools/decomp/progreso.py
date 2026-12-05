#!/usr/bin/env python3
"""Progreso de la decompilación 1:1: funciones verificadas del camino de arranque (código del
juego alcanzable desde main, < 0x1C0000) y del total del juego."""
import csv
import re
import os

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
D = os.path.join(REPO, "docs", "decomp")


def main():
    inv = {int(r["direccion"], 16): int(r["tamano"]) for r in csv.DictReader(open(os.path.join(D, "inventario.csv")))}
    alc = {int(r["direccion"], 16) for r in csv.DictReader(open(os.path.join(D, "alcanzables.csv")))}
    ok = set()
    for line in open(os.path.join(D, "verificadas.csv")).read().splitlines()[1:]:
        n, st = line.split(",")
        if st == "ok" and re.fullmatch(r"fn_[0-9A-F]{8}", n):
            ok.add(int(n[3:], 16))
    juego = {a for a in inv if a < 0x1C0000}
    boot = alc & juego
    f = lambda s: (len(s), sum(inv.get(a, 0) for a in s))
    bn, bb = f(boot)
    vn, vb = f(ok & boot)
    tn, tb = f(juego)
    an, ab = f(ok & juego)
    print("Camino de arranque (juego): %d/%d funciones (%.1f %%), %d/%d bytes (%.2f %%)" % (vn, bn, 100 * vn / bn, vb, bb, 100 * vb / bb))
    print("Todo el código del juego:  %d/%d funciones (%.1f %%), %d/%d bytes (%.2f %%)" % (an, tn, 100 * an / tn, ab, tb, 100 * ab / tb))


if __name__ == "__main__":
    main()
