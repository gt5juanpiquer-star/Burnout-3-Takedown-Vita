// @difftest args=edx:ptr ret=void
/* 0x00011030 — reinicia un bloque: +0x780/+0x788/+0x78C = 0, +0x790 = 1, y en cada una de las
 * 24 entradas de 0x50 bytes pone a cero el byte +0 y los dwords +0x40..+0x4C; luego +0x784 y
 * +0x785 = 0. Convención: p en EDX. */
/* NOMBRE: (sin nombre) — reinicia un bloque: +0x780/+0x788/+0x78C = 0, +0x790 = 1, y en cada una de las * 24 entradas de 0x50 bytes pone a cero el byte +0 y los dwords +0x40..+0x4C; luego +0x784 y * +0x785 = 0. Convención: p en EDX. */
#include "decomp/decomp.h"

void fn_00011030(uint32_t p)
{
    XB_COV(1);
    XB_SIN_ENT("fn_00011030"); /* SINENT */
    int i;
    U32(p, 0x780) = 0;
    U32(p, 0x788) = 0;
    U32(p, 0x78C) = 0;
    U32(p, 0x790) = 1;
    for (i = 0; i < 0x18; i++) {
        uint32_t e = p + i * 0x50;
        U8(e, 0) = 0;
        U32(e, 0x40) = 0;
        U32(e, 0x44) = 0;
        U32(e, 0x48) = 0;
        U32(e, 0x4C) = 0;
    }
    U8(p, 0x784) = 0;
    U8(p, 0x785) = 0;
}
