#!/usr/bin/env python3
"""Eleva con lift.py funciones ya verificadas, reutilizando su etiqueta, y las pasa por el banco (sin tocar src).
Uso: lift_prueba.py fn_XXXXXXXX … | --muestra N [--seed S] [--min B --max B]"""
import glob, os, random, re, subprocess, sys, csv
sys.path.insert(0, os.path.dirname(__file__))
import auto_decomp as A
import lift as L

args = sys.argv[1:]
nombres = []
if args and args[0] == "--muestra":
    n = int(args[1]); seed = int(args[args.index("--seed") + 1]) if "--seed" in args else 1
    lo = int(args[args.index("--min") + 1]) if "--min" in args else 100
    hi = int(args[args.index("--max") + 1]) if "--max" in args else 1500
    fs = sorted(glob.glob(os.path.join(A.REPO, "src", "decomp", "sin_modulo", "fn_*.c")))
    cand = []
    for f in fs:
        v = int(os.path.basename(f)[3:11], 16)
        s = L.INV.get(v, 0)
        if lo <= s <= hi and open(f).readline().startswith("// @difftest"):
            cand.append(os.path.basename(f)[:-2])
    random.Random(seed).shuffle(cand)
    nombres = cand[:n]
else:
    nombres = args
for n in nombres:
    v = int(n[3:], 16)
    f = A.fichero(v)
    orig = open(f).read()
    tag = orig.split("\n", 1)[0]
    spec = {}
    L.spec_tag(spec, tag)
    ms = re.search(r"^(?:static\s+)?([\w ]+?)\s*\**\s*\b%s\s*\(([^)]*)\)" % n, orig, re.M)
    if ms:
        spec["rtype"] = ms.group(1).strip()
        ps = [p.strip() for p in ms.group(2).split(",") if p.strip() and p.strip() != "void"]
        spec["ptypes"] = [re.sub(r"\s*\b\w+$", "", p).strip() or "uint32_t" for p in ps]
    try:
        txt, lf = L.lift_function(v, spec)
    except L.Unsupported as e:
        print("NOSOPORTA", n, e, flush=True); continue
    except Exception as e:  # noqa
        print("ERROR-LIFT", n, type(e).__name__, e, flush=True); continue
    # prototipos provisionales de los llamados sin fichero: se omiten (los llamados ya existen en protos.h)
    open(f, "w").write(txt)
    try:
        ok, msg = A.probar(n)
    finally:
        open(f, "w").write(orig)
    if ok:
        print("OK", n, flush=True)
    else:
        l = [x for x in msg.splitlines() if 'FALLO' in x or 'error' in x]
        print("FALLA", n, (l or ["?"])[0][:230], flush=True)
