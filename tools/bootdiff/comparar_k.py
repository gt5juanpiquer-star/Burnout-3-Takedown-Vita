#!/usr/bin/env python3
"""Compara las llamadas al núcleo de la referencia (build/bootdiff/ref_x86.log) con las de la Vita3K
(build/vita3k-boot.log, que conserva todo lo impreso por sceClibPrintf). Muestra la primera diferencia."""
import os, re, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
def kl(path, vita):
    out = []
    for l in open(path, errors="replace"):
        if vita:
            if "[b3boot] kernel" not in l: continue
            l = l.split("[b3boot] ", 1)[1]
        if not (l.startswith("kernel>") or l.startswith("kernel:")): continue
        if l.startswith("kernel:"):
            l = l.split(" sin implementar")[0].split(" (ordinal")[0] if "sin implementar" in l else l.split("->")[0]
        if "CriticalSection" in l or "abrir" in l or "KeSetEvent" in l or "KeWaitForSingle" in l or "KeInsertQueueDpc" in l or "VirtualMemory" in l: continue          # Enter/Leave: ruido (el montón los usa en cada reserva)
        m = re.match(r"kernel> (\w+)\(([0-9A-F]+),.*\) = ([0-9A-F]+)", l.strip())
        if m: l = "kernel> %s(%s) = %s" % (m.group(1), m.group(2) if not any(x in m.group(1) for x in ("Critical", "ObfDereference", "KeQueryBase", "KeSetBase", "ObReference", "PsCreate")) else "", m.group(3) if "ObReference" not in m.group(1) else "")
        out.append(l)
    return out
a = kl(os.path.join(R, "build/bootdiff/ref_x86.log"), False)
b = kl(os.environ.get("LOG_VITA", os.path.join(R, "build/vita3k-boot.log")), True)
print("llamadas: ref %d, vita %d" % (len(a), len(b)))
for i, (x, y) in enumerate(zip(a, b)):
    if x != y:
        print("PRIMERA DIFERENCIA en la llamada %d" % i)
        print(" ref :", x); print(" vita:", y)
        print(" antes:", a[max(0, i - 3):i])
        break
else:
    print("coinciden las %d primeras" % min(len(a), len(b)))
