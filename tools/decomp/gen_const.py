import re,sys
def gen(n,txt):
    regs={}
    out=[]
    for l in txt.splitlines():
        m=re.match(r'\s+([0-9A-F]{8})\s+(\w+)\s*(.*)',l)
        if not m: continue
        op,args=m.group(2),m.group(3).strip()
        if op in('push','pop'): continue
        if op=='ret': continue
        if op=='xor':
            a,b=[x.strip() for x in args.split(',')]
            if a==b and a in('eax','ebx','ecx','edx','esi','edi','ebp','al','bl','cl','dl'): regs[a]=0; continue
            return None
        if op=='xorps':
            a,b=[x.strip() for x in args.split(',')]
            if a==b and a.startswith('xmm'): regs[a]=('imm',0); continue
            return None
        if op=='movss':
            a,b=[x.strip() for x in args.split(',',1)]
            mm=re.fullmatch(r'dword ptr \[(0x[0-9a-f]+)\]',a)
            mb=re.fullmatch(r'dword ptr \[(0x[0-9a-f]+)\]',b)
            if a.startswith('xmm') and mb:
                regs[a]=('mem',int(mb.group(1),16)); continue
            if mm and b in regs and isinstance(regs[b],tuple):
                d=int(mm.group(1),16); k,v=regs[b]
                if k=='imm': out.append(f"    U32(0x{d:08X}, 0) = 0x{v:X}u;")
                else: out.append(f"    U32(0x{d:08X}, 0) = U32(0x{v:08X}, 0);")
                continue
            if '-v' in sys.argv: print('  movss no soportada:',l.strip())
            return None
        if op=='mov':
            a,b=[x.strip() for x in args.split(',',1)]
            def val(x):
                if re.fullmatch(r'0x[0-9a-f]+|\d+',x): return int(x,0)
                if x in regs: return regs[x]
                if x in ('ax','bx','cx','dx','bp','si','di') and ('e'+x if len(x)==2 and x[1]=='x' else 'e'+x) in regs and isinstance(regs['e'+x],int): return regs['e'+x]&0xffff
                if x in ('al','bl','cl','dl') and ('e'+x[0]+'x') in regs and isinstance(regs['e'+x[0]+'x'],int): return regs['e'+x[0]+'x']&0xff
                return None
            mm=re.fullmatch(r'(dword|byte|word) ptr \[(0x[0-9a-f]+)\]',a)
            if mm:
                v=val(b)
                if v is None:
                    print('  valor desconocido:',l.strip()) if '-v' in sys.argv else None
                    return None
                sz={'dword':'U32','word':'U16','byte':'U8'}[mm.group(1)]
                out.append(f"    {sz}({mm.group(2).upper().replace('0X','0x')}, 0) = 0x{v&0xffffffff:X}u;")
                continue
            if a in('eax','ebx','ecx','edx','esi','edi','ebp','al','bl','cl','dl'):
                v=val(b)
                if v is None:
                    print('  valor desconocido:',l.strip()) if '-v' in sys.argv else None
                    return None
                regs[a]=v; continue
        if '-v' in sys.argv: print('  no soportada:',l.strip())
        return None
    return out,regs
if __name__=='__main__':
    for n in [a for a in sys.argv[1:] if a!="-v"]:
        r=gen(n,open(f'/tmp/v_{n}.txt').read())
        print(n, 'OK %d stores'%len(r[0]) if r else 'NO')
