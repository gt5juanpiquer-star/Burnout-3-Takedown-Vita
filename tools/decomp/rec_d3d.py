#!/usr/bin/env python3
"""Inserta registradores de estado propio (d3d_r[], d3d_propio.c) junto a cada escritura de orden NV2A
de una función elevada: cabecera constante en [B+o] y datos en [B+o+4k] -> d3d_r[método/4+k] = dato.
Uso: rec_d3d.py fichero.c [...]   (idempotente: no toca ficheros ya marcados)"""
import re, sys
MARCA = '/* d3d_r: estado propio */'
cab_re = re.compile(r'^(\s*)U32\(\((\w+)(?: \+ 0x([0-9A-Fa-f]+)u)?\), 0\) = \(uint32_t\)\(0x([0-9A-Fa-f]+)u\);\s*$')
dat_re = re.compile(r'^(\s*)U32\(\((\w+)(?: \+ 0x([0-9A-Fa-f]+)u)?\), 0\) = (\(uint32_t\)\(.*\));\s*$')
cab2_re = re.compile(r'^(\s*)U32\((\w+), (0x[0-9A-Fa-f]+|\d+)u?\) = \(?(?:uint32_t\))?(0x[0-9A-Fa-f]+)u?\)?;\s*$')
dat2_re = re.compile(r'^(\s*)U32\((\w+), (0x[0-9A-Fa-f]+|\d+)u?\) = (.*);\s*$')
def ok(m): return 0x200 <= m < 0x2000 and m not in (0x17FC, 0x1800, 0x1808, 0x1810, 0x1818, 0x1C80, 0xD9C) and not (0x1720 <= m < 0x1760 and False)
for f in sys.argv[1:]:
    L = open(f).read().split('\n')
    if any(MARCA in l for l in L): print(f, 'ya marcado'); continue
    out = []; pend = {}; n = 0
    for l in L:
        out.append(l)
        m = cab_re.match(l)
        m2 = None if m else cab2_re.match(l)
        if m or m2:
            if m: h = int(m.group(4), 16); base = m.group(2); off = int(m.group(3) or '0', 16)
            else: h = int(m2.group(4), 16); base = m2.group(2); off = int(m2.group(3), 0)
            met = h & 0x1FFC; cnt = (h >> 18) & 0x7FF
            if (h >> 29) == 0 and ((h >> 13) & 7) == 0 and 1 <= cnt <= 64 and ok(met) and h >= 0x40000 and (base, off) not in pend:
                for k in range(cnt): pend[(base, off + 4 + 4 * k)] = (met + 4 * k) >> 2
                continue
        d = dat_re.match(l)
        if d: key = (d.group(2), int(d.group(3) or '0', 16))
        else:
            d = dat2_re.match(l)
            if d: key = (d.group(2), int(d.group(3), 0))
        if d:
            if key in pend:
                r_ = pend.pop(key); out.append('%sd3d_r[0x%Xu] = %s; D3R_SUCIO(0x%Xu); %s' % (d.group(1), r_, d.group(4), r_, MARCA)); n += 1      # (14-dic) marca el bloque escrito (nativo.c nat_pr_tomar)
        if re.match(r'^\s*(\w+) (?:= lf_add\(&fl, \1,|\+=|= \1 \+)', l) or 'goto ' in l or l.startswith('L_'):
            pend = {}
    if n:
        s = '\n'.join(out)
        s = s.replace('#include "decomp/decomp.h"\n', '#include "decomp/decomp.h"\nextern uint32_t d3d_r[0x800];\n#ifndef D3R_SUCIO\nextern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;\n#define D3R_SUCIO(i) (d3d_r_sucio[((uint32_t)(i) >> 3) & 255u] = 1u, d3d_r_algo++)\n#endif\n', 1)
        open(f, 'w').write(s)
    print(f, n)
