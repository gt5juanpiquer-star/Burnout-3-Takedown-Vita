#!/usr/bin/env python3
"""prfx.py LOG ELF — agrega las lineas PRFX del registro por funcion (nm del ELF; direcciones relativas a xk_punto)."""
import sys, re, subprocess, bisect, collections
log, elf = sys.argv[1], sys.argv[2]
nm = subprocess.run(['arm-vita-eabi-nm', '-n', elf], capture_output=True, text=True).stdout.split('\n')
syms = []
for l in nm:
    p = l.split()
    if len(p) == 3 and p[1] in 'tT': syms.append((int(p[0], 16) & ~1, p[2]))
syms.sort(); A = [x[0] for x in syms]
ref = next(a for a, n in syms if n == 'xk_punto')
ex = collections.Counter(); inc = collections.Counter(); cnt = collections.Counter(); tot = 0; per = 0; vol = 0
for l in open(log, errors='ignore'):
    if 'PRFX0' in l:
        m = re.search(r'periodo_us=(\d+) tics=(\d+)', l); per += int(m.group(1)); tot += int(m.group(2)); vol += 1
    elif 'PRFX ' in l:
        for m in re.finditer(r'(-?\d+):(\d+)/(\d+)/(\d+)', l):
            a = ref + int(m.group(1)); i = bisect.bisect_right(A, a) - 1; n = syms[i][1]
            ex[n] += int(m.group(2)); inc[n] = max(inc[n], 0) + int(m.group(3)); cnt[n] += int(m.group(4))
print('volcados=%d periodo=%.1f s tics/us=%.2f' % (vol, per / 1e6, tot / per)); K = per / tot
for d in (ex, inc):
    for k in d: d[k] *= K
S = sum(ex.values()); ac = 0
for n, v in ex.most_common(int(sys.argv[3]) if len(sys.argv) > 3 else 60):
    ac += v
    print('%-16s excl=%7.1f ms/s %5.1f%% acum=%5.1f%%  incl=%8.1f ms/s  n/s=%8.0f  us/llamada=%6.2f' % (n, v / per * 1e3, 100.0 * v / S, 100.0 * ac / S, inc[n] / per * 1e3, cnt[n] / (per / 1e6), v / max(cnt[n], 1)))
