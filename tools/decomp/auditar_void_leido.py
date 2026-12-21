#!/usr/bin/env python3
"""(21-dic) Llamadas elevadas `eax = f(...)` a funciones C void cuyo EAX se lee después: el valor es basura en ARM.
Revisar a mano: muchas son falsos positivos (mov al / xor eax,eax tras la llamada). Si el x86 deja algo en EAX,
la función debe devolverlo (uint32_t + return eax); si no lo toca, la llamada no debe asignar eax."""
import re, glob, os, sys
voids={}
for f in glob.glob('src/platform/vita/boot_lift/fn_*.c')+glob.glob('src/decomp/*/fn_*.c')+glob.glob('src/platform/vita/caliente/*.c'):
    if 'natives_pendientes' in f: continue
    for m in re.finditer(r'^void (fn_[0-9A-F]{8})\(',open(f,errors='ignore').read(),re.M): voids.setdefault(m.group(1),f)
hits=[]
for f in glob.glob('src/platform/vita/boot_lift/fn_*.c'):
    L=open(f,errors='ignore').read().split('\n')
    for i,l in enumerate(L):
        m=re.search(r'eax = \(\([a-z0-9_]+\)(fn_[0-9A-F]{8})\)\(',l)
        if m and m.group(1) in voids:
            used=False
            for k in range(i+1,min(i+40,len(L))):
                s=L[k]
                if s.strip().startswith('/*'): continue
                if re.search(r'^\s*eax = ',s) and not re.search(r'\beax\b',s.split('=',1)[1]): break
                if re.search(r'\beax\b',s): used=True;break
                if 'goto ' in s or 'return' in s: break
            if used: hits.append((f,i+1,m.group(1),voids[m.group(1)]))
for h in hits: print(*h)
