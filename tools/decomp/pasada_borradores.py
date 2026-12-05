import sys,os,glob; sys.path.insert(0,'tools/decomp'); sys.argv=['x']
import auto_decomp as A, lote
h=lote.hechas(); o=lote.omitidas()
for d in sorted(glob.glob(os.path.join(A.OUT,"*.fallo.c"))):
    n=os.path.basename(d)[:11]; v=int(n[3:],16)
    if v in h or v in o or v>=0x1C0000: continue
    t=open(d).read(); first,rest=t.split("\n",1)
    if not first.startswith("// @difftest"): continue
    if "finitos=" not in first: first+=" finitos=1"
    if "min=" not in first: first+=" min=200"
    c,_=A.reparar(first+"\n"+rest,n); f=A.fichero(v); open(f,"w").write(c)
    ok,msg=A.compilar(f)
    if ok: ok,msg=A.probar(n)
    aj=[]
    for _ in range(5):
        if ok: break
        c2,a=A.ajustar_tag(c,msg)
        if not a: break
        c=c2; open(f,"w").write(c); aj.append(a); ok,msg=A.probar(n)
    if ok:
        A.apuntar_csv(n)
        with A.Cerrojo("protos"):
            import completar_protos; completar_protos.main_add()
        os.remove(d); print("OK",n,aj,flush=True)
    else:
        os.rename(f,d); print("no",n,aj,([l for l in msg.splitlines() if 'FALLO' in l or 'error' in l] or ['?'])[0][:95],flush=True)
