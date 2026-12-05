// @difftest args=eax:ptr,ecx:ptr ret=u8
/* 0x0019DB90 — ¿está el punto (x, z) dentro de los 4 semiplanos? Para cada uno,
 * (a·x + b·z) − c >= 0 (SSE; NaN cuenta como dentro). Solo AL.
 * Convención: planos en EAX (a, b, c como vectores de 4, alineados), punto en ECX. */
/* NOMBRE: (sin nombre) — FUN_0019d7f0 is exactly this test [C numeric + disasm] */
#include "decomp/decomp.h"

uint8_t fn_0019DB90(uint32_t m, uint32_t p)
{
    XB_COV(865);
    XB_SIN_ENT("fn_0019DB90"); /* SINENT */
    float x = F32(p, 0x0), z = F32(p, 0x8);
    int k;
    for (k = 0; k < 4; k++) {
        float v = (F32(m, k * 4) * x + F32(m, (4 + k) * 4) * z) - F32(m, (8 + k) * 4);
        if (0.0f > v) return 0;
    }
    return 1;
}
