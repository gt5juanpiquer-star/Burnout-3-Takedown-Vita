// @difftest args=ecx:ptr ret=void
/* 0x00024850 — reinicia varios campos de un objeto (+0x28 a 0, +0x38 a 1, +4 y +5 a 0, +0x40 a 0).
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_00024850(uint32_t o)
{
    U32(o, 0x28) = 0;
    U32(o, 0x38) = 1;
    U8(o, 5) = 0;
    U8(o, 4) = 0;
    U32(o, 0x40) = 0;
}
