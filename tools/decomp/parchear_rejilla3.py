#!/usr/bin/env python3
"""parchear_rejilla3.py — bucles interiores F5560, F57F0 y F5A80 de fn_000F35E0 (las tres variantes de la rejilla) -> g_tira6 (nativo/grid_nativo6.h).
Con -DB3_VERIF_GRID compara el resultado nativo con el del código original (GRIDVERIF b6)."""
import re, os
F = os.path.join(os.path.dirname(__file__), "..", "..", "src", "platform", "vita", "boot_lift", "fn_000F35E0.c")
L = open(F).read().split("\n")
if any("GRID_b6" in l for l in L): raise SystemExit("ya parcheado")
j = max(i for i, l in enumerate(L) if l.startswith("#include"))
L.insert(j + 1, '#include "../nativo/grid_nativo6.h"\nstatic uint8_t g_snap_b6[1024]; static uint32_t g_n6_n, g_n6_eax, g_nvez_b6, g_nmalt_b6;')
def idx(addr):
    pat = re.compile(r"^\s*/\* %X: " % addr)
    r = [i for i, l in enumerate(L) if pat.match(l)]
    assert r, hex(addr)
    return r[0]
def parchear(ini, fin, ranura, cv_addr):
    s, e = idx(ini), idx(fin) + 1
    assert "goto" in L[e] and "XB_PUNTO" in L[e], L[e]
    lbl = ["L_%X: ;" % ini] if re.match(r"^L_%X: ;" % ini, L[s - 1]) else []
    if lbl: s -= 1
    orig = L[s + len(lbl):e + 1]
    cv = "xb_u2f(U32(0x%08Xu, 0))" % cv_addr
    def call(a, b, c, d): return "g_tira6(esp, 0x%Xu, &%s, &%s, &%s, &%s, xm3.f[0], xm4.f[0], %s)" % (ranura, a, b, c, d, cv)
    nuevo = lbl + [
     "    /* GRID_b6: bucle interior sustituido por g_tira6 (nativo/grid_nativo6.h) */",
     "#ifdef B3_VERIF_GRID",
     "    { uint32_t v_eb = ebx, v_ea = eax, v_ec = ecx, v_ed = edx, v_s4c = U32((esp + 0x4Cu), 0), v_sp = U32((esp + 0x%Xu), 0), v_k, v_n;" % ranura,
     "      " + call("v_eb", "v_ea", "v_ec", "v_ed") + ";",
     "      v_n = v_eb - ebx; if (v_n > 42) v_n = 42;",
     "      for (v_k = 0; v_k < v_n; v_k++) { memcpy(g_snap_b6 + v_k * 24, (void *)xb_ea(eax + 0x20 * v_k), 12); memcpy(g_snap_b6 + v_k * 24 + 12, (void *)xb_ea(eax + 0x20 * v_k + 0x10), 8); memcpy(g_snap_b6 + v_k * 24 + 20, (void *)xb_ea(eax + 0x20 * v_k + 0x18), 4); }",
     "      U32((esp + 0x4Cu), 0) = v_s4c; U32((esp + 0x%Xu), 0) = v_sp;" % ranura,
     "      g_n6_n = v_n; g_n6_eax = eax; }",
    ] + orig + [
     "    { uint32_t v_k, v_mal = 0; for (v_k = 0; v_k < g_n6_n; v_k++) { uint8_t t[24]; memcpy(t, (void *)xb_ea(g_n6_eax + 0x20 * v_k), 12); memcpy(t + 12, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x10), 8); memcpy(t + 20, (void *)xb_ea(g_n6_eax + 0x20 * v_k + 0x18), 4); if (memcmp(t, g_snap_b6 + v_k * 24, 24)) v_mal++; }",
     "      g_nvez_b6++; if (v_mal) g_nmalt_b6++; if ((g_nvez_b6 % 200) == 0) boot_log(\"GRIDVERIF b6: %u bucles, %u con diferencias\", g_nvez_b6, g_nmalt_b6); }",
     "#else",
     "    " + call("ebx", "eax", "ecx", "edx") + ";",
     "#endif",
    ]
    L[s:e + 1] = nuevo
parchear(0xF5560, 0xF56F1, 0x44, 0x3B1FF4)
parchear(0xF57F0, 0xF5985, 0x44, 0x3B1AE8)
parchear(0xF5A80, 0xF5C15, 0x7C, 0x3B1AE8)
open(F, "w").write("\n".join(L))
print("ok")
