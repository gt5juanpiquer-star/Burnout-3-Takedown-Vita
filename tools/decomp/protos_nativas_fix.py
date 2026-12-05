#!/usr/bin/env python3
"""Normaliza src/decomp/protos_nativas.h: (1) llamados sin argumentos en calls= -> uint32_t fn(void); (2) el prototipo de cada función definida por una nativa de sin_modulo
es su propia firma (no la deducida de quien la llama)."""
import re,glob,os
R=os.path.join(os.path.dirname(__file__),'..','..'); os.chdir(R)
ph=open('src/decomp/protos.h').read(); pn=open('src/decomp/protos_nativas.h').read().split('\n')
defs={}; calls={}
for f in glob.glob('src/decomp/sin_modulo/fn_*.c'):
    s=open(f,errors='replace').read(); n=os.path.basename(f)[:-2]
    m=re.search(r'^([A-Za-z_][\w \*]*?)\s+'+n+r'\(([^)]*)\)\s*\n?\{',s,re.M)
    if m: defs[n]=f'{m.group(1).strip()} {n}({m.group(2).strip()});'
    t=re.search(r'calls=(\S+)',s.split('\n',1)[0])
    if t:
        for e in t.group(1).split('|'):
            p=e.split(':'); 
            if p[0].startswith('fn_'):
                par=[x for x in p[1].split(',') if x] if len(p)>1 else []
                pr=', '.join('%s p%d'%('float' if x.startswith(('xmm','fs')) else 'uint32_t',i) for i,x in enumerate(par)) or 'void'
                if p[0] not in calls or len(pr)>len(calls[p[0]]): calls[p[0]]=pr
out=[]; vistos=set()
for l in pn:
    m=re.search(r'\b(fn_[0-9A-F]{8})\(',l)
    if m and m.group(1) in defs: continue
    if m and '(void)' in l and calls.get(m.group(1),'void')!='void': continue
    if m and m.group(1) in calls and calls[m.group(1)]!='void':
        npar=l[l.index('(')+1:l.rindex(')')].count(',')+1 if '(void)' not in l else 0
        if calls[m.group(1)].count(',')+1>npar: continue
    if m and m.group(1) in vistos: continue
    if m: vistos.add(m.group(1))
    out.append(l)
for n,d in sorted(defs.items()):
    if not re.search(r'\b%s\('%n,ph): out.append(d); vistos.add(n)
for c,pr in sorted(calls.items()):
    if c not in vistos and not re.search(r'\b%s\('%c,ph): out.append(f'uint32_t {c}({pr});'); vistos.add(c)
open('src/decomp/protos_nativas.h','w').write('\n'.join(out)+'\n')
print('protos_nativas.h:',len(out),'líneas')
