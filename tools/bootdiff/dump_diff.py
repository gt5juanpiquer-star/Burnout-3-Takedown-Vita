#!/usr/bin/env python3
"""Compara el volcado del espacio Xbox de la referencia (/tmp/dump_ref.bin) con el de la Vita (fs/ux0/data/burnout3/dump.bin)."""
import os, struct, sys
a = open('/tmp/dump_ref.bin', 'rb').read()
b = open(os.path.expanduser('~/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/dump.bin'), 'rb').read()
n = len(a) // 4
wa = struct.unpack("<%dI" % n, a); wb = struct.unpack("<%dI" % n, b)
d = [i for i in range(n) if wa[i] != wb[i]]
r = []; s = p = None
for i in d:
    if s is None: s = p = i
    elif i - p <= 16: p = i
    else: r.append((s, p)); s = p = i
if s is not None: r.append((s, p))
print(len(d), "palabras distintas en", len(r), "rangos")
for s, p in r[:int(sys.argv[1]) if len(sys.argv) > 1 else 60]:
    print("%X-%X (%d palabras) ref=%X vita=%X" % (s * 4, p * 4 + 3, p - s + 1, wa[s], wb[s]))
