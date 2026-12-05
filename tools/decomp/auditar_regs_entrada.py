#!/usr/bin/env python3
"""auditar_regs_entrada.py — busca funciones elevadas (boot_lift) que LEEN eax/ecx/edx (registros que el llamador no conserva)
antes de escribirlos y no los reciben como parámetro: el elevador los dejó como variable local a 0 (registro oculto perdido,
caso fn_0010D0E0: 'mov edi, eax' con eax = 0). Solo mira el desensamblado de los comentarios, en orden de texto hasta el
primer salto/llamada/etiqueta (tramo recto inicial), para no dar falsos positivos."""
import re, glob, os
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'); os.chdir(R)
SUB = {'eax': ('eax', 'ax', 'al', 'ah'), 'ecx': ('ecx', 'cx', 'cl', 'ch'), 'edx': ('edx', 'dx', 'dl', 'dh')}
def toks(s): return set(re.findall(r'\b[a-z]{2,3}\b', s))
out = []
for f in sorted(glob.glob('src/platform/vita/boot_lift/fn_*.c')):
    t = open(f, errors='ignore').read()
    m = re.search(r'^[\w \t\*]+fn_([0-9A-F]{8})\(([^)]*)\)[^\n]*\n\{', t, re.M)
    if not m: continue
    params = set(p.strip().split()[-1] for p in m.group(2).split(',') if p.strip() and p.strip() != 'void')
    vivos = {r: None for r in SUB if r not in params}
    if not vivos: continue
    for mm in re.finditer(r'^(L_[0-9A-F]+: ;)|/\* ([0-9A-F]{5,8}): ([a-z0-9]+)\s*(.*?) \*/', t[m.end():], re.M):
        if mm.group(1): 
            if mm.group(1) != 'L_%X: ;' % int(m.group(1), 16): break
            continue
        op, args = mm.group(3), mm.group(4).strip()
        if op.startswith('j') or op in ('call', 'ret', 'loop'): 
            if op == 'call' or op == 'ret' or op.startswith('j'): break
        partes = [a.strip() for a in args.split(',')] if args else []
        dst = partes[0] if partes else ''; src = ', '.join(partes[1:])
        for r in list(vivos):
            if vivos[r] is not None: continue
            al = SUB[r]
            lee = False; escribe = False
            dst_mem = '[' in dst
            en_dst = any(re.search(r'\b%s\b' % a, dst) for a in al); en_src = any(re.search(r'\b%s\b' % a, src) for a in al)
            if op in ('mov', 'lea', 'movzx', 'movsx', 'movss', 'movaps', 'movups', 'cvtsi2ss', 'cvttss2si', 'cvttss', 'pop', 'setne', 'sete', 'seta', 'setb', 'setg', 'setl', 'setge', 'setle', 'setbe', 'setae', 'fnstsw', 'fstsw'):
                if en_src or (dst_mem and en_dst): lee = True
                elif en_dst and re.fullmatch(r'e[acd]x', dst): escribe = True       # escritura completa del registro
                elif en_dst: escribe = True                                         # escritura parcial (al): se da por escrita (evita falsos positivos)
            elif op in ('xor', 'sub') and len(partes) == 2 and partes[0] == partes[1] and partes[0] == r: escribe = True
            elif op == 'or' and en_dst and src.strip() in ('0xffffffff', '-1'): escribe = True
            elif op.startswith('cvt') and en_dst and not en_src: escribe = True
            elif op == 'lea' : pass
            elif op == 'push' and en_dst and re.fullmatch(r'e[acd]x', dst): vivos[r] = 'push'; continue    # push ecx como hueco de pila: dudoso, se anota aparte
            elif en_dst or en_src: lee = True
            if lee: vivos[r] = 'LEE %s: %s %s' % (mm.group(2), op, args)
            elif escribe: vivos[r] = 'escribe'
        if all(v is not None for v in vivos.values()): break
    malos = {r: v for r, v in vivos.items() if v and v.startswith('LEE')}
    if malos: out.append((m.group(1), malos))
for a, malos in out: print('fn_%s  ' % a + ' | '.join('%s -> %s' % (r, v) for r, v in malos.items()))
print('TOTAL funciones:', len(out))
