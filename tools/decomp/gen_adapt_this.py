#!/usr/bin/env python3
"""gen_adapt_this.py — genera src/platform/vita/boot_adapt_this.c.
Problema: los métodos virtuales se llaman con `this` como primer argumento (XFNV), pero el elevador omite el
parámetro ecx de las funciones que no lo leen; recibirían todos sus argumentos desplazados un puesto.
Para cada función elevada sin ecx cuya dirección figura en tablas de datos del XBE (vtables) se genera un
adaptador (self, a..h) -> fn(a..h) y una tabla ordenada dirección Xbox -> adaptador (xb_adapt_this)."""
import struct, re, glob, sys
R = sys.argv[1] if len(sys.argv) > 1 else '.'
d = open(R + '/assets_extracted/xbox/default.xbe', 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]
ns = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
secs = [struct.unpack_from('<IIIII', d, sh + i * 56) for i in range(ns)]
fns = {}
fns_ret = {}
for f in [g for g in glob.glob(R + '/src/platform/vita/boot_lift/fn_*.c') if ' ' not in g and re.search(r'fn_[0-9A-F]+\.c$', g)]:
    a = int(re.findall(r'fn_([0-9A-F]+)\.c', f)[0], 16)
    s = open(f).read()
    m = re.search(r'^(\w+) fn_[0-9A-F]+\(([^)]*)\)', s, re.M)
    fns[a] = m.group(2).strip() if m else ''
    fns_ret[a] = m.group(1) if m else 'uint32_t'
# Native conversions still need their original virtual ABI: these methods read
# s0..s3 and ignore ECX. Without an adapter `this` becomes the event number.
# 168D80/168290 update camera states; 69AE0 is a frontend event dispatcher.
# (20-nov) 21E50/21E60/227D0/22AE0: manejadores de estado de las submáquinas de partidas 0x3F9E00/0x3F9F70 (perfil): sin adaptador
# recibían `this` como número de evento y el guardado/la carga del perfil no avanzaba nunca (comprobado en el x86: no leen ECX).
PERFIL_HSM = (0x21E50, 0x21E60, 0x227D0, 0x22AE0)
NATIVE_STACK_METHODS = (0x66690, 0x66D70, 0x66E00, 0x69AE0, 0x168290, 0x168D80) + PERFIL_HSM
for addr in NATIVE_STACK_METHODS:
    if glob.glob(R + '/src/decomp/**/fn_%08X.c' % addr, recursive=True):
        fns[addr] = 'uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3'
        fns_ret[addr] = 'void'
# Nativas (sin_modulo) que sustituyeron a elevadas: pierden el adaptador si no se las mira aquí. Se añaden las que solo leen
# argumentos de pila (etiqueta @difftest sin registros, o sin etiqueta pero con parámetros a_sN) y definen solo uint32_t.
nat_auto = []
for f in [g for g in glob.glob(R + '/src/decomp/**/fn_*.c', recursive=True) if ' ' not in g]:
    a = int(re.findall(r'fn_([0-9A-F]{8})\.c', f)[0], 16)
    if a in fns or a < 0x60000: continue
    s = open(f).read()
    m = re.search(r'^(\w+) fn_%08X\(([^)]*)\)' % a, s, re.M)
    if not m: continue
    ret, pars = m.group(1), m.group(2).strip()
    pl = [] if pars in ('', 'void') else [x.strip() for x in pars.split(',')]
    if ret not in ('void', 'uint32_t', 'uint8_t', 'int32_t', 'uint16_t') or len(pl) > 7 or not all(x.startswith('uint32_t ') for x in pl): continue
    t = re.search(r'@difftest args=(\S*)', s[:3000])
    if t:
        regs = [x.split(':')[0] for x in t.group(1).split(',') if x]
        if len(regs) != len(pl) or any(not re.match(r'^s\d+$', x) for x in regs): continue
    elif not all(re.match(r'^uint32_t a_s\d+$', x) for x in pl): continue
    fns[a] = ', '.join('uint32_t a_s%d' % i for i in range(len(pl))); fns_ret[a] = ret; nat_auto.append(a)
tg = set()
for fl, va, vs, raw, rsz in secs:
    if va < 0x2E0000: continue
    for o in range(0, min(vs, rsz) - 3, 4):
        v = struct.unpack_from('<I', d, raw + o)[0]
        if v in fns and (fns[v] in ('', 'void') or fns[v].startswith('uint32_t a_s')): tg.add(v)   # solo funciones cuyo primer parámetro es de pila (sin registro: ni ecx ni esi/edi/ebx/eax)
# por debajo de 0x60000 (el rango entero rompe el arranque) solo los métodos virtuales comprobados uno a uno
# 0x243D0: devuelve su argumento de pila (equipo del coche); sin adaptador devolvía `this` y p+0x1798 apuntaba a basura (coche con matriz a cero)
tg |= {a for a in (0x5AE20,) if a in fns}   # llamado por puntero de función guardado por código (no figura en tablas de datos): 1A2F0 lo llama con ecx
bajos = ({0x243D0, 0x27300, 0x5AE20} | set(PERFIL_HSM)) & tg
out = ['/* generado por tools/decomp/gen_adapt_this.py — no editar */', '#include <stdint.h>', '#include <stddef.h>',
       'typedef uint32_t (*adv_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);']
# A generic eight-argument tail call writes outgoing arguments over the caller's
# locals when XFNV invokes a no-argument getter. Match the real C signature.
# Keep the previous fallback only for oversized, inferred stack signatures.
exact = {}
for a in sorted(tg):
    params = [] if fns[a] in ('', 'void') else fns[a].split(',')
    if len(params) <= 7 and all(p.strip().startswith('uint32_t ') for p in params):
        exact[a] = len(params)
        out.append('extern %s fn_%08X(%s);' % (fns_ret[a], a, fns[a] or 'void'))
    else:
        out.append('extern void fn_%08X(void);' % a)
for a in sorted(tg):
    if a in exact:
        names = list('abcdefg')[:exact[a]]
        args = ', '.join(['uint32_t self'] + ['uint32_t ' + n for n in names])
        call = 'fn_%08X(%s)' % (a, ', '.join(names))
        ret = fns_ret[a]
        body = call + '; return 0;' if ret == 'void' else 'return ' + call + ';'
        out.append('static %s ad_%08X(%s) { (void)self; %s }' % ('float' if ret == 'float' else 'uint32_t', a, args, body))
    else:
        out.append('static uint32_t ad_%08X(uint32_t s, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f, uint32_t g) { (void)s; return ((adv_t)fn_%08X)(a, b, c, d, e, f, g, 0); }' % (a, a))
out.append('static const struct { uint32_t dir; void *ad; } tabla_ad[] = {')
for a in sorted(tg): out.append('    { 0x%08Xu, (void *)ad_%08X },' % (a, a))
out.append('};')
out.append('static const uint32_t bajos_ok[] = {' + ', '.join('0x%08Xu' % a for a in sorted(bajos)) + '};')
out.append('#include <stdio.h>')
out.append('extern void boot_log(const char *, ...);')
out.append('/* dirección Xbox de un método virtual -> adaptador que descarta `this` si el elevador no lo declaró; 0 si no hace falta */')
out.append('uint32_t xb_ult_adapt;\nvoid *xb_adapt_this(uint32_t dir)\n{\n    xb_ult_adapt = dir;\n    static int na = -1; static unsigned rlo, rhi; if (na < 0) { FILE *f = fopen(\"ux0:data/burnout3/adapt.rango\", \"rb\"); na = 0; rlo = 0x60000; rhi = 0x400000; if (f) { unsigned a = 0, b = 0; if (fscanf(f, \"%x %x\", &a, &b) == 2) { rlo = a; rhi = b; } fclose(f); } }\n    if (dir < rlo || dir >= rhi) { size_t q; for (q = 0; q < sizeof bajos_ok / sizeof bajos_ok[0] && bajos_ok[q] != dir; q++); if (q == sizeof bajos_ok / sizeof bajos_ok[0]) return 0; }\n    size_t lo = 0, hi = sizeof tabla_ad / sizeof tabla_ad[0];\n    while (lo < hi) { size_t m = (lo + hi) / 2; if (tabla_ad[m].dir < dir) lo = m + 1; else hi = m; }\n    { int hit = lo < sizeof tabla_ad / sizeof tabla_ad[0] && tabla_ad[lo].dir == dir; static int nl; if (hit && nl++ < 80) boot_log(\"ADAPT %X\", dir); return hit ? tabla_ad[lo].ad : 0; }\n}')
open(R + '/src/platform/vita/boot_adapt_this.c', 'w').write('\n'.join(out) + '\n')
print(len(tg), 'adaptadores;', len([a for a in nat_auto if a in tg]), 'de nativas detectadas automaticamente')
