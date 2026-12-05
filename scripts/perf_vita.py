#!/usr/bin/env python3
"""perf_vita.py LOG [N]: agrega las líneas PERF de boot.log por función (usa build/vita/b3boot) en las últimas N ventanas."""
import re, bisect, collections, subprocess, sys, os
REPO = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
nm = subprocess.run([os.path.expanduser("~/vitasdk/bin/arm-vita-eabi-nm"), "-n", os.path.join(REPO, "build/vita/b3boot")], capture_output=True, text=True).stdout
syms = sorted((int(p[0], 16), p[2]) for p in (l.split() for l in nm.splitlines()) if len(p) == 3 and p[1] in "tTwW")
ks = [s[0] for s in syms]
blocks = open(sys.argv[1], errors="replace").read().split("PERF base=")
for blk in blocks[-int(sys.argv[2] if len(sys.argv) > 2 else 4):]:
    agg = collections.Counter()
    for m in re.finditer(r"PERF ([0-9A-F]{8}) (\d+) us", blk):
        a = int(m.group(1), 16); agg[syms[bisect.bisect_right(ks, a & ~1) - 1][1]] += int(m.group(2))
    print([(k, round(v / 1e6, 2)) for k, v in agg.most_common(6)])
