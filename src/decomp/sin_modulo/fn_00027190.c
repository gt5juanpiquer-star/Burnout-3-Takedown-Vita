// @difftest args=ecx:ptr ret=void
/* 0x00027190 — reinicia campos de estado de un objeto (+4 y +5 a 0, +0x40 y +0x28 a 0, +0x38 a 1).
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_00027190(uint32_t obj)
{
    U8(obj, 4) = 0;
    U32(obj, 0x40) = 0;
    U32(obj, 0x28) = 0;
    U32(obj, 0x38) = 1;
    U8(obj, 5) = 0;
}
