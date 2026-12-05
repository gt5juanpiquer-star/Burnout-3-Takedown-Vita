#!/usr/bin/env python3
"""auditar_ret_estrecho.py [--escribir] — protos de protos.h con retorno estrecho (uint8_t, int8_t, uint16_t, int16_t, bool)
cuya definición real es una función ELEVADA que devuelve uint32_t (EAX entero, con solo AL/AX válidos). El compilador ARM
se fía de que el llamado extiende el valor, así que `if (fn(...))` en una nativa mira los 32 bits (basura alta = siempre cierto).
Con --escribir genera src/decomp/protos_ret_estrecho.h con macros que recortan el retorno."""
import re, os, sys, glob
R = os.path.join(os.path.dirname(__file__), '..', '..')
protos = open(os.path.join(R, 'src/decomp/protos.h')).read()
pat = re.compile(r'^\s*(uint8_t|int8_t|uint16_t|int16_t|bool|_Bool|char|unsigned char|short|unsigned short)\s+(fn_[0-9A-F]{8})\s*\(', re.M)
estrechos = {}
for m in re.finditer(r'^\s*uint32_t\s+(fn_[0-9A-F]{8})\s*\([^\n]*ret estrecho: (\w+) \*/', protos, re.M): estrechos.setdefault(m.group(1), m.group(2))
for m in pat.finditer(protos):
    estrechos.setdefault(m.group(2), m.group(1))
defs = {}
for d in ('src/platform/vita/boot_lift', 'src/platform/vita'):
    for f in glob.glob(os.path.join(R, d, 'fn_*.c')):
        defs[os.path.basename(f)[:-2]] = f
malas = []
for fn, t in sorted(estrechos.items()):
    f = defs.get(fn)
    if not f: continue
    s = open(f).read()
    m = re.search(r'^(\w[\w \*]*?)\s+' + fn + r'\s*\(', s, re.M)
    if m and m.group(1).strip() in ('uint32_t', 'unsigned', 'unsigned int', 'int', 'int32_t'):
        malas.append((fn, t, os.path.relpath(f, R)))
for fn, t, f in malas: print(fn, t, f)
print('total', len(malas), 'de', len(estrechos), 'protos estrechos')
if '--escribir' in sys.argv:
    with open(os.path.join(R, 'src/decomp/protos_ret_estrecho.h'), 'w') as o:
        o.write('/* GENERADO por tools/decomp/auditar_ret_estrecho.py --escribir. Funciones elevadas (devuelven EAX entero con solo AL/AX\n * validos) declaradas en protos.h con retorno estrecho: se recorta el valor en cada llamada directa. Regenerar al promover/devolver funciones. */\n#ifndef PROTOS_RET_ESTRECHO_H\n#define PROTOS_RET_ESTRECHO_H\n')
        for fn, t, f in malas:
            o.write('#define %s(...) ((%s)%s(__VA_ARGS__))\n' % (fn, t, fn))
        o.write('#endif\n')
    # el proto pasa a declarar el retorno real (uint32_t); la macro recorta
    pp = os.path.join(R, 'src/decomp/protos.h'); ps = open(pp).read()
    for fn, t, f in malas:
        ps = re.sub(r'^(\s*)' + re.escape(t) + r'(\s+' + fn + r'\s*\([^\n]*?;)', r'\1uint32_t\2 /* ret estrecho: ' + t + ' */', ps, flags=re.M)
    if 'protos_ret_estrecho.h' not in ps:
        ps = ps.rstrip('\n') + '\n#include "decomp/protos_ret_estrecho.h"\n'
    open(pp, 'w').write(ps)
