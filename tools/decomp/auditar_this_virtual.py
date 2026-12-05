#!/usr/bin/env python3
"""auditar_this_virtual.py [--aplicar] — llamadas virtuales elevadas sin `this`: XFN(lfn0, U32((REG + off), 0))() justo después de
«REG = U32((ecx), 0);» (x86: mov REG, [ecx]; call [REG + off]) son métodos thiscall a los que el elevador no pasó ECX. El método
recibía basura como objeto (20-nov: cuelgue en la carga tras la 1ª carrera de World Tour, 1364A0 → [obj+8]->+8).
Con --aplicar pasa ecx: XFN(lfn1, …)(ecx)."""
import glob, os, re, sys
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
ap = '--aplicar' in sys.argv
pat = re.compile(r'XFN\(lfn0, U32\(\((e[a-d]x|e[sd]i) \+ 0x[0-9A-F]+u\), 0\)\)\(\)')
total = 0
for p in sorted(glob.glob(os.path.join(R, 'src/platform/vita/boot_lift/**/fn_*.c'), recursive=True) + glob.glob(os.path.join(R, 'src/platform/vita/caliente/fn_*.c'))):
    L = open(p, errors='replace').read().split('\n'); ch = 0
    for i, l in enumerate(L):
        m = pat.search(l)
        if not m: continue
        reg = m.group(1)
        prev = '\n'.join(L[max(0, i - 8):i])
        if not re.search(r'\b%s = U32\(\(ecx\), 0\);' % reg, prev): continue
        # ecx no debe haberse reasignado entre la carga de la tabla y la llamada
        k = max(i - 8, 0) + [j for j, x in enumerate(L[max(0, i - 8):i]) if re.search(r'\b%s = U32\(\(ecx\), 0\);' % reg, x)][-1]
        if any(re.search(r'\becx = ', x) for x in L[k + 1:i]): continue
        print('%s:%d %s' % (os.path.relpath(p, R), i + 1, l.strip()[:120])); total += 1
        if ap: L[i] = l.replace(m.group(0), m.group(0).replace('lfn0', 'lfn1')[:-2] + '(ecx)'); ch += 1
    if ap and ch:
        t = '\n'.join(L)
        if 'typedef uint32_t (*lfn1)(uint32_t);' not in t and not re.search(r'typedef\s+\w+\s*\(\*lfn1\)', t):
            t = t.replace('#include "decomp/lift.h"\n', '#include "decomp/lift.h"\ntypedef uint32_t (*lfn1)(uint32_t);\n', 1)
        open(p, 'w').write(t)
print('total:', total, file=sys.stderr)
