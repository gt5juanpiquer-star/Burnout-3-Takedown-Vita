import re,glob,subprocess,os
cands={}
for f in glob.glob('src/platform/vita/boot_lift/fn_*.c'):
    L=open(f).read().split('\n')
    for i,l in enumerate(L):
        m=re.search(r'\(\(lfs_void_[u_]*\)(fn_[0-9A-F]{8})\)\(',l)
        if not m or l.strip().startswith('eax ='): continue
        for l2 in L[i+1:i+12]:
            t=l2.strip()
            if t.startswith('/*') or t.startswith('L_') or not t: continue
            if re.match(r'eax = ',t) and 'eax' not in t[6:]: break
            if re.search(r'\beax\b',t): cands.setdefault(m.group(1),set()).add(f.split('/')[-1]); break
            if 'goto' in t or 'return' in t: break
for fn,users in sorted(cands.items()):
    impl=[p for p in glob.glob('src/decomp/*/%s.c'%fn) if 'natives_pendientes' not in p]
    if not impl: continue
    src=open(impl[0]).read()
    if not re.search(r'\bvoid\s+%s\s*\('%fn, src): continue
    a=int(fn[3:],16)
    dis=subprocess.run(['python3','tools/decomp/desensamblar.py',hex(a),'3000'],capture_output=True,text=True).stdout.split('\n')
    ins=[]
    for d in dis:
        d=' '.join(d.split()[1:]) if d.strip() else ''
        if not d: continue
        ins.append(d)
        if d.startswith('ret'): break
    w=[d for d in ins if re.match(r'(mov|add|sub|lea|xor|or|and|inc|dec|shl|shr|imul|movzx|pop|neg|sbb|setne|sete|cdq) eax\b',d) or re.match(r'(mov|add|sub|lea|xor|or|and) eax,',d)]
    pe=[d for d in ins if d=='push eax']
    if w and not (pe and any(d=='pop eax' for d in ins)):
        print(fn, impl[0].split('/')[-2], 'escribe eax:', len(w), '|', w[-1][:50], '| usuarios:', ' '.join(sorted(users))[:120])
