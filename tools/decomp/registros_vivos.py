# registros que el original lee antes de escribir (argumentos reales) frente a los declarados en @difftest args
import struct,sys,re,glob,capstone
from capstone import x86_const as X
d=open(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/assets_extracted/xbox/default.xbe','rb').read()
base=struct.unpack_from('<I',d,0x104)[0]; nsec=struct.unpack_from('<I',d,0x11C)[0]; sh=struct.unpack_from('<I',d,0x120)[0]-base
def off(va):
    for i in range(nsec):
        o=sh+i*56; v,vs,r,rs=struct.unpack_from('<IIII',d,o+4)
        if v<=va<v+rs: return r+va-v
md=capstone.Cs(capstone.CS_ARCH_X86,capstone.CS_MODE_32); md.detail=True
GR={'eax','ebx','ecx','edx','esi','edi','ebp'}
def norm(r):
    r=r.lower()
    m={'al':'eax','ah':'eax','ax':'eax','bl':'ebx','bh':'ebx','bx':'ebx','cl':'ecx','ch':'ecx','cx':'ecx','dl':'edx','dh':'edx','dx':'edx','si':'esi','di':'edi','bp':'ebp'}
    return m.get(r,r)
def vivos(va,tam):
    # recorrido por bloques desde la entrada (sigue saltos), conjunto de registros leídos antes de escribir en algún camino
    leidos=set(); vistos=set(); pila=[(va,frozenset())]
    code=d[off(va):off(va)+tam]
    while pila:
        pc,esc=pila.pop()
        if (pc,esc) in vistos or not (va<=pc<va+tam): continue
        vistos.add((pc,esc)); esc=set(esc)
        for ins in md.disasm(code[pc-va:],pc):
            if ins.mnemonic=='push' and ins.op_str in ('ebp','ebx','esi','edi','ecx','edx','eax') and not ins.op_str in esc: pass  # guardar registro no es usarlo
            elif ins.mnemonic=='mov' and len(ins.operands)==2 and ins.operands[0].type==X.X86_OP_REG and ins.operands[1].type==X.X86_OP_REG and ins.operands[0].reg==ins.operands[1].reg:
                pass      # mov r, r: relleno, no lee nada
            elif ins.mnemonic in ('or','and') and len(ins.operands)==2 and ins.operands[0].type==X.X86_OP_REG and ins.operands[1].type==X.X86_OP_IMM and ((ins.mnemonic=='or' and (ins.operands[1].imm & 0xFF)==0xFF and ins.operands[0].size==1) or (ins.mnemonic=='or' and ins.operands[1].imm in (-1,0xFFFFFFFF)) or (ins.mnemonic=='and' and ins.operands[1].imm==0)):
                esc.add(norm(ins.reg_name(ins.operands[0].reg))); continue      # or r,-1 / and r,0: escribe una constante
            elif ins.mnemonic in ('xor','sub') and len(ins.operands)==2 and ins.operands[0].type==X.X86_OP_REG and ins.operands[1].type==X.X86_OP_REG and ins.operands[0].reg==ins.operands[1].reg:
                esc.add(norm(ins.reg_name(ins.operands[0].reg))); continue
            else:
                r,w=ins.regs_access()
                for x in r:
                    n=norm(ins.reg_name(x))
                    if n in GR and n not in esc and not (ins.mnemonic=='pop'): leidos.add(n)
                for x in w:
                    n=norm(ins.reg_name(x))
                    if n in GR: esc.add(n)
            if ins.mnemonic=='call':
                esc|={'eax','ecx','edx'}
            if ins.mnemonic.startswith('ret'): break
            if ins.mnemonic.startswith('j'):
                if ins.operands and ins.operands[0].type==X.X86_OP_IMM:
                    pila.append((ins.operands[0].imm,frozenset(esc)))
                if ins.mnemonic=='jmp': break
    return leidos
for a in open(sys.argv[1]).read().split():
    f=__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/src/decomp/sin_modulo/fn_%s.c'%a
    l=open(f).readline(); m=re.search(r'args=(\S+)',l)
    dec={x.split(':')[0] for x in m.group(1).split(',')} if m else set()
    dec={ 'eax' if x=='al' else x for x in dec}
    tam=0x2000
    v=vivos(int(a,16),tam)-{'ebp'}
    falta=v-dec
    if falta: print(a,'lee sin declarar:',sorted(falta),'declarados:',sorted(dec))
