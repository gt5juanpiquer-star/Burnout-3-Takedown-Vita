#!/usr/bin/env python3
"""triviales_nativas.py — (19-nov) pasa a nativas las funciones elevadas que solo devuelven una constante (mov eax,K / xor eax,eax /
mov al,K / xor al,al + ret [N]). Escribe src/decomp/sin_modulo/fn_X.c (misma firma y XB_COV que la elevada, con @difftest) y lista las
elevadas a retirar. La elevada reserva y libera pila simulada en cada llamada (perfil 17-nov: 156C0 = 2,3 % del hilo principal)."""
import re, glob, os, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
hechas = []
for f in sorted(glob.glob(os.path.join(R, 'src/platform/vita/boot_lift/fn_*.c'))):
    t = open(f, errors='ignore').read()
    ins = [i.strip() for i in re.findall(r'/\* [0-9A-F]+: ([^*]*)\*/', t)]
    if not (1 <= len(ins) <= 3 and ins[-1].startswith('ret')): continue
    if not all(re.match(r'(mov eax, (0x[0-9a-f]+|\d+)|xor eax, eax|ret( \d+| 0x[0-9a-f]+)?|mov al, (0x[0-9a-f]+|\d+)|xor al, al)$', i) for i in ins): continue
    a = os.path.basename(f)[3:11]
    if os.path.exists(os.path.join(R, 'src/decomp/sin_modulo/fn_%s.c' % a)): continue
    m = re.search(r'^(uint32_t|void) (fn_[0-9A-F]{8})\(([^)]*)\)', t, re.M); cov = re.search(r'XB_COV\((\d+)\)', t)
    if not m or not cov or m.group(1) != 'uint32_t': continue
    v = 0
    for i in ins:
        k = re.match(r'mov (eax|al), (0x[0-9a-f]+|\d+)$', i)
        if k: v = int(k.group(2), 0) & (0xFF if k.group(1) == 'al' else 0xFFFFFFFF)
        if i in ('xor eax, eax', 'xor al, al'): v = 0
    params = [p.strip() for p in m.group(3).split(',') if p.strip() and p.strip() != 'void']
    nombres = [p.split()[-1] for p in params]
    locs = []
    for n in nombres:
        s = re.match(r'a_s(\d+)$', n)
        locs.append(('s%s' % s.group(1)) if s else n)
    args = ','.join('%s:u32' % l for l in locs)
    usa = ''.join('    (void)%s;\n' % n for n in nombres)
    texto = ('// @difftest %sret=u32\n' % (('args=%s ' % args) if args else '') +
             '/* 0x%s — devuelve la constante 0x%X (método trivial: %s). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada\n'
             ' * reservaba y liberaba pila simulada en cada llamada. */\n' % (a, v, ' ; '.join(ins)) +
             '#include "decomp/decomp.h"\n\nuint32_t %s(%s)\n{\n    XB_COV(%s);\n%s    return 0x%Xu;\n}\n' % (m.group(2), m.group(3), cov.group(1), usa, v))
    open(os.path.join(R, 'src/decomp/sin_modulo/fn_%s.c' % a), 'w').write(texto); hechas.append(a)
print(' '.join(hechas)); print(len(hechas), 'escritas', file=sys.stderr)
