// @difftest args=esi:ptr ret=void
/* 0x001A6110 — reinicia 4 canales: a cero los dwords +0x0/+0x10/+0x20/+0x30 + 4·i, el byte
 * +0x110 + i y los 7 dwords de +0x9C + 0x1C·i; al final +0x40 = 0. Convención: obj en ESI. */
/* NOMBRE: (sin nombre) — reinicia 4 canales: a cero los dwords +0x0/+0x10/+0x20/+0x30 + 4·i, el byte * +0x110 + i y los 7 dwords de +0x9C + 0x1C·i; al final +0x40 = 0. Convención: obj en ESI. */
#include "decomp/decomp.h"

void fn_001A6110(uint32_t o)
{
    XB_COV(927);
    XB_SIN_ENT("fn_001A6110"); /* SINENT */
    int32_t i, k;
    for (i = 0; i < 4; i++) {
        U32(o, i * 4) = 0;
        U32(o, 0x10 + i * 4) = 0;
        U32(o, 0x20 + i * 4) = 0;
        U8(o, 0x110 + i) = 0;
        U32(o, 0x30 + i * 4) = 0;
        for (k = 0; k < 7; k++) U32(o, 0x9C + i * 0x1C + k * 4) = 0;
    }
    U32(o, 0x40) = 0;
}
