// @difftest args=ecx:ptr ret=void
/* 0x0002D480 — inicializa o restablece campos de una estructura: asigna 1 a +4,
 * borra a 0 el byte en +0x58 y las palabras en +8, +0xC, +0x50 y +0x54, y pone
 * +0x10 a 0xFFFFFFFF. Convención: thiscall (objeto en ECX). */
#include "decomp/decomp.h"

void fn_0002D480(uint32_t o)
{
    U32(o, 4) = 1;
    U8(o, 0x58) = 0;
    U32(o, 8) = 0;
    U32(o, 0xC) = 0;
    U32(o, 0x10) = 0xFFFFFFFF;
    U32(o, 0x50) = 0;
    U32(o, 0x54) = 0;
}
