#!/usr/bin/env python3
"""x87c.py LISTADO — traduce un tramo en línea recta de x87 (listado "DIR: instrucción" de capstone, como los comentarios de boot_lift) a C con pila simbólica:
cada valor es una variable T y las operaciones van por las macros LD/MUL/SUB/ADD/DIV/ST, para compilar el mismo cuerpo en float y en x87 exacta (x87.h).
Las celdas [esp+N] pasan a S[N/4]. Solo cubre fld/fst(p)/fmul/fadd/fsub(r)/fdiv/fxch y mov; se para en la primera instrucción que no entiende. Ejemplo: fn_00352D10."""
import re,sys
L=[l.strip() for l in open(sys.argv[1]) if l.strip()]
st=[]; out=[]; n=[0]
def tmp(e):
    n[0]+=1; v="t%d"%n[0]; out.append("    T %s = %s;"%(v,e)); return v
def mem(op):
    op=op.replace("dword ptr ","")
    m=re.match(r"\[(\w+)(?: \+ (0x[0-9a-f]+|\d+))?\]$",op)
    if m:
        r,o=m.group(1),int(m.group(2) or "0",0)
        if r=="esp": return "S[%d]"%(o//4) if o%4==0 else None
        return "M(%s,0x%X)"%(r,o)
    m=re.match(r"\[(0x[0-9a-f]+)\]$",op)
    if m: return "G(0x%X)"%int(m.group(1),16)
    return None
def sti(op):
    m=re.match(r"st\((\d)\)",op); return int(m.group(1)) if m else (0 if op=="st" else None)
labels={}
for l in L:
    a,ins=l.split(": ",1); a=int(a,16)
    out.append("L_%X: ;"%a) if False else None
    p=ins.split(" ",1); mn=p[0]; ops=[x.strip() for x in p[1].split(",")] if len(p)>1 else []
    def fv(m): return "F(%s)"%m
    if mn=="fld":
        i=sti(ops[0])
        if i is not None: st.insert(0,st[i])
        else: st.insert(0,tmp("LD(%s)"%mem(ops[0])))
    elif mn in("fmul","fsub","fadd","fdiv","fsubr"):
        o={"fmul":"MUL","fsub":"SUB","fadd":"ADD","fdiv":"DIV","fsubr":"SUB"}[mn]
        if len(ops)==1 and sti(ops[0]) is None:
            st[0]=tmp("%s(%s, LD(%s))"%(o,st[0],mem(ops[0])) if mn!="fsubr" else "SUB(LD(%s), %s)"%(mem(ops[0]),st[0]))
        elif len(ops)==1:  # fmul st(i): st0 = st0 op sti
            st[0]=tmp("%s(%s, %s)"%(o,st[0],st[sti(ops[0])]))
        else:
            i,j=sti(ops[0]),sti(ops[1])
            st[i]=tmp("%s %s %s"%(st[i],o,st[j]))
    elif mn in("fmulp","fsubp","faddp","fsubrp","fdivp"):
        i=sti(ops[0]) if ops else 1
        o={"fmulp":"MUL","fsubp":"SUB","faddp":"ADD","fsubrp":"SUB","fdivp":"DIV"}[mn]
        # intel: fsubp st(i) => st(i) = st(i) - st(0)  (capstone syntax: fsubp st(1) means st1 = st1 - st0? para GNU es al revés)
        if mn=="fsubrp": st[i]=tmp("SUB(%s, %s)"%(st[0],st[i]))
        else: st[i]=tmp("%s(%s, %s)"%(o,st[i],st[0]))
        st.pop(0)
    elif mn=="fstp" or mn=="fst":
        i=sti(ops[0])
        if i is not None: st[i]=st[0]
        else: out.append("    %s = ST(%s);"%(mem(ops[0]),st[0]))
        if mn=="fstp": st.pop(0)
    elif mn=="fxch":
        i=sti(ops[0]); st[0],st[i]=st[i],st[0]
    elif mn=="mov":
        d,s=ops
        def r(x):
            mm=mem(x); return mm if mm else x
        out.append("    %s = %s;"%(r(d),r(s)))
    else:
        out.append("    /* %X: %s  pila=%s */"%(a,ins,st))
        break
print("\n".join(out)); print("/* pila final:",st,"*/")
