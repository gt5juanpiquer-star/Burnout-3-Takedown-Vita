import sys,os,glob,re; sys.path.insert(0,'tools/decomp'); sys.argv=['x']
import auto_decomp as A, lote
h=lote.hechas(); o=lote.omitidas()
for d in sorted(glob.glob(os.path.join(A.OUT,"*.fallo.c"))):
    n=os.path.basename(d)[:11]; v=int(n[3:],16)
    if v in h or v in o or v>=0x1C0000: continue
    c=open(d).read(); f=A.fichero(v); open(f,"w").write(c)
    ok,msg=A.compilar(f)
    if ok: ok,msg=A.probar(n)
    os.remove(f)
    L=[l.strip() for l in msg.splitlines() if l.strip() and 'verificadas' not in l and 'PISTA' not in l]
    print("==",n,int(A.INV[v]["tamano"]),"OK" if ok else "",flush=True)
    for l in L[:5]: print("   ",l[:260],flush=True)
