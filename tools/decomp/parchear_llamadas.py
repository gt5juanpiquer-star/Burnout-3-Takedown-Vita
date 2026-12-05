#!/usr/bin/env python3
"""parchear_llamadas.py FN_NATIVA… — en los ficheros de boot_lift que llaman a las funciones nativas dadas, sustituye SOLO las líneas de llamada por las que genera
lift.py (con la etiqueta de la función nativa: argumentos, orden y retorno correctos) y añade los typedef que falten. Conserva el resto del fichero (parches de
HIDOUT, retornos de 64 bits, tablas de saltos…), que una regeneración completa perdería. Requiere /tmp/regen2/ con regenerar_llamadores.py."""
import glob, os, re, sys
REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
OUT = os.path.join(REPO, "src", "platform", "vita", "boot_lift")
nombres = [x for x in sys.argv[1:] if x.startswith("fn_")]
cambios = 0; ficheros = 0; sin_typedef = []
for rf in sorted(glob.glob("/tmp/regen2/fn_*.c")):
    base = os.path.basename(rf); dst = os.path.join(OUT, base)
    if not os.path.exists(dst):
        continue
    cur = open(dst, errors="replace").read().split("\n"); new = open(rf, errors="replace").read().split("\n")
    tocado = False
    for n in nombres:
        pat = ")%s)(" % n
        ic = [i for i, l in enumerate(cur) if pat in l]; iw = [i for i, l in enumerate(new) if pat in l]
        if len(ic) != len(iw):
            print("RECUENTO DISTINTO", base, n, len(ic), len(iw)); continue
        for i, j in zip(ic, iw):
            if cur[i].strip() != new[j].strip():
                sangria = re.match(r"\s*", cur[i]).group(0)
                cur[i] = sangria + new[j].strip(); cambios += 1; tocado = True
    if not tocado:
        continue
    # typedefs que falten
    usados = set(re.findall(r"\((lfs_\w+)\)", "\n".join(cur)))
    definidos = set(re.findall(r"\(\*(lfs_\w+)\)", "\n".join(cur)))
    for t in sorted(usados - definidos):
        d = next((l for l in new if re.search(r"\(\*%s\)" % t, l) and l.startswith("typedef")), None)
        if d is None:
            sin_typedef.append((base, t)); continue
        pos = max([i for i, l in enumerate(cur) if l.startswith("typedef ") or l.startswith("extern void fn_") or l.startswith('#include')] or [0])
        cur.insert(pos + 1, d)
    open(dst, "w").write("\n".join(cur)); ficheros += 1
print("líneas de llamada cambiadas:", cambios, "en", ficheros, "ficheros; typedef sin encontrar:", sin_typedef[:5])
