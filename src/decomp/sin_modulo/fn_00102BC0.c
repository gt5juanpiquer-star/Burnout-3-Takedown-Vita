// @difftest args=ecx:ptr ret=void
/* 0x00102BC0 — borra los 6 bytes de +0x4D8D y de +0x4D93; si el contador +0x4DA0 ya es < 1,
 * apaga los indicadores (+0x4D99..+0x4D9B = 0, +0x4D9C = 0xFF); si no, lo decrementa.
 * Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — borra los 6 bytes de +0x4D8D y de +0x4D93; si el contador +0x4DA0 ya es < 1, * apaga los indicadores (+0x4D99..+0x4D9B = 0, +0x4D9C = 0xFF); si no, lo decrementa. * Convención: obj en ECX. */
#include "decomp/decomp.h"

void fn_00102BC0(uint32_t o)
{
    XB_COV(329);
    XB_SIN_ENT("fn_00102BC0"); /* SINENT */
    int i;
    for (i = 0; i < 6; i++) {
        U8(o, 0x4D8D + i) = 0;
        U8(o, 0x4D93 + i) = 0;
    }
    if (S32(o, 0x4DA0) < 1) {
        U8(o, 0x4D9A) = 0;
        U8(o, 0x4D9B) = 0;
        U8(o, 0x4D99) = 0;
        U8(o, 0x4D9C) = 0xFF;
        return;
    }
    S32(o, 0x4DA0) -= 1;
}
