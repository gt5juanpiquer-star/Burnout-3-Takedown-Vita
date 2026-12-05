#!/usr/bin/env python3
"""parchear_rejilla2.py — bucles 4 y 5 de la rejilla de fn_000F35E0 (ver parchear_rejilla.py y nativo/grid_nativo5.h).
Con -DB3_VERIF_GRID compara el resultado nativo con el del código original (GRIDVERIF b4/b5)."""
import re, os
F = os.path.join(os.path.dirname(__file__), "..", "..", "src", "platform", "vita", "boot_lift", "fn_000F35E0.c")
L = open(F).read().split("\n")
if any("GRID_b5" in l for l in L): raise SystemExit("ya parcheado")
j = max(i for i, l in enumerate(L) if l.startswith("#include"))
L.insert(j + 1, '#include "../nativo/grid_nativo5.h"\nextern void boot_log(const char *, ...);\nstatic uint8_t g_snap_b4[64], g_snap_b5[2048]; static unsigned g_nvez_b4, g_nmalt_b4, g_nmal_b4_s, g_nvez_b5, g_nmalt_b5, g_nmal_b5_s;')
def idx(addr):
    pat = re.compile(r"^\s*/\* %X: " % addr)
    r = [i for i, l in enumerate(L) if pat.match(l)]
    assert r, hex(addr)
    return r[0]
# ---- bucle 5: F4FA0 .. F53F3 (jg) inclusive
s, e = idx(0xF4FA0), idx(0xF53F3) + 1
assert "goto" in L[e]
orig = L[s:e + 1]
nuevo = [
 "    /* GRID_b5: bucle sustituido por g_bucle5 (nativo/grid_nativo5.h) */",
 "#ifdef B3_VERIF_GRID",
 "    { uint32_t v_s84 = U32((esp + 0x84u), 0), v_s4c = U32((esp + 0x4Cu), 0), v_s44 = U32((esp + 0x44u), 0), v_eb = ebx, v_ea = eax, v_ec = ecx, v_ed = edx, v_k, v_n;",
 "      gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);",
 "      g_bucle5(esp, &v_eb, &v_ea, &v_ec, &v_ed, g_x2, g_x3);",
 "      v_n = v_eb - ebx; if (v_n > 66) v_n = 66;",
 "      for (v_k = 0; v_k < v_n; v_k++) { memcpy(g_snap_b5 + v_k * 24, (void *)xb_ea(eax + 0x20 * v_k), 12); memcpy(g_snap_b5 + v_k * 24 + 12, (void *)xb_ea(ecx + 0x20 * v_k), 8); memcpy(g_snap_b5 + v_k * 24 + 20, (void *)xb_ea(v_s44 + 0x20 * v_k), 4); }",
 "      U32((esp + 0x84u), 0) = v_s84; U32((esp + 0x4Cu), 0) = v_s4c; U32((esp + 0x44u), 0) = v_s44;",
 "      g_n5_n = v_n; g_n5_eax = eax; g_n5_ecx = ecx; g_n5_cp = v_s44; }",
] + orig + [
 "    { uint32_t v_k, v_mal = 0; for (v_k = 0; v_k < g_n5_n; v_k++) { uint8_t t[24]; memcpy(t, (void *)xb_ea(g_n5_eax + 0x20 * v_k), 12); memcpy(t + 12, (void *)xb_ea(g_n5_ecx + 0x20 * v_k), 8); memcpy(t + 20, (void *)xb_ea(g_n5_cp + 0x20 * v_k), 4); if (memcmp(t, g_snap_b5 + v_k * 24, 24)) { v_mal++; if (g_nmal_b5_s++ < 6) boot_log(\"GRIDVERIF b5 MAL k=%u nat=%08X %08X %08X uv %08X %08X col %08X orig=%08X %08X %08X uv %08X %08X col %08X\", v_k, ((uint32_t *)(g_snap_b5 + v_k * 24))[0], ((uint32_t *)(g_snap_b5 + v_k * 24))[1], ((uint32_t *)(g_snap_b5 + v_k * 24))[2], ((uint32_t *)(g_snap_b5 + v_k * 24))[3], ((uint32_t *)(g_snap_b5 + v_k * 24))[4], ((uint32_t *)(g_snap_b5 + v_k * 24))[5], ((uint32_t *)t)[0], ((uint32_t *)t)[1], ((uint32_t *)t)[2], ((uint32_t *)t)[3], ((uint32_t *)t)[4], ((uint32_t *)t)[5]); } }",
 "      g_nvez_b5++; if (v_mal) g_nmalt_b5++; if ((g_nvez_b5 % 200) == 0) boot_log(\"GRIDVERIF b5: %u bucles, %u con diferencias\", g_nvez_b5, g_nmalt_b5); }",
 "#else",
 "    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16); g_bucle5(esp, &ebx, &eax, &ecx, &edx, g_x2, g_x3); }",
 "#endif",
]
L[s:e + 1] = nuevo
# ---- bucle 4: F496D .. (instrucción antes de F4D7F) = F4D79 inclusive
s, e = idx(0xF496D), idx(0xF4D7F) - 1
orig = L[s:e + 1]
nuevo = [
 "    /* GRID_b4: par de vértices sustituido por g_par4 */",
 "#ifdef B3_VERIF_GRID",
 "    { gv4 g_x2, g_x3; uint32_t v_o = eax + (ebx << 5) + 0x19230u; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16);",
 "      g_par4(esp, eax, edx + ecx, ebx, g_x2, g_x3);",
 "      memcpy(g_snap_b4, (void *)xb_ea(v_o), 12); memcpy(g_snap_b4 + 12, (void *)xb_ea(v_o + 0x18), 4); memcpy(g_snap_b4 + 16, (void *)xb_ea(v_o + 0x20), 12); memcpy(g_snap_b4 + 28, (void *)xb_ea(v_o + 0x38), 4); g_n4_o = v_o; }",
] + orig + [
 "    { uint8_t t[32]; memcpy(t, (void *)xb_ea(g_n4_o), 12); memcpy(t + 12, (void *)xb_ea(g_n4_o + 0x18), 4); memcpy(t + 16, (void *)xb_ea(g_n4_o + 0x20), 12); memcpy(t + 28, (void *)xb_ea(g_n4_o + 0x38), 4);",
 "      g_nvez_b4++; if (memcmp(t, g_snap_b4, 32)) { g_nmalt_b4++; if (g_nmal_b4_s++ < 6) boot_log(\"GRIDVERIF b4 MAL nat=%08X %08X %08X %08X orig=%08X %08X %08X %08X\", ((uint32_t *)g_snap_b4)[0], ((uint32_t *)g_snap_b4)[1], ((uint32_t *)g_snap_b4)[2], ((uint32_t *)g_snap_b4)[3], ((uint32_t *)t)[0], ((uint32_t *)t)[1], ((uint32_t *)t)[2], ((uint32_t *)t)[3]); }",
 "      if ((g_nvez_b4 % 20000) == 0) boot_log(\"GRIDVERIF b4: %u pares, %u con diferencias\", g_nvez_b4, g_nmalt_b4); }",
 "#else",
 "    { gv4 g_x2, g_x3; memcpy(&g_x2, &xm2, 16); memcpy(&g_x3, &xm3, 16); g_par4(esp, eax, edx + ecx, ebx, g_x2, g_x3); ebx += 2; (void)lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u); }",
 "#endif",
]
L[s:e + 1] = nuevo
j = max(i for i, l in enumerate(L) if l.startswith("#include"))
L.insert(j + 1, "static uint32_t g_n5_n, g_n5_eax, g_n5_ecx, g_n5_cp, g_n4_o;")
open(F, "w").write("\n".join(L))
print("ok")
