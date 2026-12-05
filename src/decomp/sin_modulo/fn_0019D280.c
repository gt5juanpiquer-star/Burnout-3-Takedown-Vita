// @difftest args=ecx:ptr,esi:idx ret=s32
/* 0x0019D280 — valor de la ranura 'i' (+0x17C) si está ocupada con tipo 2; si no, -1.
 * Convención: obj en ECX, i en ESI. */
/* NOMBRE: (sin nombre) — valor de la ranura 'i' (+0x17C) si está ocupada con tipo 2; si no, -1. * Convención: obj en ECX, i en ESI. */
#include "decomp/decomp.h"

int32_t fn_0019D280(uint32_t o, int32_t i)
{
    XB_COV(860);
    XB_SIN_ENT("fn_0019D280"); /* SINENT */
    if (i >= 0 && (S32(o, 0x24) == S32(o, 0x2C) || i != S32(o, 0x24) % S32(o, 0xC)) && i < S32(o, 0xC)) {
        uint32_t p = U32(o, 0x17C + i * 4);
        if (S32(p, 0) == 2 && p) return S32(p, 0x4);
    }
    return -1;
}
