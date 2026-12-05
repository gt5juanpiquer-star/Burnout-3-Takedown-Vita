#!/usr/bin/env python3
"""gen_protos_ajuste.py [--escribir] — genera src/decomp/protos_ajuste.h: macros que adaptan las llamadas directas de las
nativas (orden de argumentos de protos.h, documentado en la etiqueta @difftest calls=) a la firma REAL de las funciones
todavía elevadas (boot_lift: registros en orden fijo eax, ecx, edx, ebx, esi, edi… y luego la pila). Sin esto los
argumentos llegan intercambiados o desplazados (caso fn_00360E1F, garaje y carrera en negro). Al promover una elevada a
nativa hay que regenerar (la macro desaparece sola)."""
import re, glob, os, sys, collections
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
os.chdir(R)
DEF = re.compile(r'^([A-Za-z_][\w \t\*]*?)[ \t\*]+fn_([0-9A-F]{8})\(([^;{)]*)\)\s*\n\{', re.M)
ALIAS = {'al': 'eax', 'ax': 'eax', 'ah': 'eax', 'bl': 'ebx', 'bx': 'ebx', 'cl': 'ecx', 'cx': 'ecx', 'dl': 'edx', 'dx': 'edx', 'si': 'esi', 'di': 'edi', 'bp': 'ebp'}
defs = {}
for f in glob.glob('src/platform/vita/boot_lift/*.c'):
    t = open(f, errors='ignore').read()
    for m in DEF.finditer(t):
        ps = []
        for p in m.group(3).split(','):
            p = p.strip()
            if not p or p == 'void': continue
            nom = p.split()[-1].lstrip('*'); tipo = 'float' if p.startswith('float') else 'uint32_t'
            ps.append((nom, tipo))
        defs[m.group(2)] = (m.group(1).replace('static', '').strip(), ps)
pro = {}
for h in ('src/decomp/protos.h', 'src/decomp/protos_nativas.h'):
    for m in re.finditer(r'^([A-Za-z_][\w \t\*]*?)[ \t\*]+fn_([0-9A-F]{8})\(([^;{)]*)\)\s*;', open(h, errors='ignore').read(), re.M):
        ps = [p.strip() for p in m.group(3).split(',') if p.strip() and p.strip() != 'void']
        pro.setdefault(m.group(2), []).append((m.group(1).strip(), ps))
tags = collections.defaultdict(set); quien = collections.defaultdict(set)
for f in glob.glob('src/decomp/sin_modulo/**/*.c', recursive=True):
    t = open(f, errors='ignore').read(); me = os.path.basename(f)[3:11]
    m = re.search(r'@difftest[^\n]*', t)
    if not m: continue
    mc = re.search(r'calls=(\S+)', m.group(0))
    if not mc: continue
    for ent in mc.group(1).split('|'):
        if ':' not in ent: continue
        a, resto = ent.split(':', 1); a = a.replace('fn_', '')
        if a not in defs: continue
        if not re.search(r'(?:\bAJ_|\b)fn_%s\s*\(' % a, t): continue      # solo llamadas directas (ya reescritas o no)
        toks = tuple(x.split(':')[0] for x in resto.split(',') if x.split(':')[0])
        toks = tuple(x for x in toks if re.match(r'^(e?[abcd]x|[abcd][lh]|e?[sd]i|e?bp|xmm\d|f?s\d+)$', x))
        tags[a].add(toks); quien[a].add(me)
macros = []; manual = []; bien = 0; identidad = []
EXCLUIR = set(x.strip().upper() for x in os.environ.get('B3_AJ_EXCLUIR', '').split(',') if x.strip())
for a in sorted(tags):
    ret, D = defs[a]
    if len(tags[a]) != 1: manual.append((a, 'etiquetas distintas entre llamadores: %s' % sorted(tags[a]))); continue
    T = [ALIAS.get(x, x) for x in list(tags[a])[0]]
    P = pro.get(a)
    if not P: manual.append((a, 'sin prototipo')); continue
    pr, pp = P[0]
    if len(pp) != len(T): manual.append((a, 'la etiqueta (%s) y el prototipo (%d parámetros) no cuadran' % (','.join(T), len(pp)))); continue
    # correspondencia: para cada parámetro real, el índice del argumento del llamador
    exprs = []; usados = set(); nota = []; raro = 0
    for nom, tipo in D:
        clave = None
        if nom.startswith('a_s'): k = nom[3:]; cand = ['s' + k, 'fs' + k]
        elif nom.startswith('xm'): cand = ['xmm' + nom.lstrip('xm')]
        else: cand = [nom]
        idx = next((i for i, x in enumerate(T) if x in cand and i not in usados), None)
        if idx is None:
            exprs.append('0.0f' if tipo == 'float' else '0u')
            if not nom.startswith('a_s'):
                nota.append('%s sin dato (0)' % nom)
                if tipo == 'float': raro = 1
        else:
            usados.add(idx); pt = pp[idx]; es_f = pt.startswith('float')
            if tipo == 'float' and not es_f: exprs.append('xb_u2f((uint32_t)(p%d))' % idx)
            elif tipo != 'float' and es_f: exprs.append('xb_f2u_((float)(p%d))' % idx)
            else: exprs.append('(%s)(p%d)' % (tipo, idx))
    sobran = [T[i] for i in range(len(T)) if i not in usados]
    if sobran:
        nota.append('no llegan: ' + ','.join(sobran))
        if any(x.startswith('xmm') or x.startswith('fs') for x in sobran): raro = 1
    # ¿ya coincide? (mismo orden entre enteros y entre floats, sin huecos)
    ident_i = [e for e, (n, t) in zip(exprs, D) if t != 'float']; ident_f = [e for e, (n, t) in zip(exprs, D) if t == 'float']
    pi = [i for i, p in enumerate(pp) if not p.startswith('float')]; pf = [i for i, p in enumerate(pp) if p.startswith('float')]
    quiere_i = ['(uint32_t)(p%d)' % i for i in pi]; quiere_f = ['(float)(p%d)' % i for i in pf]
    util_i = [e for e in ident_i]
    while util_i and util_i[-1] == '0u': util_i.pop()
    ret_ok = not (('float' in pr) != ('float' in ret)) and not (('64' in pr) != ('64' in ret))
    if util_i == quiere_i and ident_f == quiere_f and ret_ok:
        bien += 1
        if any(re.search(r'\bAJ_fn_%s\s*\(' % a, open(g, errors='ignore').read()) for me in quien[a] for g in glob.glob('src/decomp/sin_modulo/**/fn_%s.c' % me, recursive=True)):      # ya coincide, pero quedan llamadas reescritas: macro identidad
            pl = ', '.join('p%d' % i for i in range(len(pp)))
            identidad.append((a, '#define AJ_fn_%s(%s) fn_%s(%s)' % (a, pl, a, pl), 'ya coincide con la firma real (identidad)'))
        continue
    if not ret_ok: nota.append('retorno %s frente a %s' % (pr, ret)); raro = 1
    if a in EXCLUIR:      # bisección: B3_AJ_EXCLUIR=dir,dir deja esas llamadas como estaban (identidad)
        pl = ', '.join('p%d' % i for i in range(len(pp)))
        identidad.append((a, '#define AJ_fn_%s(%s) fn_%s(%s)' % (a, pl, a, pl), 'EXCLUIDA por B3_AJ_EXCLUIR')); continue
    tipos = ', '.join(t for n, t in D) or 'void'
    pl = ', '.join('p%d' % i for i in range(len(pp)))
    _est = re.search(r'\bfn_%s\s*\([^\n]*ret estrecho: (\w+) \*/' % a, open('src/decomp/protos.h').read())      # la elevada devuelve solo AL/AX: se recorta
    _rec = '(%s)' % _est.group(1) if _est else ''
    mac = '#ifdef XB_PRUEBA\n#define AJ_fn_%s(%s) fn_%s(%s)\n#else\n#define AJ_fn_%s(%s) (%s((%s (*)(%s))fn_%s)(%s))\n#endif' % (a, pl, a, pl, a, pl, _rec, ret, tipos, a, ', '.join(exprs))
    (manual if raro else macros).append((a, mac, 'llamador (%s) -> real (%s)%s; nativas: %s' % (','.join(T), ','.join(n for n, t in D[:8]) + ('…' if len(D) > 8 else ''), ' [' + '; '.join(nota) + ']' if nota else '', ' '.join(sorted(quien[a])[:6]))))
print('funciones elevadas llamadas por nativas (con etiqueta): %d; ya coinciden: %d; a corregir: %d; a revisar a mano: %d' % (len(tags), bien, len(macros), len(manual)))
for x in macros: print('CORRIGE fn_%s  %s' % (x[0], x[2]))
for x in manual: print('REVISAR fn_%s  %s' % (x[0], x[2] if len(x) > 2 else x[1]))
if '--escribir' in sys.argv:
    with open('src/decomp/protos_ajuste.h', 'w') as o:
        o.write('/* protos_ajuste.h — GENERADO por tools/decomp/gen_protos_ajuste.py: adapta las llamadas directas de las nativas a la firma real\n * de las funciones aún elevadas (registros en orden fijo del elevador). No editar a mano; regenerar al promover funciones. */\n#ifndef DECOMP_PROTOS_AJUSTE_H\n#define DECOMP_PROTOS_AJUSTE_H\nstatic inline uint32_t xb_f2u_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }\n')
        for a, mac, n in macros + identidad: o.write('/* %s */\n%s\n' % (n, mac))
        o.write('#endif\n')
    print('escrito src/decomp/protos_ajuste.h con %d macros' % len(macros))
    # reescribe las llamadas directas en las nativas implicadas: fn_X( -> AJ_fn_X(  (no declaraciones ni comentarios)
    nmod = 0
    for a, mac, n in macros:
        for me in sorted(quien[a]):
            for f in glob.glob('src/decomp/sin_modulo/**/fn_%s.c' % me, recursive=True):
                L = open(f, errors='ignore').read().split('\n'); camb = 0
                for i, l in enumerate(L):
                    st = l.lstrip()
                    if st.startswith('//') or st.startswith('*') or st.startswith('/*'): continue
                    if re.match(r'^(extern\s+|static\s+)?(u?int\d+_t|void|float|double|int|unsigned|char)\b[^=]*\bfn_%s\s*\(' % a, st) and st.rstrip().endswith(';') and '=' not in st: continue
                    nl = re.sub(r'(?<![\w])fn_%s(\s*)\(' % a, r'AJ_fn_%s\1(' % a, l)
                    if nl != l: L[i] = nl; camb += 1
                if camb: open(f, 'w').write('\n'.join(L)); nmod += camb
    print('llamadas reescritas en las nativas: %d' % nmod)
