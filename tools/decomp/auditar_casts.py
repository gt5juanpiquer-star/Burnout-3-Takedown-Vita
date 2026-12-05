#!/usr/bin/env python3
"""auditar_casts.py — busca llamadas ((tipo)fn_XXXXXXXX)(args) cuyo número de argumentos no coincide con el prototipo de
fn_XXXXXXXX en src/decomp/protos.h (o en su propio fuente). Con el cast el compilador no avisa: si la función recibe sus
registros ocultos en otro orden o menos parámetros, le llega un registro equivocado como objeto.
Así se encontró el 20-nov que fn_0013F280 llamaba a fn_0014CBC0(ebx) como (eax, ebx): los sonidos del coche escribían en
otra estructura y el juego se bloqueaba 1 de cada 3 carreras.
Uso: python3 tools/decomp/auditar_casts.py [DIR ...]   (por defecto src/decomp/sin_modulo y src/platform/vita/boot_lift)"""
import glob, os, re, sys

R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
PROTO = re.compile(r'^\s*(?:extern\s+)?[\w\s\*]+?\b(fn_[0-9A-F]{8})\s*\(([^)]*)\)\s*;', re.M)
DEF = re.compile(r'^[\w\s\*]+?\b(fn_[0-9A-F]{8})\s*\(([^)]*)\)\s*\{?\s*$', re.M)
CALL = re.compile(r'\(\(\s*\w+\s*\)\s*(fn_[0-9A-F]{8})\s*\)\s*\(')


def nparams(s):
    s = s.strip()
    if s in ('', 'void'):
        return 0
    return s.count(',') + 1


def texto_args(txt, i):
    prof = 0
    for j in range(i, len(txt)):
        if txt[j] == '(':
            prof += 1
        elif txt[j] == ')':
            prof -= 1
            if prof == 0:
                return txt[i + 1:j]
    return ''


def args_desde(txt, i):
    """cuenta los argumentos de la llamada que empieza en txt[i] == '('"""
    prof, n, hay = 0, 0, False
    for j in range(i, len(txt)):
        c = txt[j]
        if c == '(':
            prof += 1
            if prof == 1:
                continue
        elif c == ')':
            prof -= 1
            if prof == 0:
                return n + (1 if hay else 0)
        elif c == ',' and prof == 1:
            n += 1
            continue
        if prof >= 1 and not c.isspace():
            hay = True
    return -1


firmas, nombres = {}, {}
for m in PROTO.finditer(open(os.path.join(R, 'src/decomp/protos.h'), errors='replace').read()):
    firmas.setdefault(m.group(1), nparams(m.group(2)))
    nombres.setdefault(m.group(1), m.group(2).strip())
dirs = sys.argv[1:] or ['src/decomp/sin_modulo', 'src/platform/vita/boot_lift', 'src/platform/vita/boot_lift/caliente']
ficheros = [p for d in dirs for p in glob.glob(os.path.join(R, d, 'fn_*.c'))]
for p in ficheros:      # definiciones reales (mandan sobre protos.h si difieren)
    m = DEF.search(open(p, errors='replace').read())
    if m and os.path.basename(p).startswith(m.group(1)):
        firmas[m.group(1)] = nparams(m.group(2))
        nombres[m.group(1)] = m.group(2).strip()
malas = 0
for p in sorted(ficheros):
    txt = open(p, errors='replace').read()
    for m in CALL.finditer(txt):
        f = m.group(1)
        if f not in firmas:
            continue
        n = args_desde(txt, m.end() - 1)
        if n >= 0 and n != firmas[f]:
            linea = txt.count('\n', 0, m.start()) + 1
            print('%s:%d llama %s con %d argumentos; la función tiene %d | llamada (%s) | función (%s)' % (os.path.relpath(p, R), linea, f, n, firmas[f],
                  ' '.join(texto_args(txt, m.end() - 1).split()), nombres.get(f, '?')))
            malas += 1
print('total:', malas, file=sys.stderr)
