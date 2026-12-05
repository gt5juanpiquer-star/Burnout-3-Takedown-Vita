#!/usr/bin/env python3
"""Compara el registro de llamadas al núcleo del original en x86 (build/bootdiff/ref_x86.log) con el del C elevado en
la Vita (build/vita3k-boot.log) y muestra la primera divergencia con su contexto."""
import os, re, sys
REPO = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
ref = [l.strip() for l in open(os.path.join(REPO, "build", "bootdiff", "ref_x86.log")) if l.startswith(("kernel>", "kernel:"))]
vita = []
for l in open(os.path.expanduser("~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/boot.log"), errors="replace"):
    m = re.search(r"(kernel[>:].*)$", l)
    if m:
        vita.append(m.group(1).strip())
NOMBRES = {}
for l in open(os.path.join(REPO, "src", "platform", "vita", "xkernel_tabla.c")):
    m = re.search(r'xk_traza_llamada\((\d+), "(\w+)"', l)
    if m: NOMBRES[m.group(2)] = int(m.group(1))
src = open(os.path.join(REPO, "tools", "bootdiff", "ref_x86.py")).read()
CONOC = {int(a): int(b) for a, b in re.findall(r"(\d+): (\d+)", src[src.index("CONOCIDOS = {"):src.index("lib = ctypes")])}
def norm(l):            # solo argumentos reales (argc conocido); sin argc, solo nombre y retorno
    m = re.match(r"kernel> (\w+)\((.*)\) = (\w+)", l)
    if not m: return l
    a = m.group(2).split(",")
    k = CONOC.get(NOMBRES.get(m.group(1), -1))
    return "%s(%s) = %s" % (m.group(1), ",".join(a[:k]) if k is not None else "?", m.group(3))
r = [norm(x) for x in ref if x.startswith("kernel>")]
v = [norm(x) for x in vita if x.startswith("kernel>")]
n = min(len(r), len(v))
print("llamadas: referencia %d, Vita %d" % (len(r), len(v)))
for i in range(n):
    if r[i] != v[i]:
        print("PRIMERA DIVERGENCIA en la llamada %d:" % i)
        for j in range(max(0, i - 4), i):
            print("   =", r[j])
        print("  ref:", r[i]); print(" vita:", v[i])
        if i + 1 < n:
            print("  ref+1:", r[i + 1]); print(" vita+1:", v[i + 1])
        break
else:
    if len(r) == len(v):
        print("idénticas")
    else:
        print("las %d primeras coinciden; sigue: %s" % (n, (r[n] if len(r) > n else v[n])))
