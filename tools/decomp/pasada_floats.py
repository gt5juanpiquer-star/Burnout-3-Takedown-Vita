import sys,os,re; sys.path.insert(0,'tools/decomp'); 
names=sys.argv[1:]; sys.argv=['x']
import auto_decomp as A
P=A.PROTOS
for n in names:
    v=int(n[3:],16); d=os.path.join(A.OUT,n+".fallo.c"); f=A.fichero(v)
    t=open(d).read(); first,rest=t.split("\n",1)
    if "finitos=" not in first: first+=" finitos=1"
    if "min=" not in first: first+=" min=200"
    c,_=A.reparar(first+"\n"+rest,n)
    c,ch=A.arreglar_floats(c,n)
    if not ch: print(n,"sin cambios"); continue
    sig=re.search(r"^([A-Za-z_][\w \*]*?)\b"+n+r"\s*\(([^)]*)\)\s*\{",c,re.M)
    newp=re.sub(r"\s+"," ",sig.group(1).strip()+" "+n+"("+sig.group(2)+");")
    old=open(P).read()
    lines=old.split("\n"); idx=[i for i,l in enumerate(lines) if re.search(r"\b"+n+r"\(",l)]
    backup=old
    if idx:
        lines[idx[0]]=newp; 
        for j in idx[1:]: lines[j]=""
    else: lines.insert(len(lines)-2,newp)
    open(P,"w").write("\n".join(lines))
    open(f,"w").write(c)
    ok,msg=A.compilar(f)
    if ok: ok,msg=A.probar(n)
    for _ in range(4):
        if ok: break
        c2,a=A.ajustar_tag(c,msg)
        if not a: break
        c=c2; open(f,"w").write(c); ok,msg=A.probar(n)
    if ok:
        A.apuntar_csv(n); os.remove(d); print("OK",n,ch,flush=True)
    else:
        open(P,"w").write(backup); os.remove(f)
        print("no",n,ch,([l for l in msg.splitlines() if 'FALLO' in l or 'error' in l] or ['?'])[0][:130],flush=True)
