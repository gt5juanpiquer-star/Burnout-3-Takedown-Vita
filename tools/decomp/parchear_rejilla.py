#!/usr/bin/env python3
"""parchear_rejilla.py — sustituye los bucles de vértices de la rejilla azul de fn_000F35E0 por el núcleo nativo de
src/platform/vita/grid_nativo.h. Con -DB3_VERIF_GRID (solo host) ejecuta el nativo, guarda su resultado, ejecuta el bucle
original y compara los vértices (log GRIDVERIF). Idempotente: si ya está parcheado no hace nada."""
import re, sys, os
F = os.path.join(os.path.dirname(__file__), "..", "..", "src", "platform", "vita", "boot_lift", "fn_000F35E0.c")
# nombre, dirección de entrada, dirección del salto de retorno, ranura del contador, ranuras de pesos w1a,w2a,w1b,w2b
BUCLES = [
    ("b1", 0xF3C60, 0xF3F97, 0x4C, (0x1D4, 0x138, 0x130, 0xD4)),
    ("b2", 0xF4160, 0xF449A, 0x94, (0xD4, 0x1DC, 0x1D8, 0x1D4)),
    ("b3", 0xF45A0, 0xF48D4, 0x94, (0x90, 0x40, 0x3C, 0x88)),
]
L = open(F).read().split("\n")
if not any("grid_nativo.h" in l for l in L):
    i = max(i for i, l in enumerate(L) if l.startswith("#include"))
    L.insert(i + 1, '#include "../nativo/grid_nativo.h"')
def idx(addr):
    pat = re.compile(r"^\s*/\* %X: " % addr)
    r = [i for i, l in enumerate(L) if pat.match(l)]
    return r[0] if r else None
def f32(sl): return "xb_u2f(U32((esp + 0x%Xu), 0))" % sl
for nom, a, b, cnt, ws in BUCLES:
    if any(("GRID_%s" % nom) in l for l in L): continue
    s, e = idx(a), idx(b)
    assert s is not None and e is not None, nom
    e += 1                                   # la línea "if (CC_NE(fl)) ... goto"
    assert "goto" in L[e], L[e]
    orig = L[s:e + 1]
    llam = ("{ gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);\n"
            "      g_bucle2(g_x2, g_x3, ecx, eax, edx, g_n_%s, U32((esp + 0x80u), 0), esp, %s, %s, %s, %s, xm4.f[0], xm5.f[0]); }" % (nom, f32(ws[0]), f32(ws[1]), f32(ws[2]), f32(ws[3])))
    nuevo = [
        "    /* GRID_%s: bucle sustituido por g_bucle2 (grid_nativo.h) */" % nom,
        "#ifdef B3_VERIF_GRID",
        "    { static unsigned g_nok_%s, g_nmal_%s; (void)g_nok_%s; (void)g_nmal_%s; }" % (nom, nom, nom, nom),
        "    g_n_%s = U32((esp + 0x%Xu), 0); g_o0_%s = eax; g_c0_%s = edx;" % (nom, cnt, nom, nom),
        "    " + llam,
        "    { uint32_t g_k; for (g_k = 0; g_k < 2 * g_n_%s && g_k < 128; g_k++) { memcpy(g_snap_%s + g_k * 16, (void *)xb_ea(g_o0_%s + 0x20 * g_k), 12); memcpy(g_snap_%s + g_k * 16 + 12, (void *)xb_ea(g_c0_%s + 0x20 * g_k), 4); } }" % (nom, nom, nom, nom, nom),
    ] + orig + [
        "    { uint32_t g_k, g_mal = 0; for (g_k = 0; g_k < 2 * g_n_%s && g_k < 128; g_k++) { uint8_t t[16]; memcpy(t, (void *)xb_ea(g_o0_%s + 0x20 * g_k), 12); memcpy(t + 12, (void *)xb_ea(g_c0_%s + 0x20 * g_k), 4); if (memcmp(t, g_snap_%s + g_k * 16, 16)) { g_mal++; if (g_nmal_%s_s++ < 6) boot_log(\"GRIDVERIF %s MAL k=%%u nativo=%%08X %%08X %%08X col %%08X orig=%%08X %%08X %%08X col %%08X\", g_k, ((uint32_t*)(g_snap_%s + g_k*16))[0], ((uint32_t*)(g_snap_%s + g_k*16))[1], ((uint32_t*)(g_snap_%s + g_k*16))[2], ((uint32_t*)(g_snap_%s + g_k*16))[3], ((uint32_t*)t)[0], ((uint32_t*)t)[1], ((uint32_t*)t)[2], ((uint32_t*)t)[3]); } }" % (nom, nom, nom, nom, nom, nom, nom, nom, nom, nom),
        "      g_nvez_%s++; if (g_mal) g_nmalt_%s++; if ((g_nvez_%s %% 2000) == 0) boot_log(\"GRIDVERIF %s: %%u bucles, %%u con diferencias\", g_nvez_%s, g_nmalt_%s); }" % (nom, nom, nom, nom, nom, nom),
        "#else",
        "    g_n_%s = U32((esp + 0x%Xu), 0);" % (nom, cnt),
        "    " + llam,
        "    ebx += 2 * g_n_%s; eax += 0x40 * g_n_%s; edx += 0x40 * g_n_%s; ecx += 0x410 * g_n_%s; U32((esp + 0x%Xu), 0) = 0; esi = 0;" % (nom, nom, nom, nom, cnt),
        "#endif",
    ]
    L[s:e + 1] = nuevo
    # declaraciones estáticas al inicio del fichero (tras los includes)
    j = max(i for i, l in enumerate(L) if l.startswith("#include"))
    L.insert(j + 1, "extern void boot_log(const char *, ...);\nstatic uint32_t g_n_%s, g_o0_%s, g_c0_%s; static uint8_t g_snap_%s[2048]; static unsigned g_nmal_%s_s, g_nvez_%s, g_nmalt_%s;" % ((nom,) * 7))
    print("parcheado", nom)
open(F, "w").write("\n".join(L))
