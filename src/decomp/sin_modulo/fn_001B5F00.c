// @difftest args=ecx:ptr ret=void
/* 0x001B5F00 — cambia la escala de un contador de fotogramas al nuevo divisor (+0x24): reescala
 * el resto (+0x10) o, con divisor 1, redondea al entero (+0xC); +0x18 = divisor y
 * +0x1C = D_0049C4E0 / divisor. Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — `FUN_001B5B60`'s rescale tail (ported verbatim as || `FUN_001B5AC0` (thiscall, ECX = timer) is the tick; `FUN_001B5B60` (ECX = */
#include "decomp/decomp.h"

extern float D_0049C4E0;

void fn_001B5F00(uint32_t o)
{
    XB_COV(1021);
    XB_SIN_ENT("fn_001B5F00"); /* SINENT */
    int32_t d = S32(o, 0x24);
    if (d == 1) {
        if (S32(o, 0x18) / 2 < S32(o, 0x10)) S32(o, 0xC) += 1;
        S32(o, 0x10) = 0;
    } else {
        S32(o, 0x10) = (S32(o, 0x10) * d - 1 + S32(o, 0x18)) / S32(o, 0x18);
    }
    S32(o, 0x18) = d;
    F32(o, 0x1C) = D_0049C4E0 / (float)d;
}
