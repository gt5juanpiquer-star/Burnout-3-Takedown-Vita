import re,sys
SRC=sys.argv[1]; THIS=sys.argv[2]; OUT=sys.argv[3]; STARTADDR=int(sys.argv[4],16)
L=[l for l in open(SRC) if re.match(r'  [0-9A-F]{8}  ',l)]
ins=[(int(l[2:10],16),' '.join(l[12:].split())) for l in L]
n=len(ins)
out=[]
def emit(s): out.append('    '+s)
REGS=('eax','ebx','ecx','edx','esi','edi','ebp')
R8={'al':'eax','bl':'ebx','cl':'ecx','dl':'edx'}
class St: pass
st=St()
st.r={'ebx':'0',THIS:'th'}; st.x={'xmm0':'k1','xmm1':'0.0f'}; st.D=0; st.mem={}; st.flag=None
st.t1=None; st.cnt=0; st.unk=0
def unk():
    st.unk+=1; return 'UNK%d'%st.unk
def isU(v): return v is None or str(v).startswith('UNK')
def val(o):
    o=o.strip()
    m=re.match(r'dword ptr \[(0x[0-9a-f]+)\]$',o)
    if m: return 'U32(%su, 0)'%m.group(1)
    m=re.match(r'byte ptr \[(0x[0-9a-f]+)\]$',o)
    if m: return 'U8(%su, 0)'%m.group(1)
    if re.match(r'0x[0-9a-f]+$|\d+$',o): return o+'u'
    if re.match(r'-\d+$',o): return '(uint32_t)(%s)'%o
    if o in R8: return st.r.get(R8[o],unk())
    if o in REGS: return st.r.get(o) or unk()
    raise Exception('val? '+o)
def memop(o):
    m=re.match(r'(dword|byte|word) ptr \[(\w+)(?: ([+-]) (0x[0-9a-f]+|\d+))?\]$',o)
    if not m: raise Exception('mem? '+o)
    off=0
    if m.group(3): off=int(m.group(4),0)*(1 if m.group(3)=='+' else -1)
    return m.group(1),m.group(2),off
def hx(v): return '0x%X'%v if v>=0 else '-0x%X'%-v
def run_all():
    i=[k for k,(a,s) in enumerate(ins) if a==STARTADDR][0]
    while i<n:
        a,s=ins[i]; i+=1
        if s=='nop' or re.match(r'(mov (\w+), \2|lea (\w+), \[\3\])$',s): continue
        op,_,rest=s.partition(' ')
        args=[x.strip() for x in rest.split(',')] if rest else []
        t1=st.t1
        if op=='mov':
            d,sx=args
            if d in REGS or d in R8:
                if sx.startswith(('dword ptr [','byte ptr [')) and not re.match(r'(dword|byte) ptr \[0x',sx):
                    try: sz,base,off=memop(sx)
                    except Exception: sz,base,off=None,None,0
                    if base=='esp':
                        key=off-st.D
                        v=st.mem.get(key,unk())
                    else: v=unk()
                else: v=val(sx)
                if d in R8:
                    st.r[R8[d]]=v if not isU(v) else unk()
                else: st.r[d]=v
            else:
                sz,base,off=memop(d)
                T={'dword':'U32','byte':'U8','word':'U16'}[sz]
                v=val(sx)
                if base=='esp': st.mem[off-st.D]=v
                elif t1 and base in (t1['S'],t1['O']):
                    if base==t1['S'] and off==0 and sz=='dword': t1['slot']=v
                elif base==THIS:
                    if sz=='byte' and not re.match(r'\d+u$|0x',v): v='(uint8_t)(%s)'%v
                    emit('%s(th, %s) = %s;'%(T,hx(off),v))
                elif base in st.r and not isU(st.r[base]):
                    if sz=='byte' and not re.match(r'\d+u$|0x',v): v='(uint8_t)(%s)'%v
                    emit('%s(%s, %s) = %s;'%(T,st.r[base],hx(off),v))
                elif re.match(r'0x[0-9a-f]+$',base):
                    if st.flag and sx=='ebx': emit('if (%s) %s(%su, 0) = %s;'%(st.flag,T,base,v)); st.flag=None
                    else: emit('%s(%su, 0) = %s;'%(T,base,v))
                else: raise Exception('store? %x %s'%(a,s))
        elif op=='push': st.D+=4; st.mem[-st.D]=val(args[0])
        elif op=='pop': st.D-=4
        elif op=='add' and args[0]=='esp': st.D-=int(args[1],0)
        elif op=='sub' and args[0]=='esp': st.D+=int(args[1],0)
        elif op=='lea':
            m=re.match(r'\[(\w+) \+ (0x[0-9a-f]+|\d+)\]$',args[1]); assert m,s
            b=m.group(1)
            if b=='esp': st.r[args[0]]='ESP%d'%(int(m.group(2),0)-st.D)
            else:
                bv=st.r.get(b)
                st.r[args[0]]=('(%s + %su)'%(bv,m.group(2))) if bv and not isU(bv) else unk()
        elif op=='xor' and args[0]==args[1]: st.r[R8.get(args[0],args[0])]='0'
        elif op in('add',) and args[0] in REGS:
            v=st.r.get(args[0])
            st.r[args[0]]=('(%s + %su)'%(v,args[1])) if v and not isU(v) and re.match(r'0x|\d',args[1]) else unk()
        elif op in('inc','dec','shl','cmovge','sub'): 
            if args and args[0] in REGS: st.r[args[0]]=unk()
        elif op=='cmp':
            if re.match(r'dword ptr \[0x[0-9a-f]+\]$',args[0]) and args[1]=='-1': st.flag='U32(%su, 0) == 0xFFFFFFFFu'%re.search(r'\[(0x[0-9a-f]+)\]',args[0]).group(1)
        elif op in('jne','je','jmp','jb','jbe','ja','jae'): pass
        elif op=='xorps': st.x[args[0]]='0.0f'
        elif op=='movss':
            d,sx=args
            if d.startswith('xmm'):
                if sx.startswith('dword ptr [0x'): st.x[d]='F32(%su, 0)'%re.search(r'\[(0x[0-9a-f]+)\]',sx).group(1)
                elif sx.startswith('xmm'): st.x[d]=st.x[sx]
                else: st.x[d]=unk()
            else:
                sz,base,off=memop(d)
                if t1 and base in (t1['S'],t1['O']): pass
                elif base==THIS: emit('F32(th, %s) = %s;'%(hx(off),st.x[sx]))
                elif base=='esp': st.mem[off-st.D]=st.x[sx]
                elif re.match(r'0x[0-9a-f]+$',base): emit('F32(%su, 0) = %s;'%(base,st.x[sx]))
                else: raise Exception('movss store? %x %s'%(a,s))
        elif op in('mulss','addss','subss'):
            q=args[1]
            qv='F32(%su, 0)'%re.search(r'\[(0x[0-9a-f]+)\]',q).group(1) if q.startswith('dword ptr [0x') else st.x[q]
            sym={'mulss':'*','addss':'+','subss':'-'}[op]
            st.x[args[0]]='(%s %s %s)'%(st.x[args[0]],sym,qv)
        elif op=='movaps': st.x[args[0]]=st.x[args[1]]
        elif op=='call':
            tgt=args[0]
            if tgt=='0x1af250':
                m=re.match(r'mov (\w+), dword ptr \[(\w+) \+ 4\]$',ins[i][1]); assert m,ins[i]
                st.t1=dict(S=m.group(1),O=m.group(2),name=st.r['eax'],b=st.mem[-st.D],a=st.mem[-st.D+4],slot=None,D0=st.D-8)
            elif tgt=='0x2435c5': pass
            elif tgt=='0x1af1c0':
                top=[st.mem[-st.D+4*k] for k in range(6)]
                o,idv,d,x,y,tipo=top
                def rr(k,dflt='0'): 
                    v=st.r.get(k); return dflt if v is None else v
                emit('fn_001AF1C0(%s, %s, %s, xb_u2f(%s), xb_u2f(%s), (uint8_t)%s, %s, %s, (uint8_t)%s);'%(o,idv,d,x,y,tipo,rr('edx'),rr('ecx'),rr('eax')))
                st.D-=24
                for k in('eax','ecx','edx'): st.r[k]=unk()
            elif tgt.startswith('dword ptr ['): st.D-=4; st.r['eax']=unk(); st.r['ecx']=unk(); st.r['edx']=unk()
            else: raise Exception('call? %x %s'%(a,s))
            if tgt in('0x1af250','0x2435c5'): st.r['eax']=unk(); st.r['ecx']=unk(); st.r['edx']=unk()
        elif op=='ret' or op=='pop': pass
        else: raise Exception('no soportada %x: %s'%(a,s))
        # fin de T1
        if t1 and re.match(r'dec dword ptr \[%s \+ 8\]$'%t1['O'],s):
            emit('entrada(%s, %s, %s, %s);'%(t1['a'],t1['b'],t1['name'],t1['slot']))
            st.D=t1['D0']; st.t1=None; st.cnt+=1
        # cmp/jne al final
        if re.match(r'mov dword ptr \[0x[0-9a-f]+\], ebx$',s) and st.flag:
            pass
run_all()
open(OUT,'w').write('\n'.join(out)+'\n')
print('T1:',st.cnt,'líneas:',len(out))
