// @difftest args=eax:ptr ret=void
/* 0x00061D20 — valores por defecto de un bloque de opciones: tres modos a 3 (+0xC4..+0xCC), +0xC = 4,
 * límites 0x370/0x36F/0x354 (+0x10..+0x18), banderas de +0xD0..+0xE2 (a 0 salvo +0xDB = +0xDC = 1
 * y +0xDF = 5), cuatro bytes a 1 en +0x72, +0x398 = −1 y +0x39C = 0. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — valores por defecto de un bloque de opciones: tres modos a 3 (+0xC4..+0xCC), +0xC = 4, * límites 0x370/0x36F/0x354 (+0x10..+0x18), banderas de +0xD0..+0xE2 (a 0 salvo +0xDB = +0xDC = 1 * y +0xDF = 5), cuatro bytes a 1 en +0x72, +0x398 = −1  */
#include "decomp/decomp.h"

void fn_00061D20(uint32_t o)
{
    XB_COV(246);
    XB_SIN_ENT("fn_00061D20"); /* SINENT */
    uint32_t k;
    U32(o, 0xC4) = 3;
    U32(o, 0xC8) = 3;
    U32(o, 0xCC) = 3;
    U32(o, 0x0) = 0;
    U32(o, 0x4) = 0;
    U32(o, 0x8) = 0;
    U32(o, 0xC) = 4;
    U32(o, 0x10) = 0x370;
    U32(o, 0x14) = 0x36F;
    U32(o, 0x18) = 0x354;
    U32(o, 0x1C) = 0;
    U32(o, 0x20) = 0;
    U32(o, 0x24) = 0;
    for (k = 0xD0; k <= 0xE2; k++) U8(o, k) = 0;
    U8(o, 0xDB) = 1;
    U8(o, 0xDC) = 1;
    U8(o, 0xDF) = 5;
    U32(o, 0x72) = 0x01010101;
    U32(o, 0x398) = 0xFFFFFFFFu;
    U8(o, 0x39C) = 0;
}
