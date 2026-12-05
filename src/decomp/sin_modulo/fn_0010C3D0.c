// @difftest args=esi:ptr,edx:ptr,s0:u8 ret=u8
/* 0x0010C3D0 — índice del plano (normal xyz, distancia en +0xC; 16 bytes cada uno) más cercano
 * al punto p: el de menor |p·n − d| (SSE; el valor absoluto con fabs de la x87, exacto) entre los
 * n primeros. Solo AL. Convención: p en ESI, planos en EDX, n en la pila (cdecl). */
/* NOMBRE: (sin nombre) — ├─ FUN_0010B310 AABB centre ├─ FUN_0010C000 closest plane || `|dot3(n, cp_local) − d|` (`FUN_0010C000`). `|n|² < 2.3283064e-10` */
#include "decomp/decomp.h"

static float dist(uint32_t p, uint32_t q)
{
    float a = F32(q, 0) * F32(p, 0), b = F32(q, 4) * F32(p, 4), c = F32(q, 8) * F32(p, 8);
    union { float f; uint32_t u; } v;
    v.f = ((a + b) + c) - F32(q, 0xC);
    v.u &= 0x7FFFFFFFu;
    return v.f;
}

uint8_t fn_0010C3D0(uint32_t p, uint32_t planos, uint8_t n)
{
    XB_COV(366);
    XB_SIN_ENT("fn_0010C3D0"); /* SINENT */
    float m = dist(p, planos), d;
    uint8_t i, sel = 0;
    for (i = 1; i < n; i++) {
        d = dist(p, planos + i * 16u);
        if (d < m) { sel = i; m = d; }
    }
    return sel;
}
