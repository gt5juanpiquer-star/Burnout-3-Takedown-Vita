// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32 cases=4000
/* 0x00108450 — punto de soporte de una caja orientada (ejes en +0x20/+0x30/+0x40, centro +0x50,
 * semiejes +0x60..+0x68) en la dirección d: parte del centro y, por cada eje, suma eje·semieje si
 * d·eje < D_003B1E14 o lo resta si d·eje > D_003B1A90 (mulps/addps/subps, 4 carriles).
 * Convención: out en EAX, caja en ECX (thiscall), d en la pila (cdecl). */
/* NOMBRE: (sin nombre) — 00108BE3 contact point = FUN_00108080's support point of the opposing box || anywhere in `FUN_001084E0` is the 0.5 at 0x003B1684, and `FUN_00108080` reads */
#include "decomp/decomp.h"

extern const float D_003B1E14, D_003B1A90;

uint32_t fn_00108450(uint32_t out, uint32_t b, uint32_t d)
{
    XB_COV(348);
    XB_SIN_ENT("fn_00108450"); /* SINENT */
    float r[4], dots[3], lo = D_003B1E14, hi = D_003B1A90;
    int i, k;
    for (i = 0; i < 3; i++) {
        uint32_t a = b + 0x20 + i * 0x10;
        dots[i] = F32(d, 0) * F32(a, 0) + F32(d, 4) * F32(a, 4) + F32(d, 8) * F32(a, 8);
    }
    for (k = 0; k < 4; k++) r[k] = F32(b, 0x50 + k * 4);
    for (i = 0; i < 3; i++) {
        uint32_t a = b + 0x20 + i * 0x10;
        float e;
        if (lo > dots[i]) {
            e = F32(b, 0x60 + i * 4);
            for (k = 0; k < 4; k++) r[k] = r[k] + F32(a, k * 4) * e;
        } else if (dots[i] > hi) {
            e = F32(b, 0x60 + i * 4);
            for (k = 0; k < 4; k++) r[k] = r[k] - F32(a, k * 4) * e;
        }
    }
    for (k = 0; k < 4; k++) F32(out, k * 4) = r[k];
    return out;
}

