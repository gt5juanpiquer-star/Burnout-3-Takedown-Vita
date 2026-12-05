// @difftest args=ecx:ptr ret=void
/* 0x0001A0F0 — inicializa o resetea un estado: pone a 1 el byte en +0x1C0 y a cero
 * las dos palabras en +0x1B8 y +0x1BC.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0001A0F0(uint32_t o)
{
    U8(o, 0x1C0) = 1;
    U32(o, 0x1B8) = 0;
    U32(o, 0x1BC) = 0;
}
