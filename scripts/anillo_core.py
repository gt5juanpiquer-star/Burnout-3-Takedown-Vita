#!/usr/bin/env python3
"""anillo_core.py CORE.psp2dmp ELF [n] — extrae del volcado el anillo de entradas a funciones elevadas del hilo principal (xb_anillos[0]) y lo resuelve con las
etiquetas del ELF: muestra qué funciones del juego ejecutaba el hilo principal justo antes del volcado (más reciente primero, sin repetir seguidas)."""
import gzip, struct, subprocess, sys, bisect
d = open(sys.argv[1], 'rb').read()
if d[:2] == b'\x1f\x8b': d = gzip.decompress(d)
elf = sys.argv[2]; n = int(sys.argv[3]) if len(sys.argv) > 3 else 60
phoff, = struct.unpack_from('<I', d, 28); phes, phn = struct.unpack_from('<HH', d, 42)
segs = []
for i in range(phn):
    t, off, va, pa, fs, ms, fl, al = struct.unpack_from('<8I', d, phoff + i * phes)
    if t == 1: segs.append((va, off, fs))
def rd(va, k):
    for v, o, fs in segs:
        if v <= va and va + k <= v + fs: return d[o + va - v:o + va - v + k]
    return None
sym = {}; L = []
for l in subprocess.run(['arm-vita-eabi-nm', '-n', elf], capture_output=True, text=True).stdout.split('\n'):
    p = l.split()
    if len(p) == 3:
        a = int(p[0], 16); L.append((a, p[2])); sym[p[2]] = a
L.sort(); ad = [a for a, _ in L]
an = sym['xb_anillos']; ai = sym['xb_ais']
idx = struct.unpack('<I', rd(ai, 4))[0]
ring = struct.unpack('<1024I', rd(an, 4096))
print('indice', idx)
out = []
for q in range(1, 1025):
    a = ring[(idx - q) & 1023] & ~1
    j = bisect.bisect_right(ad, a) - 1
    nm = L[j][1] if j >= 0 else '?'
    if not out or out[-1][0] != nm: out.append([nm, 1])
    else: out[-1][1] += 1
print(' '.join('%s%s' % (a, '' if b == 1 else 'x%d' % b) for a, b in out[:n]))
