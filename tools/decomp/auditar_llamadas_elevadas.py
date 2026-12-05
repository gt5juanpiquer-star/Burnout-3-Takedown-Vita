#!/usr/bin/env python3
"""auditar_llamadas_elevadas.py — nativas de la escena 1 (o todas, quitando el filtro E1) que llaman a funciones ELEVADAS con un nº de argumentos distinto de (registros ocultos + pila real) del llamado. Pila real = ret N del original o limpieza add esp,N de sus llamadores; si no se conoce, solo se avisa cuando se pasan menos que los registros. Encontró 6 llamadas desordenadas (9-nov): el banco las daba por buenas porque el mock de la etiqueta calls= usaba el mismo orden que la nativa, no el de la definición real."""
import re,glob,os,collections,sys,json
sys.path.insert(0,'tools/decomp')
import auto_decomp as ad
t=open('docs/decomp/escenas/01_arranque.md',errors='replace').read(); t=t[t.index('## Funciones'):]
E1={a.upper() for a in re.findall(r'0x([0-9A-Fa-f]{8})',t)}
REG=('eax','ecx','edx','ebx','esi','edi','ebp')
def split_args(s):
    d=0;cur='';out=[]
    for ch in s:
        if ch in '([': d+=1
        if ch in ')]': d-=1
        if ch==',' and d==0: out.append(cur.strip());cur=''
        else: cur+=ch
    if cur.strip(): out.append(cur.strip())
    return out
# 1) nº real de args de pila: ret N en el original, o limpieza observada en llamadores
TEXT_INI,TEXT_FIN=0x11000,0x11000+2864528
ins=list(ad.MD.disasm(ad.leer(TEXT_INI,TEXT_FIN-TEXT_INI),TEXT_INI))
obs=collections.defaultdict(collections.Counter)
for k,i in enumerate(ins):
    if i.mnemonic=='call' and i.op_str.startswith('0x'):
        n=ins[k+1] if k+1<len(ins) else None
        if n and n.mnemonic=='add' and n.op_str.startswith('esp, '):
            try: obs[int(i.op_str,16)][int(n.op_str.split(', ')[1],0)//4]+=1
            except: pass
        else: obs[int(i.op_str,16)][0]+=0
retn={}
fn_starts=None
for k,i in enumerate(ins):
    if i.mnemonic=='ret' and i.op_str: retn.setdefault('last',[]).append((i.address,int(i.op_str,0)//4))
# ret N por función: usar inventario de tamaños
inv={}
import csv
for r in csv.reader(open('docs/decomp/inventario.csv')):
    if r and r[0].startswith('0x'):
        try: inv[int(r[0],16)]=int(r[1])
        except: pass
rets=sorted(retn['last'])
import bisect
addrs=[a for a,_ in rets]
def ret_de(va):
    sz=inv.get(va,0)
    if not sz: return None
    vals=set()
    for i in ad.MD.disasm(ad.leer(va,min(sz,4000)),va):
        if i.mnemonic=='ret': vals.add(int(i.op_str,0)//4 if i.op_str else 0)
    return vals
files=[f for f in glob.glob('src/platform/vita/boot_lift/fn_*.c')+glob.glob('src/decomp/sin_modulo/fn_*.c') if re.search(r'fn_[0-9A-F]{8}\.c$',f)]
defs={}
for f in files:
    s=open(f,errors='ignore').read()
    m=re.search(r'^[\w][\w \*]*\bfn_([0-9A-F]{8})\(([^)]*)\)\s*\n?\{',s,re.M)
    if m:
        ps=[] if m.group(2).strip() in('','void') else [p.strip().split()[-1] for p in split_args(m.group(2))]
        R=0
        for p in ps:
            base=re.sub(r'_?\d+$','',p)
            if p in REG or base in REG or p.startswith('xmm') or p=='al': R+=1
            else: break
        defs[m.group(1)]=(ps,R,'sin_modulo' in f)
nat=set(a for a,v in defs.items() if v[2])
out=[]
for f in files:
    c=re.search(r'fn_([0-9A-F]{8})\.c$',f).group(1)
    if c not in E1 or c not in nat: continue
    s=open(f,errors='ignore').read()
    for m in re.finditer(r'(?<![\w])fn_([0-9A-F]{8})\(',s):
        a=m.group(1)
        if a==c or a not in defs: continue
        ls=s.rfind('\n',0,m.start())+1; linea=s[ls:m.start()]
        if re.match(r'\s*(extern|uint\d+_t|void|int|float|static)\b',linea) or linea.lstrip().startswith(('//','/*','*')): continue
        i=m.end(); d=1; j=i
        while j<len(s) and d>0:
            if s[j]=='(': d+=1
            elif s[j]==')': d-=1
            j+=1
        args=split_args(s[i:j-1])
        if args==['void']: args=[]
        ps,R,esnat=defs[a]
        va=int(a,16)
        rn=ret_de(va)
        sobs=obs.get(va)
        S=None
        if rn and max(rn)>0: S=max(rn)
        elif sobs and any(k>=0 for k in sobs) : S=max(k for k in sobs if k>=0)
        if S is None:
            if len(args)<R: out.append((c,a,len(args),R,-1,ps))
            continue
        if esnat: continue          # nativa llamando a nativa: la verifica el banco
        if len(args)!=R+S: out.append((c,a,len(args),R,S,ps))
out=sorted(set((o[0],o[1],o[2],o[3],o[4],tuple(o[5])) for o in out))
print('nativas de e1 que llaman a elevadas con nº de argumentos distinto de (regs + pila real):',len(out))
for o in out: print('%s -> %s  pasa %d | regs=%d pila=%d | def=%s'%(o[0],o[1],o[2],o[3],o[4],','.join(o[5])[:70]))
json.dump(out,open('/tmp/barrido2.json','w'))
