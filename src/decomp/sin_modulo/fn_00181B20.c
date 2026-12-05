// @difftest args=ecx:ptr,s0:k400000,s1:u32 ret=void calls=fn_0018A0F0:eax,s0,fs1,fs2:pop:lee1.16 mascara=fn_0018A0F0.1:0 campos=a0+0xCC0:=a0+0x200,a0+0x240:=a0+0x300,a0+0x300:=a0+0x100,a0+0x19B7:idx8,a0+0x1990:=a0+0x400,a0+0xCC4:=a0,a0+0x1016:u8,a0+0x49C:f8,a1+0x6457C:u32 zonas=16 cases=3000 min=300
/* 0x00181B20 — gemela de fn_001819B0 para los emisores de rozamiento: si el ajuste de altura (+0x49C
 * del objeto +0xCC4) no llega a D_003B07AC, para cada emisor (n = byte +0x16B7 del jugador, posiciones
 * en +0x1690) activo en la máscara (+0x1016, empezando en el bit 4) lleva su posición al mundo con la
 * matriz de o y llama a fn_0018A0F0(D_0060E5B0, &p, a, paso de g), con la y de p sustituida por la
 * altura del coche (+0x34 de la matriz) menos el ajuste. Convención: o en ECX, g y a en la pila
 * (stdcall, ret 8). (La posición de pila se compara con lee.) */
/* NOMBRE: (sin nombre) — gemela de fn_001819B0 para los emisores de rozamiento: si el ajuste de altura (+0x49C * del objeto +0xCC4) no llega a D_003B07AC, para cada emisor (n = byte +0x16B7 del jugador, posiciones * en +0x1690) activo en la máscara (+0x1016, empeza */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float u2f_(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }

extern const float D_003B07AC;

void fn_00181B20(uint32_t o, uint32_t g, uint32_t a)
{
    XB_COV(778);
    XB_SIN_ENT("fn_00181B20"); /* SINENT */
    uint32_t e = U32(o, 0xCC4), sp, m, q, mc, j, jug, v;
    float h;
    uint8_t mask, bit = 0x10;
    int32_t n;
    if (F32(e, 0x49C) >= D_003B07AC) return;
    sp = xb_pila_sp;
    m = xb_local(0x40);
    q = xb_local(0x10);
    mc = U32(o, 0xCC0);
    for (j = 0; j < 0x40; j += 4) U32(m, j) = U32(mc, j);
    jug = U32(mc, 0x40);
    v = U32(jug, 0x1690);
    h = F32(m, 0x34) - F32(e, 0x49C);
    mask = U8(e, 0x1016);
    for (n = U8(jug, 0x16B7); n; n--, v += 0x30, bit <<= 1) {
        if (!(mask & bit)) continue;
        for (j = 0; j < 16; j += 4)
            F32(q, j) = ((F32(v, 0) * F32(m, j) + F32(m, 0x30 + j)) + F32(v, 4) * F32(m, 0x10 + j)) + F32(v, 8) * F32(m, 0x20 + j);
        F32(q, 4) = h;
        fn_0018A0F0(0x0060E5B0u, q, u2f_(a), u2f_(U32(g, 0x6457C)));
    }
    xb_local_fin(sp);
}
