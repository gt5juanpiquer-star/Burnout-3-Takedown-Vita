#!/usr/bin/env python3
"""xmm_ocultos_elevadas.py LISTA — (4-dic) argumentos float ocultos en registros xmm de las funciones ELEVADAS.
LISTA: líneas «DIR xmmN ...» (salida del análisis de registros vivos de xmm_entrada.py sobre boot_lift).
El x86 de esas funciones lee xmmN al entrar sin escribirlo antes (el llamador lo deja preparado); el elevador lo
iniciaba a 0. Arreglo: el llamador elevado guarda xmN en xb_xment[N] justo antes de la llamada y la función lo
recoge al entrar (XMM xmN = xb_xment[N]). Imprime las llamadas que no se pueden parchear (nativas, punteros)."""
import re, sys, glob, os
R = __import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/'
BL = R + 'src/platform/vita/boot_lift/'
lista = {}
for l in open(sys.argv[1]):
    p = l.split()
    if not p: continue
    regs = [int(x[3:]) for x in p[1:] if x.startswith('xmm')]
    lista['%08X' % int(p[0], 16)] = regs
ficheros = {f: open(f).read() for f in glob.glob(BL + 'fn_*.c')}
cambios = 0; avisos = []
for a, regs in sorted(lista.items()):
    regs = list(regs)
    f = BL + 'fn_%s.c' % a
    if f not in ficheros: avisos.append('%s: sin fichero elevado' % a); continue
    s = ficheros[f]
    if 'xb_xment' in s and 'XB_XMENT' in s: continue
    m = re.search(r'\n\w+ fn_%s\(([^)]*)\)' % a, s)
    regs = [n for n in regs if not (m and re.search(r'float xmm%d\b' % n, m.group(1)))]      # ya es parámetro explícito
    if not regs: continue
    ok = True
    for n in regs:
        if re.search(r'#define xm%d \(xb_xmg' % n, s): ok = False; avisos.append('%s: xm%d compartido (SIMD_COMPARTIDO), sin tocar' % (a, n)); continue
        k = s.count('XMM xm%d = {{0}};' % n)
        if k != 1: ok = False; avisos.append('%s: %d declaraciones de xm%d' % (a, k, n)); continue
        s = s.replace('XMM xm%d = {{0}};' % n, 'XMM xm%d = xb_xment[%d];      /* XB_XMENT (4-dic): float oculto que deja el llamador */' % (n, n))
        cambios += 1
    ficheros[f] = s
    # llamadores elevados
    pat = re.compile(r'\bfn_%s\)\(' % a)
    for g, t in ficheros.items():
        if not pat.search(t) or g == f: continue
        lineas = t.split('\n'); nuevas = []
        for i, ln in enumerate(lineas):
            if pat.search(ln):
                prev = next((x.rstrip() for x in reversed(nuevas) if x.strip()), '')
                if not (prev.endswith((';', '{', '}', '*/', ':'))):
                    avisos.append('%s: llamada en %s sin sentencia propia: %s' % (a, os.path.basename(g), ln.strip()[:80])); nuevas.append(ln); continue
                sang = re.match(r'\s*', ln).group(0)
                for n in regs:
                    if re.search(r'XMM xm%d\b|#define xm%d\b' % (n, n), t):
                        nuevas.append('%sxb_xment[%d] = xm%d;      /* XB_XMENT: float oculto para fn_%s */' % (sang, n, n, a)); cambios += 1
                    else:
                        avisos.append('%s: %s no tiene xm%d (sigue el valor anterior)' % (a, os.path.basename(g), n))
            nuevas.append(ln)
        ficheros[g] = '\n'.join(nuevas)
for f, s in ficheros.items():
    if s != open(f).read(): open(f, 'w').write(s)
print('cambios', cambios)
for x in avisos: print('AVISO', x)
# llamadores nativos (sin_modulo): solo aviso
for a in lista:
    for g in glob.glob(R + 'src/decomp/sin_modulo/fn_*.c'):
        if re.search(r'\bfn_%s\b' % a, open(g).read()): print('NATIVA LLAMA', a, os.path.basename(g))
