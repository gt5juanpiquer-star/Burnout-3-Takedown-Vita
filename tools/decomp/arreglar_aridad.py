#!/usr/bin/env python3
"""arreglar_aridad.py — llamadas elevadas con menos argumentos de pila que parámetros tiene el llamado (el llamador se elevó antes que el llamado y quedó con la convención
vieja, p. ej. fn_003593E0 recibía basura como "dispositivo"). Reescribe la llamada con los argumentos reales: los de registro desde la variable local del mismo nombre
y los de pila desde U32(esp, 4*k); añade el `esp += N` del `ret N` del llamado."""
import re, glob, sys
sig = {}; retn = {}
for f in glob.glob('src/platform/vita/boot_lift/fn_*.c'):
    s = open(f).read()
    m = re.search(r'^(uint32_t|uint64_t|void|float|int32_t) (fn_[0-9A-F]+)\(([^)]*)\)', s, re.M)
    if not m: continue
    ps = [p.strip() for p in m.group(3).split(',') if p.strip() and p.strip() != 'void']
    sig[m.group(2)] = (m.group(1), [re.sub(r'^.*\s', '', p) for p in ps])
    r = re.findall(r'\bret 0x([0-9a-f]+)\b|\bret (\d+)\b', s)
    rn = None
    for a, b in r:
        rn = int(a, 16) if a else int(b)
    retn[m.group(2)] = rn or 0
total = 0
import os
SOLO = set(os.environ.get('SOLO', '').split())   # SOLO='fn_X fn_Y': corrige solo las llamadas a esas funciones
def split_args(a):
    out = []; d = 0; cur = ''
    for ch in a:
        if ch in '([': d += 1
        if ch in ')]': d -= 1
        if ch == ',' and d == 0: out.append(cur.strip()); cur = ''
        else: cur += ch
    if cur.strip(): out.append(cur.strip())
    return out
head = re.compile(r'^(\s*)(?:(eax|ecx|edx|ebx|esi|edi|ebp) = |xm0\.f\[0\] = |\(void\))?\(\(lfs_[a-z0-9_]+\)(fn_[0-9A-F]+)\)\(', re.M)
for f in glob.glob('src/platform/vita/boot_lift/fn_*.c'):
    s = open(f).read(); out = []; pos = 0; n0 = total
    for m in head.finditer(s):
        callee = m.group(3)
        if callee not in sig: continue
        if SOLO and callee not in SOLO: continue
        # argumentos con paréntesis balanceados y que la sentencia acabe en ");"
        i = m.end(); d = 1
        while i < len(s) and d:
            d += (s[i] == '(') - (s[i] == ')'); i += 1
        if d or s[i:i+1] != ';': continue
        args = s[m.end():i-1]
        ret, ps = sig[callee]
        have = split_args(args)
        if len(have) >= len(ps): continue
        new = list(have)
        for p in ps[len(have):]:
            mm = re.match(r'a_s(\d+)$', p)
            new.append('U32(esp, %d)' % (4 * int(mm.group(1)))) if mm else new.append(p)
        text = s[m.start():m.end()]
        cast = '%s (*)(%s)' % ('uint32_t' if (ret == 'void' and ' = ' in text) else ret, ', '.join(['uint32_t'] * len(ps)))
        text = re.sub(r'\(\(lfs_[a-z0-9_]+\)', '((' + cast + ')', text, count=1)
        newcall = text + ', '.join(new) + ');'
        pop = retn.get(callee, 0)
        if pop: newcall += ' esp += %d;' % pop
        out.append((m.start(), i + 1, newcall)); total += 1
    if out:
        res = ''; pos = 0
        for a, b, t in out: res += s[pos:a] + t; pos = b
        open(f, 'w').write(res + s[pos:])
print('llamadas corregidas:', total)
