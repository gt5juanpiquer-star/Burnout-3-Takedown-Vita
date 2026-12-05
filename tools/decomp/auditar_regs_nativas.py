#!/usr/bin/env python3
"""auditar_regs_nativas.py LISTA.txt — para cada nativa de la lista (una fn_XXXXXXXX por línea) compara los registros de entrada y el nº de argumentos de pila
que declara su etiqueta '@difftest args=' con los que el elevador (lift.py) infiere del x86 original. Una diferencia = posible registro oculto no declarado
(caso fn_001B0FA0/edi, fn_0010D0E0/eax, fn_00198330/eax,ecx) o argumento de pila de más/menos. Salida: una línea por discrepancia."""
import re, subprocess, sys, os
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'); os.chdir(R)
AL = {'al': 'eax', 'ax': 'eax', 'ah': 'eax', 'bl': 'ebx', 'bx': 'ebx', 'cl': 'ecx', 'cx': 'ecx', 'dl': 'edx', 'dx': 'edx', 'si': 'esi', 'di': 'edi'}
REG = re.compile(r'^(e?[abcd]x|[abcd][lh]|e?[sd]i|e?bp|xmm\d)$')
def norm(x): x = x.split(':')[0]; return AL.get(x, x)
def tag_info(path):
    t = open(path, errors='ignore').read(4000)
    m = re.match(r'// @difftest[^\n]*?\bargs=(\S*)', t)
    if not m: return None
    regs = set(); st = 0
    for a in m.group(1).split(','):
        a = a.strip()
        if not a: continue
        n = a.split(':')[0]
        if re.match(r'^f?s\d+$', n): st += 1
        elif REG.match(n): regs.add(norm(n))
    return regs, st
def lift_info(addr):
    r = subprocess.run([sys.executable, 'tools/decomp/lift.py', '0x' + addr, '--sin-tag'], capture_output=True, text=True)
    if r.returncode: return None
    m = re.search(r'^[A-Za-z_][\w \t\*]*?\bfn_%s\(([^)]*)\)' % addr, r.stdout, re.M)
    if not m: return None
    regs = set(); st = 0
    for p in m.group(1).split(','):
        p = p.strip()
        if not p or p == 'void': continue
        n = p.split()[-1].lstrip('*')
        if n.startswith('a_s'): st += 1
        elif n.startswith('xmm') or REG.match(n): regs.add(n)
        else: regs.add('?' + n)
    return regs, st
if __name__ == '__main__':
    mal = sin = 0
    for l in open(sys.argv[1]):
        n = l.strip()
        if not n: continue
        addr = n.replace('fn_', '')
        p = 'src/decomp/sin_modulo/%s.c' % n
        if not os.path.exists(p): continue
        T = tag_info(p); L = lift_info(addr)
        if T is None or L is None: sin += 1; continue
        gl = {r for r in L[0] if not r.startswith('xmm')}; gt = {r for r in T[0] if not r.startswith('xmm')}
        xl = len([r for r in L[0] if r.startswith('xmm')]); xt = len([r for r in T[0] if r.startswith('xmm')])
        faltan = sorted(gl - gt) + (['xmm x%d' % (xl - xt)] if xl > xt else []); sobran = sorted(gt - gl) + (['xmm x%d' % (xt - xl)] if xt > xl else [])
        if faltan or sobran or L[1] != T[1]:
            mal += 1
            print('%s  elevador: regs=%s pila=%d | etiqueta: regs=%s pila=%d%s%s' % (n, ','.join(sorted(L[0])) or '-', L[1], ','.join(sorted(T[0])) or '-', T[1],
                  '  FALTAN:' + ','.join(faltan) if faltan else '', '  SOBRAN:' + ','.join(sobran) if sobran else ''))
    print('discrepancias: %d; sin etiqueta o sin elevar: %d' % (mal, sin))
