// @difftest args=esi:ptr ret=void cases=5000 min=400
/* 0x0017C4D0 — a cada elemento de la lista (+8, n en +0x28): estado +0x4DA0 = 5 y
 * +0x4D9B = 1. Convención: lista en ESI. */
/* NOMBRE: (sin nombre) — a cada elemento de la lista (+8, n en +0x28): estado +0x4DA0 = 5 y * +0x4D9B = 1. Convención: lista en ESI. */
#include "decomp/decomp.h"

void fn_0017C4D0(uint32_t o)
{
    XB_COV(746);
    XB_SIN_ENT("fn_0017C4D0"); /* SINENT */
    int32_t i;
    for (i = 0; i < S32(o, 0x28); i++) {
        uint32_t e = U32(o, 8 + i * 4);
        if (e) { U32(e, 0x4DA0) = 5; U8(e, 0x4D9B) = 1; }
    }
}
