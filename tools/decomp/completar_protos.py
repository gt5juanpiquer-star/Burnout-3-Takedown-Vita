#!/usr/bin/env python3
"""Añade a protos.h la firma de cada fn_*.c ya decompilado que no la tenga (la toma de su fichero)."""
import glob, os, re, sys
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
P = os.path.join(REPO, "src", "decomp", "protos.h")


def faltan():
    s = open(P).read() + open(os.path.join(os.path.dirname(P), "protos_nativas.h")).read()   # las de protos_nativas.h no van en protos.h (los elevados las ven como void(void))
    nuevas = []
    for f in sorted(glob.glob(os.path.join(REPO, "src", "decomp", "sin_modulo", "fn_*.c"))):
        n = re.search(r"fn_[0-9A-F]{8}", f).group(0)
        if re.search(r"\b" + n + r"\(", s):
            continue
        m = re.search(r"^((?:[A-Za-z_][\w \*]*?)\b" + n + r"\s*\([^)]*\))\s*\{", open(f).read(), re.M)
        if m and not m.group(1).lstrip().startswith("static"):
            nuevas.append(re.sub(r"\s+", " ", m.group(1)) + ";")
    return nuevas


def main_add():
    nuevas = faltan()
    if nuevas:
        s = open(P).read()
        i = s.find("#endif")
        bloque = "\n".join(nuevas) + "\n"
        s = s[:i] + bloque + s[i:] if i > 0 else s + bloque
        open(P, "w").write(s)
    return len(nuevas)


if __name__ == "__main__":
    print("añadidas %d firmas" % main_add())
