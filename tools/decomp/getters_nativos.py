#!/usr/bin/env python3
"""getters_nativos.py — (19-nov) pasa a nativas las elevadas mínimas de acceso a campos (getters/setters de 1-2 instrucciones + ret):
mov eax,[ecx+K] · mov al,[ecx+K] · mov byte [ecx+K],V · mov dword [ecx+K],V · mov eax,[esp+4]; mov eax,[eax+K] · mov eax,[K] ·
cmp dword [ecx+K],V; sete al. EAX no tocado se devuelve como llega (o 0), igual que la elevada. Misma firma y XB_COV."""
import re, glob, os, sys
R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
H = lambda s: int(s, 0)
hechas = []
for f in sorted(glob.glob(os.path.join(R, 'src/platform/vita/boot_lift/fn_*.c'))):
    a = os.path.basename(f)[3:11]
    if os.path.exists(os.path.join(R, 'src/decomp/sin_modulo/fn_%s.c' % a)): continue
    t = open(f, errors='ignore').read()
    ins = [i.strip() for i in re.findall(r'/\* [0-9A-F]+: ([^*]*)\*/', t)]
    m = re.search(r'^(uint32_t) (fn_[0-9A-F]{8})\(([^)]*)\)', t, re.M); cov = re.search(r'XB_COV\((\d+)\)', t)
    if not m or not cov or not ins or not ins[-1].startswith('ret'): continue
    params = [p.strip() for p in m.group(3).split(',') if p.strip() and p.strip() != 'void']
    nombres = [p.split()[-1] for p in params]
    eax_in = 'eax' if 'eax' in nombres else '0u'
    cuerpo = None; tipos = {}
    c = ins[:-1]
    if len(c) == 1 and (k := re.match(r'mov eax, dword ptr \[ecx \+ (0x[0-9a-f]+|\d+)\]$', c[0])) and 'ecx' in nombres:
        cuerpo = 'return U32(ecx, %su);' % hex(H(k.group(1))); tipos['ecx'] = 'ptr'
    elif len(c) == 1 and (k := re.match(r'mov al, byte ptr \[ecx \+ (0x[0-9a-f]+|\d+)\]$', c[0])) and 'ecx' in nombres:
        cuerpo = 'return (%s & 0xFFFFFF00u) | U8(ecx, %su);' % (eax_in, hex(H(k.group(1)))); tipos['ecx'] = 'ptr'
    elif len(c) == 1 and (k := re.match(r'mov byte ptr \[ecx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)$', c[0])) and 'ecx' in nombres:
        cuerpo = 'U8(ecx, %su) = (uint8_t)%su;\n    return %s;' % (hex(H(k.group(1))), hex(H(k.group(2))), eax_in); tipos['ecx'] = 'ptr'
    elif len(c) == 1 and (k := re.match(r'mov dword ptr \[ecx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)$', c[0])) and 'ecx' in nombres:
        cuerpo = 'U32(ecx, %su) = %su;\n    return %s;' % (hex(H(k.group(1))), hex(H(k.group(2))), eax_in); tipos['ecx'] = 'ptr'
    elif len(c) == 2 and c[0] == 'mov eax, dword ptr [esp + 4]' and (k := re.match(r'mov eax, dword ptr \[eax \+ (0x[0-9a-f]+|\d+)\]$', c[1])) and 'a_s0' in nombres:
        cuerpo = 'return U32(a_s0, %su);' % hex(H(k.group(1))); tipos['a_s0'] = 'ptr'
    elif len(c) == 1 and (k := re.match(r'mov eax, dword ptr \[(0x[0-9a-f]+)\]$', c[0])) and 0x10000 <= H(k.group(1)) < 0x4000000:
        cuerpo = 'return U32(%su, 0);' % hex(H(k.group(1)))
    elif len(c) == 2 and (k := re.match(r'cmp dword ptr \[ecx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)$', c[0])) and c[1] == 'sete al' and 'ecx' in nombres:
        cuerpo = 'return (%s & 0xFFFFFF00u) | (U32(ecx, %su) == %su ? 1u : 0u);' % (eax_in, hex(H(k.group(1))), hex(H(k.group(2)) & 0xFFFFFFFF)); tipos['ecx'] = 'ptr'
    if not cuerpo: continue
    locs = []
    for n in nombres:
        s = re.match(r'a_s(\d+)$', n); l = ('s%s' % s.group(1)) if s else n
        locs.append('%s:%s' % (l, tipos.get(n, 'u32')))
    usa = ''.join('    (void)%s;\n' % n for n in nombres if n not in cuerpo)
    texto = ('// @difftest %sret=u32\n' % (('args=%s ' % ','.join(locs)) if locs else '') +
             '/* 0x%s — acceso mínimo a un campo (%s). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y\n'
             ' * liberaba pila simulada en cada llamada. */\n' % (a, ' ; '.join(ins)) +
             '#include "decomp/decomp.h"\n\nuint32_t %s(%s)\n{\n    XB_COV(%s);\n%s    %s\n}\n' % (m.group(2), m.group(3), cov.group(1), usa, cuerpo))
    open(os.path.join(R, 'src/decomp/sin_modulo/fn_%s.c' % a), 'w').write(texto); hechas.append(a)
print(' '.join(hechas)); print(len(hechas), 'escritas', file=sys.stderr)
