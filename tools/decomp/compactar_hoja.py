#!/usr/bin/env python3
"""compactar_hoja.py — quita del C elevado de una función hoja pequeña el andamiaje que no usa (marco de pila emulado, registros SSE, flags),
para que las miles de funciones minúsculas de las tablas virtuales ocupen pocos bytes. Uso: compactar_hoja.py ENTRADA.c SALIDA.c"""
import re, sys
s = open(sys.argv[1]).read()
cuerpo_i = s.index("{\n", s.index("fn_")) if "fn_" in s else 0
cab, cuerpo = s[:cuerpo_i + 2], s[cuerpo_i + 2:]
lineas = cuerpo.split("\n")
def usos(nombre, excluir):
    return sum(1 for i, l in enumerate(lineas) if i not in excluir and re.search(r"\b" + nombre + r"\b", l))
quitar = set()
decl = {}
for i, l in enumerate(lineas):
    m = re.match(r"\s+(?:uint32_t|XMM|LF|int) (\w+)( = .*)?;", l)
    if m: decl[m.group(1)] = i
# pila emulada: se quita si no se usa esp fuera del marco
marco = [i for i, l in enumerate(lineas) if re.search(r"\bsp0\b|\blf_base\b|^\s+esp = |U32\(esp, 0\) = 0;|\(void\)esp;|xb_local_fin", l)]
resto_esp = [i for i, l in enumerate(lineas) if i not in marco and re.search(r"\besp\b", l)]
if not resto_esp:
    for i in marco: quitar.add(i)
    for n in ("esp", "sp0", "lf_base"):
        if n in decl: quitar.add(decl[n])
# registros y estructuras sin uso
for n, i in decl.items():
    if n in ("esp", "sp0", "lf_base"): continue
    if usos(n, {i} | quitar) == 0 or n == "lf_df": quitar.add(i)
out = [l for i, l in enumerate(lineas) if i not in quitar]
t = "\n".join(out)
t = re.sub(r"\n{3,}", "\n\n", t)
open(sys.argv[2], "w").write(cab + t)
