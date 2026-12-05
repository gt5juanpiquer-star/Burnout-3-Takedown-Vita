#!/usr/bin/env python3
"""arreglar_ret_float.py [--aplicar] — las funciones elevadas devolvían SOLO eax o SOLO xmm0 según la inferencia; si una función y sus llamadores no coinciden
(p. ej. fn_00162600 declarada `float` y llamada como uint32_t) el llamador leía basura. Convención dual (fiel al x86, donde ambos registros sobreviven):
  - el llamado devuelve uint32_t (eax) y deja xmm0 en el global xb_xm0_ret;
  - los llamadores que esperaban float leen xb_xm0_ret tras la llamada (con el tipo uint32_t)."""
import re, glob, sys, collections, os
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
D = os.path.join(R, 'src/platform/vita/boot_lift')
aplicar = '--aplicar' in sys.argv
ficheros = sorted(glob.glob(D + '/fn_*.c'))
rt = {}
for f in ficheros:
    s = open(f).read(8000)
    m = re.search(r'^(\w+) (fn_[0-9A-F]{8})\(', s, re.M)
    if m: rt[m.group(2)] = (m.group(1), f)
pat = re.compile(r'(eax|xm0\.f\[0\])\s*=\s*\(\((lfs_[a-z0-9_]+)\)(fn_[0-9A-F]{8})\)\(')
usos = collections.defaultdict(lambda: [0, 0])      # callee -> [llamadas como uint32 (eax), llamadas como float]
for f in ficheros:
    s = open(f).read()
    for m in pat.finditer(s):
        c = m.group(3)
        if c not in rt: continue
        usos[c][1 if m.group(2).startswith('lfs_float') else 0] += 1
convertir = {}
for c, (u, fl) in usos.items():
    t = rt[c][0]
    if t == 'float' and u > 0: convertir[c] = 'f2u'
    elif t in ('uint32_t', 'void') and fl > 0: convertir[c] = 'u2f'
print('callee a convertir:', len(convertir), collections.Counter(convertir.values()))
if not aplicar: sys.exit(0)
fallos = []
# 1) llamados
for c, modo in convertir.items():
    f = rt[c][1]; s = open(f).read()
    if modo == 'f2u':
        s2 = re.sub(r'^float (%s)\(' % c, r'uint32_t \1(', s, count=1, flags=re.M)
        if s2.count('return xm0.f[0];') != 1: fallos.append((c, 'return float')); continue
        s2 = s2.replace('return xm0.f[0];', '{ xb_xm0_ret = xm0.f[0]; return eax; }', 1)
    else:
        s2 = s
        m = re.search(r'\(void\)esp;\n    return( eax)?;\n\}', s2)
        if not m: fallos.append((c, 'epilogo')); continue
        s2 = s2[:m.start()] + '(void)esp;\n    xb_xm0_ret = xm0.f[0];\n    return' + (m.group(1) or '') + ';\n}' + s2[m.end():]
    open(f, 'w').write(s2)
# 2) llamadores
pat2 = re.compile(r'xm0\.f\[0\] = \(\((lfs_float_([a-z0-9_]+))\)(fn_[0-9A-F]{8})\)\(([^;]*)\);')
mod = 0
for f in ficheros:
    s = open(f).read(); orig = s; tipos = set()
    def rep(m):
        if m.group(3) not in convertir: return m.group(0)
        tipos.add(m.group(2))
        return '{ (void)((lfs_uint32_t_%s)%s)(%s); xm0.f[0] = xb_xm0_ret; }' % (m.group(2), m.group(3), m.group(4))
    s = pat2.sub(rep, s)
    if s != orig:
        for t in tipos:
            nombre = 'lfs_uint32_t_' + t
            if ('(*%s)' % nombre) not in s:
                args = [] if t == 'v' else [('float' if x == 'f' else 'uint32_t') for x in t.split('_')]
                td = 'typedef uint32_t (*%s)(%s);\n' % (nombre, ', '.join(args) if args else 'void')
                s = s.replace('#include "decomp/lift.h"\n', '#include "decomp/lift.h"\n' + td, 1)
        open(f, 'w').write(s); mod += 1
print('llamadores modificados:', mod, 'fallos:', len(fallos), fallos[:5])
