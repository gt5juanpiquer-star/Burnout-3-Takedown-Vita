#!/usr/bin/env python3
"""parchear_indices.py — fn_003503A0 (DrawIndexedVerticesUP del D3D): el bucle MMX que copia cada paquete de 0x1FF dwords de índices al búfer de órdenes (3504BC..35056F)
se sustituye por una copia lineal nativa (memcpy): origen [ebp+0x10], destino ebx+4, edx dwords."""
import re, os
F = os.path.join(os.path.dirname(__file__), "..", "..", "src", "platform", "vita", "boot_lift", "fn_003503A0.c")
L = open(F).read().split("\n")
if any("IDX_copia" in l for l in L): raise SystemExit("ya parcheado")
def idx(addr):
    pat = re.compile(r"^\s*/\* %X: " % addr)
    r = [i for i, l in enumerate(L) if pat.match(l)]
    assert r, hex(addr)
    return r[0]
s, e = idx(0x3504BC), idx(0x35056F) + 1
assert "L_350520" in L[e], L[e]
L[s:e + 1] = [
 "    /* IDX_copia: bucle MMX de copia de índices sustituido por memcpy */",
 "    memcpy((void *)xb_ea(ebx + 4u), (const void *)xb_ea(U32((ebp + 0x10u), 0)), (size_t)edx * 4u);",
]
j = max(i for i, l in enumerate(L) if l.startswith("#include"))
L.insert(j + 1, "#include <string.h>")
open(F, "w").write("\n".join(L))
print("ok")
