#!/usr/bin/env python3
"""retornos_xmm0.py — funciones cuyo float de retorno en XMM0 usa algún llamador del x86 original (lo lee tras la llamada
antes de escribirlo) y cuya versión nuestra no lo devuelve: nativa sin 'float' en la definición, o elevada sin xb_xm0_ret."""
import re, os, struct, capstone
from capstone import x86_const as X
R = __import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/'
exec(open(R + 'tools/decomp/xmm0_tras_llamada.py').read().split('n = 0\nfor f in sorted(')[0])
llamadas = [l.split() for l in open(R + 'build/decomp/llamadas_x86.txt')]
usados = {}
for a, t, tipo in llamadas:
    if tipo != 'call': continue
    a = int(a, 16); t = int(t, 16)
    o = off(a)
    if o is None: continue
    ins = next(md.disasm(d[o:o + 16], a))
    if lee_xmm0(a + ins.size) and escribe_xmm0(t): usados.setdefault(t, []).append(a)
for t in sorted(usados):
    n = R + 'src/decomp/sin_modulo/fn_%08X.c' % t; e = R + 'src/platform/vita/boot_lift/fn_%08X.c' % t
    if os.path.exists(n):
        s = open(n).read()
        if not re.search(r'^float\s+fn_%08X\s*\(' % t, s, re.M) and 'xb_xm0_ret' not in s:
            print('NATIVA %08X no devuelve float; lo leen %d llamadas, p. ej. %s' % (t, len(usados[t]), ' '.join('%X' % x for x in usados[t][:4])))
    elif os.path.exists(e):
        s = open(e).read()
        if 'xb_xm0_ret' not in s and not re.search(r'^float\s+fn_%08X\s*\(' % t, s, re.M):
            print('ELEVADA %08X sin xb_xm0_ret; lo leen %d llamadas, p. ej. %s' % (t, len(usados[t]), ' '.join('%X' % x for x in usados[t][:4])))
