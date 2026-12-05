// @difftest args=eax:idx,ebx:ptr ret=u8
/* 0x0017E250 — cuántas de las n (byte +0x4AF) puntuaciones del equipo t (floats desde +0x228 +
 * t·0x108) son positivas, menos 1 (0 si ninguna). Solo AL. Convención: t en EAX, obj en EBX. */
/* NOMBRE: (sin nombre) — cuántas de las n (byte +0x4AF) puntuaciones del equipo t (floats desde +0x228 + * t·0x108) son positivas, menos 1 (0 si ninguna). Solo AL. Convención: t en EAX, obj en EBX. */
#include "decomp/decomp.h"

uint8_t fn_0017E250(uint32_t t, uint32_t o)
{
    XB_COV(758);
    XB_SIN_ENT("fn_0017E250"); /* SINENT */
    uint32_t n = U8(o, 0x4AF), i;
    uint8_t c = 0;
    for (i = 0; i < n; i++)
        if (0.0f < F32(o, 0x228 + (t * 0x42 + i) * 4)) c++;
    if (c) c--;
    return c;
}
