import sys,os,subprocess; sys.path.insert(0,'tools/decomp')
prom="--promover" in sys.argv
sys.argv_orig=list(sys.argv)
sys.argv=['x']+[a for a in sys.argv[1:] if not a.startswith("--")]
import auto_decomp as A
for n in sys.argv[1:]:
    v=int(n[3:],16); d=os.path.join(A.OUT,n+".fallo.c"); f=A.fichero(v)
    if not os.path.exists(d): print(n,"sin borrador"); continue
    t=open(d).read(); first,rest=t.split("\n",1)
    if "finitos=" not in first: first+=" finitos=1"
    if "min=" not in first: first+=" min=200"
    # quita el prototipo provisional (parámetros con sufijo _N) de la propia función: el definitivo sale del C
    import re
    pp=os.path.join(A.REPO,"src","decomp","protos.h"); ps=open(pp).read()
    ps2=re.sub(r"^[^\n]*\b%s\([^)]*_\d+[,)][^\n]*\n"%n,"",ps,flags=re.M)
    if ps2!=ps: open(pp,"w").write(ps2)
    import protos_provisionales; protos_provisionales.main([n])
    prev=open(f).read() if os.path.exists(f) else None
    ps_orig=open(pp).read(); mdef=re.search(r"^([\w ]+?\s\**%s\([^)]*\))\s*$"%n,rest,re.M)
    if mdef:     # el prototipo previo de un llamante es una suposición: se prueba con la firma real
        ps_new=re.sub(r"^[\w ]+?\s\**%s\([^)]*\);[^\n]*$"%n,mdef.group(1)+";",ps_orig,count=1,flags=re.M)
        if ps_new!=ps_orig: open(pp,"w").write(ps_new)
    c,_=A.reparar(first+"\n"+rest,n); open(f,"w").write(c)
    ok,msg=A.probar(n)
    aj=[]
    if not ok and "--auto" in sys.argv_orig:
        for _ in range(8):
            c2,a=A.ajustar_tag(c,msg)
            if not a: break
            c=c2; open(f,"w").write(c); aj.append(a); ok,msg=A.probar(n)
            if ok: break
        if aj: print("ajustes:",aj)
    print("==",n,"OK" if ok else "falla")
    if not ok: open(pp,"w").write(ps_orig)
    if ok and prom:
        A.apuntar_csv(n)
        with A.Cerrojo("protos"):
            import completar_protos; completar_protos.main_add()
        os.remove(d); print("promovida",n)
        continue
    if prev is None: os.remove(f)
    else: open(f,"w").write(prev)
    if not ok: print("\n".join(l[:330] for l in msg.splitlines() if l.strip() and 'verificadas' not in l)[:1100])
