// @difftest args=ecx:ptr ret=void
/* 0x001C8AE0 — pone a cero los campos +0x48, +0x4C (byte) y +0x40 de un objeto.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_001C8AE0(uint32_t obj)
{
    U32(obj, 0x48) = 0;
    U8(obj, 0x4C) = 0;
    U32(obj, 0x40) = 0;
}
