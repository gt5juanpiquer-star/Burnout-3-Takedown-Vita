#!/usr/bin/env python3
"""arreglar_casts.py [--aplicar] [DIR ...] — corrige las llamadas ((tipo)fn_X)(args) cuyo número de argumentos no coincide con
la firma real de fn_X (ver auditar_casts.py). La firma del código elevado nombra cada parámetro por su registro x86 (eax..ebp),
su hueco de pila (a_sN, sN, sN_N = [esp + 4N] en el momento del call) o xmm0..xmm7 (float): la llamada nueva pasa a cada
parámetro la variable del llamador con ese nombre, así que es correcta por construcción. El tipo de retorno se conserva
(el del typedef del cast). Sin --aplicar solo enseña lo que haría. Lo que no puede resolver (el llamador no tiene la variable)
lo deja como está y lo lista.
Así se arregló el 20-nov la familia de fn_0013F280 → fn_0014CBC0(ebx) llamada como (eax, ebx) (bloqueos del sonido)."""
import glob, os, re, sys

R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
PROTO = re.compile(r'^\s*(?:extern\s+)?([\w\s\*]+?)\b(fn_[0-9A-F]{8})\s*\(([^)]*)\)\s*;', re.M)
DEF = re.compile(r'^([\w\s\*]+?)\b(fn_[0-9A-F]{8})\s*\(([^)]*)\)\s*\{?\s*$', re.M)
CALL = re.compile(r'\(\(\s*(\w+)\s*\)\s*(fn_[0-9A-F]{8})\s*\)\s*\(')
REGS = {'eax', 'ebx', 'ecx', 'edx', 'esi', 'edi', 'ebp'}
aplicar = '--aplicar' in sys.argv
args_cli = [a for a in sys.argv[1:] if a != '--aplicar']


def params(s):
    s = s.strip()
    if s in ('', 'void'):
        return []
    out = []
    for p in s.split(','):
        p = p.strip().split()
        out.append((' '.join(p[:-1]), p[-1].lstrip('*')))
    return out


def cierre(txt, i):
    prof = 0
    for j in range(i, len(txt)):
        if txt[j] == '(':
            prof += 1
        elif txt[j] == ')':
            prof -= 1
            if prof == 0:
                return j
    return -1


def ntrozos(s):
    prof, n, hay = 0, 0, False
    for c in s:
        if c == '(':
            prof += 1
        elif c == ')':
            prof -= 1
        elif c == ',' and prof == 0:
            n += 1
            continue
        if not c.isspace():
            hay = True
    return n + 1 if hay else 0


firmas = {}
for m in PROTO.finditer(open(os.path.join(R, 'src/decomp/protos.h'), errors='replace').read()):
    firmas.setdefault(m.group(2), params(m.group(3)))
dirs = args_cli or ['src/decomp/sin_modulo', 'src/platform/vita/boot_lift', 'src/platform/vita/boot_lift/caliente']
ficheros = [p for d in dirs for p in glob.glob(os.path.join(R, d, 'fn_*.c'))]
for p in glob.glob(os.path.join(R, 'src/decomp/sin_modulo/fn_*.c')) + glob.glob(os.path.join(R, 'src/platform/vita/boot_lift/fn_*.c')):
    m = DEF.search(open(p, errors='replace').read())
    if m and os.path.basename(p).startswith(m.group(2)):
        firmas[m.group(2)] = params(m.group(3))
hechas = pend = 0
for p in sorted(ficheros):
    txt = open(p, errors='replace').read()
    tdefs = dict((m.group(2), m.group(1).strip()) for m in re.finditer(r'typedef\s+([\w\s\*]+?)\s*\(\s*\*\s*(\w+)\s*\)', txt))
    pila = 'P_U32' if 'P_U32(esp' in txt else 'U32'
    nuevo, pos, cambios = [], 0, 0
    for m in CALL.finditer(txt):
        tipo, f = m.group(1), m.group(2)
        if f not in firmas:
            continue
        a = m.end() - 1
        b = cierre(txt, a)
        if b < 0 or ntrozos(txt[a + 1:b]) == len(firmas[f]):
            continue
        partes, ok = [], True
        for t, nom in firmas[f]:
            mm = re.fullmatch(r'(?:a_)?s(\d+)(?:_\d+)?', nom)
            if nom in REGS:
                if not re.search(r'\b(?:uint32_t|int32_t)\s+(?:[\w\s=,]*\b)?' + nom + r'\b', txt):
                    ok = False
                partes.append(nom)
            elif mm:
                partes.append('%s(esp, %d)' % (pila, 4 * int(mm.group(1))))
            elif re.fullmatch(r'xmm(\d)', nom) and ('xm%s' % nom[3]) in txt:
                partes.append('xm%s.f[0]' % nom[3])
            else:
                ok = False
        linea = txt.count('\n', 0, m.start()) + 1
        if not ok or tipo not in tdefs:
            print('PENDIENTE %s:%d %s (%s) firma (%s)' % (os.path.relpath(p, R), linea, f, ' '.join(txt[a + 1:b].split()), ', '.join(n for _, n in firmas[f])))
            pend += 1
            continue
        ret = tdefs[tipo]
        tipos = ', '.join(t for t, _ in firmas[f]) or 'void'
        rep = '((%s (*)(%s))%s)(%s)' % (ret, tipos, f, ', '.join(partes))
        print('%s:%d %s(%s) -> %s' % (os.path.relpath(p, R), linea, f, ' '.join(txt[a + 1:b].split()), rep))
        nuevo.append(txt[pos:m.start()]); nuevo.append(rep); pos = b + 1; cambios += 1
    if cambios:
        nuevo.append(txt[pos:])
        hechas += cambios
        if aplicar:
            open(p, 'w').write(''.join(nuevo))
print('corregidas: %d  pendientes: %d%s' % (hechas, pend, '' if aplicar else ' (sin aplicar: usa --aplicar)'), file=sys.stderr)
