// @difftest args=ecx:ptr ret=void
/* 0x000264B0 — pone a cero el byte en +0x51 y la palabra en +0x40 de un objeto.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_000264B0(uint32_t o)
{
    U8(o, 0x51) = 0;
    U32(o, 0x40) = 0;
}
