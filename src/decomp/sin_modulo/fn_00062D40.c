// @difftest args=eax:ptr ret=void
/* 0x00062D40 — reinicia un bloque de estado: dwords +0x6BC..+0x6FC y +0x704 a 0, +0x708 = 0,
 * +0x6B4 = 1, +0x6B8 = 0, +0x709 = 0xFF. Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — reinicia un bloque de estado: dwords +0x6BC..+0x6FC y +0x704 a 0, +0x708 = 0, * +0x6B4 = 1, +0x6B8 = 0, +0x709 = 0xFF. Convención: obj en EAX. */
#include "decomp/decomp.h"

void fn_00062D40(uint32_t o)
{
    XB_COV(248);
    XB_SIN_ENT("fn_00062D40"); /* SINENT */
    int i;
    for (i = 0x6BC; i <= 0x6FC; i += 4) U32(o, i) = 0;
    U8(o, 0x708) = 0;
    U32(o, 0x704) = 0;
    U32(o, 0x6B4) = 1;
    U32(o, 0x6B8) = 0;
    U8(o, 0x709) = 0xFF;
}
