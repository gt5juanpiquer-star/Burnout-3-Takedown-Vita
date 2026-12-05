#!/usr/bin/env python3
"""auditar_llamadas_tag.py — compara, para cada nativa, las entradas calls= de su etiqueta con la firma real del llamado (elevada en boot_lift o nativa en sin_modulo/biblioteca):
nº y nombres de parámetros (registros ocultos ecx/eax/edx/esi/edi/ebx/ebp y huecos de pila sN). Informa de las discordancias (probables errores de convención)."""
import re, os, glob, sys
R = os.path.join(os.path.dirname(__file__), "..", "..")
os.chdir(R)
REG = {"eax", "ecx", "edx", "esi", "edi", "ebx", "ebp", "al", "cl", "dl"}
def firma(fn):
    for d in ("src/decomp/sin_modulo", "src/decomp/natives_pendientes/biblioteca", "src/platform/vita/boot_lift"):
        p = f"{d}/{fn}.c"
        if os.path.exists(p):
            t = open(p, errors="replace").read()
            m = re.search(r"(?m)^(\w+)\s+" + fn + r"\(([^)]*)\)\s*\n?\s*\{", t)
            if m:
                ps = [" ".join(x.split()) for x in m.group(2).split(",") if x.strip() and x.strip() != "void"]
                names = [x.split()[-1].lstrip("*") for x in ps]
                return d, names
    return None, None
def clasif(n):
    return "r" if n in REG else ("s" if re.fullmatch(r"(a_)?s\d+(_\d+)?", n) else "?")
bad = 0
for d in ("src/decomp/sin_modulo", "src/decomp/natives_pendientes/biblioteca"):
    for f in sorted(glob.glob(d + "/fn_*.c")):
        first = open(f, errors="replace").readline()
        m = re.search(r"calls=(\S+)", first)
        if not m: continue
        for ent in m.group(1).split("|"):
            parts = ent.split(":")
            callee = parts[0]
            if not callee.startswith("fn_"): continue
            args = [a for a in (parts[1].split(",") if len(parts) > 1 else []) if a]
            dd, names = firma(callee)
            if names is None: continue
            # contar registros ocultos y huecos de pila declarados en la etiqueta
            tag_reg = [a for a in args if a in REG or a in ("al", "fs0", "fs1")]
            tag_stk = [a for a in args if re.fullmatch(r"s\d+", a)]
            real_reg = [n for n in names if clasif(n) == "r" or (clasif(n) == "?")]
            real_stk = [n for n in names if clasif(n) == "s"]
            # los nombres no estándar (p. ej. o, a, b, out) de nativas se consideran posicionales: solo comparar nº total
            if len(args) != len([a for a in names]) and not (set(names) - REG and all(clasif(n) != "s" for n in names)):
                print(f"{os.path.basename(f)}: {callee} etiqueta[{','.join(args)}] vs firma[{','.join(names)}] ({os.path.basename(dd)})"); bad += 1
            elif len(args) != len(names):
                print(f"{os.path.basename(f)}: {callee} etiqueta[{','.join(args)}] vs firma[{','.join(names)}] ({os.path.basename(dd)})"); bad += 1
print("discordancias:", bad)
