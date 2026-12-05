#!/usr/bin/env python3
"""Pasa funciones decompiladas al estilo del espacio Xbox (docs/decomp/README.md, "Direcciones"):
punteros del juego como uint32_t (direcciones Xbox) y accesos solo con las macros de decomp.h.

Convierte lo mecánico: parámetros y locales `T *p` → `uint32_t p`, `p[e]` → macro con el
desplazamiento escalado. Lo que no es mecánico (desreferencias *p, p++, aritmética de punteros)
lo deja y lo lista como PENDIENTE para revisarlo a mano.
Uso: a_macros.py fn_XXXXXXXX [...]   (modifica los ficheros en el sitio)"""
import os, re, sys

REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
MAC = {"float": ("F32", 4), "uint32_t": ("U32", 4), "int32_t": ("S32", 4), "uint16_t": ("U16", 2),
       "int16_t": ("FIELD_S16", 2), "uint8_t": ("U8", 1), "int8_t": ("S8", 1), "uint64_t": ("FIELD_U64", 8)}
TIPOS = "|".join(MAC)
DECL = re.compile(r"\b(?:const\s+)?(%s)\s*\*\s*(?:const\s+)?(\w+)" % TIPOS)


def indexar(cuerpo, nombre, tipo):
    mac, tam = MAC[tipo]
    out, i = [], 0
    pat = re.compile(r"(?<![\w.>])%s\s*\[" % re.escape(nombre))
    while True:
        m = pat.search(cuerpo, i)
        if not m:
            out.append(cuerpo[i:])
            return "".join(out)
        out.append(cuerpo[i:m.start()])
        j, prof = m.end(), 1                     # buscar el ']' que cierra
        while prof:
            prof += {"[": 1, "]": -1}.get(cuerpo[j], 0)
            j += 1
        expr = cuerpo[m.end():j - 1].strip()
        off = expr if tam == 1 else ("(%s) * %d" % (expr, tam) if not re.fullmatch(r"\w+", expr) else "%s * %d" % (expr, tam))
        if re.fullmatch(r"0x[0-9A-Fa-f]+|\d+", expr):
            off = "0x%X" % (int(expr, 0) * tam)
        if mac == "FIELD_S16":
            out.append("FIELD(%s, %s, int16_t)" % (nombre, off))
        elif mac == "FIELD_U64":
            out.append("FIELD(%s, %s, uint64_t)" % (nombre, off))
        else:
            out.append("%s(%s, %s)" % (mac, nombre, off))
        i = j


def convertir(path):
    s = open(path).read()
    ini = s.find("#include")
    cab, cuerpo = s[:ini], s[ini:]
    # no tocar typedefs (firmas de métodos virtuales)
    lineas = cuerpo.split("\n")
    ptrs = {}
    for k, l in enumerate(lineas):
        if l.lstrip().startswith("typedef") or l.lstrip().startswith("extern"):
            continue
        for m in DECL.finditer(l):
            ptrs[m.group(2)] = m.group(1)
        lineas[k] = DECL.sub(lambda m: "uint32_t %s" % m.group(2), l)
    cuerpo = "\n".join(lineas)
    for n, t in ptrs.items():
        cuerpo = indexar(cuerpo, n, t)
    # casts de punteros ya innecesarios
    cuerpo = re.sub(r"\(\s*(?:const\s+)?(?:%s)\s*\*\s*\)\s*" % TIPOS, "(uint32_t)", cuerpo)
    cuerpo = cuerpo.replace("(uint32_t)(uintptr_t)(uint32_t)", "(uint32_t)")
    # arrays globales del juego: su dirección Xbox es XA(D_X) (el símbolo C es la nativa)
    arrays = set(re.findall(r"extern\s+(?:const\s+)?[\w\s\*]*?\b(D_[0-9A-F]{8})\s*\[", cuerpo))
    for d in arrays:
        cuerpo = re.sub(r"\b(U8|U16|U32|S8|S32|F32|PTR|FIELD)\(\s*%s\s*," % d, r"\1(XA(%s)," % d, cuerpo)
        cuerpo = re.sub(r"\(uint32_t\)\(uintptr_t\)\s*%s\b" % d, "XA(%s)" % d, cuerpo)
    pendiente = []
    for n in ptrs:
        if re.search(r"(?<![\w*])\*\s*%s\b|\b%s\s*(\+\+|--|\+=|-=)|\b%s\s*->" % (n, n, n), cuerpo):
            pendiente.append(n)
    open(path, "w").write(cab + cuerpo)
    return pendiente


if __name__ == "__main__":
    for name in sys.argv[1:]:
        p = os.path.join(REPO, "src", "decomp", "sin_modulo", name + ".c")
        pend = convertir(p)
        print("%s%s" % (name, ("  PENDIENTE: " + ", ".join(pend)) if pend else ""))
