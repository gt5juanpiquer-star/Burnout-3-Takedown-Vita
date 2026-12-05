// @difftest args=edi:ptr,edx:u8 ret=void cases=5000 min=400
/* 0x0010C980 — a cada elemento de la lista (+8, n en +0x28): estado +0x4DA0 = 5 y
 * +0x4D9C = v. Convención: lista en EDI, v en DL. */
/* NOMBRE: (sin nombre) — a cada elemento de la lista (+8, n en +0x28): estado +0x4DA0 = 5 y * +0x4D9C = v. Convención: lista en EDI, v en DL. */
#include "decomp/decomp.h"

void fn_0010C980(uint32_t o, uint8_t v)
{
    XB_COV(373);
    XB_SIN_ENT("fn_0010C980"); /* SINENT */
    int32_t i;
    for (i = 0; i < S32(o, 0x28); i++) {
        uint32_t e = U32(o, 8 + i * 4);
        if (e) { U32(e, 0x4DA0) = 5; U8(e, 0x4D9C) = v; }
    }
}
