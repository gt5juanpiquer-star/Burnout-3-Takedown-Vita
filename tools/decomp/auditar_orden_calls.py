import re,os,glob
protos={}
for l in open('src/decomp/protos.h'):
    m=re.match(r'\s*\w[\w\s\*]*\b(fn_[0-9A-F]{8})\(([^)]*)\)',l)
    if m:
        ps=[p.strip().split()[-1].lstrip('*') for p in m.group(2).split(',') if p.strip() and p.strip()!='void']
        protos[m.group(1)]=ps
REG={'eax','ebx','ecx','edx','esi','edi','ebp'}
def norm(n):
    n=n.lower()
    for r in REG:
        if n==r or n.startswith(r+'_') or n.startswith(r): return r
    return 's'
out=[]
for f in sorted(glob.glob('src/decomp/sin_modulo/*.c')):
    l=open(f).readline()
    m=re.search(r'calls=(\S+)',l)
    if not m: continue
    for c in m.group(1).split('|'):
        p=c.split(':')
        if len(p)<2 or not p[1]: continue
        fn=p[0]; args=[a for a in p[1].split(',') if a]
        regs=[a for a in args if a in REG]
        if fn not in protos: continue
        sig=[norm(x) for x in protos[fn]]
        sigregs=[x for x in sig if x in REG]
        if len(regs)>=2 and regs!=sigregs[:len(regs)] and sorted(regs)==sorted(sigregs[:len(regs)]):
            out.append((os.path.basename(f),fn,','.join(args),'firma:'+','.join(protos[fn])))
for o in out: print(*o)
print(len(out),'sospechosas')
