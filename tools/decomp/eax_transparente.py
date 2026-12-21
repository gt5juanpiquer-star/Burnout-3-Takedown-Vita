#!/usr/bin/env python3
"""Funciones x86 que NO escriben EAX (ni llaman a nada): EAX sale igual que entró. Si una llamada elevada hace
`eax = fn_X(...)` y la versión C de fn_X devuelve su eax local (0), el llamador pierde su EAX (17-nov: 350090 → cursor D3D a 0).
Lista las llamadas `eax = ...fn_X)(` a esas funciones donde EAX se lee después antes de reescribirse."""
import sys, os, re, glob
sys.argv = sys.argv[:1]
sys.path.insert(0, os.path.dirname(__file__)); import lift
R = os.path.join(os.path.dirname(__file__), '..', '..')
EAXW = re.compile(r'^(eax|ax|al|ah)\b')
SIEMPRE = {'popal', 'popad', 'xlatb', 'xlat', 'cdq', 'div', 'idiv', 'mul', 'lodsd', 'lodsb', 'lodsw', 'cpuid', 'rdtsc', 'cwde', 'cbw', 'lahf', 'xchg', 'cmpxchg', 'scasd', 'in'}
SOLO_LEE = {'cmp', 'test', 'push', 'out', 'stosd', 'stosb', 'stosw', 'bt'}
def tamano(addr):
    for d in ('src/platform/vita/boot_lift', 'src/decomp/sin_modulo'):
        p = os.path.join(R, d, 'fn_%08X.c' % addr)
        if os.path.exists(p):
            m = re.search(r'de (\d+) bytes de x86', open(p, errors='ignore').read(3000))
            if m: return int(m.group(1))
    return None
cache = {}
def transparente(addr):
    if addr in cache: return cache[addr]
    n = tamano(addr); res = False
    if n:
        try:
            ins = list(lift.disasm(addr, n)); res = True
            if not ins or not ins[-1].mnemonic.startswith('ret') and not any(x.mnemonic.startswith('ret') for x in ins): res = False
            for i in ins:
                mn = i.mnemonic
                if mn.startswith('call') or mn in SIEMPRE or (mn == 'imul' and ',' not in i.op_str): res = False; break
                if mn.startswith('j'):
                    try: t = int(i.op_str, 16)
                    except ValueError: res = False; break      # salto indirecto
                    if not (addr <= t < addr + n): res = False; break      # salta fuera (cola compartida): no se puede afirmar
                    continue
                if mn in SOLO_LEE or mn.startswith('rep') and 'movs' in mn: continue
                if mn.startswith('fn') or mn.startswith('fist') or mn.startswith('fst'):
                    if i.op_str.strip() in ('ax', 'eax'): res = False; break      # fnstsw ax (no [eax] de memoria)
                if EAXW.match(i.op_str): res = False; break
        except Exception: res = False
    cache[addr] = res; return res
LL = re.compile(r'^\s*eax = \(\([^)]*\)(fn_([0-9A-F]{8}))\)\(')
for f in sorted(glob.glob(os.path.join(R, 'src/platform/vita/boot_lift/*.c'))):
    L = open(f, errors='ignore').read().split('\n')
    for k, l in enumerate(L):
        m = LL.match(l)
        if not m or not transparente(int(m.group(2), 16)): continue
        uso = None
        for l2 in L[k + 1:k + 40]:
            c = l2.split('/*')[0]
            if re.search(r'\beax\b', c):
                uso = 'lee' if not re.match(r'^\s*eax = ', c) or re.search(r'=.*\beax\b', c.split('=', 1)[1]) else 'reescribe'; break
            if 'goto Lret' in c or 'return' in c: uso = 'retorno'; break
        if uso in ('lee', 'retorno'):
            print('%s:%d %s eax %s' % (os.path.relpath(f, R), k + 1, m.group(1), uso))
