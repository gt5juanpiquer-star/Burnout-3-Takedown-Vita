#!/usr/bin/env python3
"""arreglar_this_virtual.py — llamadas virtuales `call [reg+off]` elevadas como XFN(...) sin `this`.
Si el puntero de vtable `reg` se cargó de [ecx] (o de un registro copiado de ecx con `r = ecx;`) en las líneas anteriores
y ecx no se reasigna entre la carga y la llamada, se pasa ecx como `this`: XFNV(tipo+1 args)(ecx, args...).
Uso: arreglar_this_virtual.py [--aplicar]   (sin opción solo lista)"""
import re, glob, os, sys
aplicar = '--aplicar' in sys.argv
RX = re.compile(r'^(\s*)(eax = |fp\[0\] = x87_ld\(|)XFN\((\w+), U32\(\((e\w\w) \+ 0x([0-9A-F]+)u\), 0\)\)\((.*)\)(\);|;)\s*$')
tot = 0; archivos = {}
for f in sorted(glob.glob('src/platform/vita/boot_lift/fn_*.c')):
    L = open(f, errors='ignore').read().split('\n'); cambios = 0
    for i, l in enumerate(L):
        m = RX.match(l)
        if not m: continue
        ind, pre, ty, reg, off, args, post = m.groups()
        if args.strip().startswith('ecx'): continue          # el elevador ya pasó this explícitamente
        if pre.startswith('fp') or ty.startswith('lfnf'): continue      # retornos float: otro tipo; se dejan
        # buscar la carga del vtable hacia atrás (máx. 40 líneas), sin reasignar ecx ni reg
        ok = False; copia = set(['ecx'])
        for j in range(i - 1, max(-1, i - 41), -1):
            c = L[j]
            if re.match(r'\s*ecx = ', c) or re.search(r'\bSET_LO8\(ecx', c) or re.search(r'ecx = lf_', c): 
                # ecx reasignado: solo vale si es "ecx = <reg copia>" no; abortar
                break
            mm = re.match(r'\s*%s = U32\(\((\w+)\), 0\);' % reg, c)
            if mm:
                src = mm.group(1)
                if src == 'ecx': ok = True
                else:
                    # ¿src es copia de ecx? buscar "src = ecx;" antes
                    for k in range(j - 1, max(-1, j - 41), -1):
                        if re.match(r'\s*%s = ecx;' % src, L[k]): ok = True; break
                        if re.match(r'\s*ecx = ', L[k]): break
                break
            if re.match(r'\s*%s = ' % reg, c): break
        if not ok: continue
        # tipo con un parámetro más: definir typedef local por nº de args
        def top_commas(a):
            d = 0; c = 0
            for ch in a:
                if ch == '(': d += 1
                elif ch == ')': d -= 1
                elif ch == ',' and d == 0: c += 1
            return c
        n = (top_commas(args) + 1) if args.strip() else 0
        nuevo = '%s%sXFNV(lfv%d, U32((%s + 0x%su), 0))(ecx%s);' % (ind, pre, n + 1, reg, off, (', ' + args) if args.strip() else '')
        if pre.startswith('fp[0]'): nuevo = nuevo[:-2] + '));'
        L[i] = nuevo; cambios += 1
        archivos.setdefault(f, set()).add(n + 1)
    if cambios and aplicar:
        txt = '\n'.join(L)
        defs = ''
        for k in sorted(archivos[f]):
            if 'typedef uint32_t (*lfv%d)' % k not in txt:
                defs += 'typedef uint32_t (*lfv%d)(%s);\n' % (k, ', '.join(['uint32_t'] * k))
        # insertar tras el último #include
        mi = [m.end() for m in re.finditer(r'#include [^\n]*\n', txt)]
        pos = mi[-1] if mi else 0
        txt = txt[:pos] + defs + txt[pos:]
        open(f, 'w').write(txt)
    tot += cambios
print(tot, 'llamadas virtuales a corregir en', len(archivos), 'ficheros')
for f in list(archivos)[:15]: print(' ', os.path.basename(f))
