#!/usr/bin/env python3
"""auditar_firmas.py — compara la firma REAL de cada función (su definición en sin_modulo o boot_lift) con
(1) su prototipo en protos.h / protos_nativas.h y (2) las llamadas con conversión de tipo (lfs_…) o directas desde
otros ficheros. En ARM (VFP) cuentan el número de argumentos y qué posiciones son float: si no coinciden, los
argumentos llegan desplazados (caso fn_00360E1F: 9 declarados, 10 reales). Uso: auditar_firmas.py [lista_de_funciones.txt]"""
import re, glob, os, sys
R = os.path.join(os.path.dirname(__file__), '..', '..')
def clase(t):
    t = t.strip()
    if not t or t == 'void': return None
    if '*' in t: return 'u'
    b = re.sub(r'\b(const|volatile|unsigned|signed)\b', '', t).split()
    b = b[0] if b else 'int'
    if b == 'float': return 'f'
    if b == 'double': return 'd'
    if b in ('uint64_t', 'int64_t'): return 'q'
    return 'u'
def params(s):
    s = s.strip()
    if s in ('', 'void'): return ''
    out = []
    for p in s.split(','):
        p = p.strip()
        m = re.match(r'(.*?)(\w+)?(\[\d*\])?$', p)
        t = p
        # quita el nombre del parámetro si lo hay
        m = re.match(r'^(.*[\s\*])(\w+)$', p)
        if m and m.group(1).strip(): t = m.group(1)
        out.append(clase(t) or 'u')
    return ''.join(out)
def ret(t):
    c = clase(t)
    return c or 'v'
defs = {}
DEF = re.compile(r'^([A-Za-z_][\w \t\*]*?)[ \t\*]+fn_([0-9A-F]{8})\(([^;{)]*)\)\s*$', re.M)
fuentes = glob.glob(R + '/src/decomp/sin_modulo/**/*.c', recursive=True) + glob.glob(R + '/src/platform/vita/boot_lift/*.c') + glob.glob(R + '/src/platform/vita/*.c')
textos = {}
for f in fuentes:
    t = open(f, errors='ignore').read(); textos[f] = t
    for m in DEF.finditer(t):
        rt = m.group(1)
        if 'extern' in rt or 'typedef' in rt or 'return' in rt: continue
        resto = t[m.end():m.end() + 4]
        if '{' not in resto: continue
        defs[m.group(2)] = (ret(rt.replace('static', '')), params(m.group(3)), os.path.relpath(f, R))
print('definiciones:', len(defs))
solo = None
if len(sys.argv) > 1: solo = set(l.strip().upper().replace('FN_', '') for l in open(sys.argv[1]) if l.strip())
prob = []
# (1) prototipos
PRO = re.compile(r'^([A-Za-z_][\w \t\*]*?)[ \t\*]+fn_([0-9A-F]{8})\(([^;{)]*)\)\s*;', re.M)
for h in ('src/decomp/protos.h', 'src/decomp/protos_nativas.h'):
    t = open(os.path.join(R, h), errors='ignore').read()
    for m in PRO.finditer(t):
        a = m.group(2)
        if a not in defs: continue
        r, p = ret(m.group(1).replace('extern', '')), params(m.group(3))
        dr, dp, df = defs[a]
        if p != dp or (r != dr and not (r in 'uv' and dr in 'uv')):
            prob.append(('PROTO', a, '%s(%s)' % (r, p), '%s(%s)' % (dr, dp), h, df))
# (2) llamadas con conversión lfs_… en cualquier fuente
LFS = re.compile(r'\(\(lfs_(\w+?)\)fn_([0-9A-F]{8})\)')
TY = {'uint32_t': 'u', 'void': 'v', 'float': 'f', 'uint64_t': 'q', 'double': 'd', 'uint8_t': 'u', 'uint16_t': 'u', 'int32_t': 'u'}
vistos = set()
for f, t in textos.items():
    for m in LFS.finditer(t):
        nom, a = m.group(1), m.group(2)
        if a not in defs: continue
        r = None
        for k in sorted(TY, key=len, reverse=True):
            if nom.startswith(k): r = TY[k]; resto = nom[len(k):]; break
        if r is None: continue
        p = ''.join(x for x in resto.split('_') if x)
        p = '' if p == 'v' else p
        dr, dp, df = defs[a]
        if p != dp or (r != dr and not (r in 'uv' and dr in 'uv')):
            k = (a, r, p, os.path.basename(f))
            if k in vistos: continue
            vistos.add(k)
            prob.append(('LLAMADA', a, '%s(%s)' % (r, p), '%s(%s)' % (dr, dp), os.path.relpath(f, R), df))
if solo is not None: prob = [x for x in prob if x[1] in solo or os.path.basename(x[4])[3:11] in solo]
for x in sorted(prob, key=lambda x: (x[0], x[1])): print('%-8s fn_%s  usado=%-22s real=%-22s en %s  (def: %s)' % x)
print('TOTAL discrepancias:', len(prob), ' PROTO:', sum(1 for x in prob if x[0] == 'PROTO'), ' LLAMADA:', sum(1 for x in prob if x[0] == 'LLAMADA'))
