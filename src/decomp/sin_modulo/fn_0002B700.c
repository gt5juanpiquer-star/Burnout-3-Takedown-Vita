// @difftest args=ecx:ptr ret=void calls=fn_00029C60:ecx
/* 0x0002B700 — inicializa campos de un objeto: pone a 0 el campo +0x68, llama a
 * fn_00029C60 y pone a 0 los campos +0x60 y +0x64. Convención: thiscall (ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0002B700(uint32_t o)
{
    U32(o, 0x68) = 0;
    fn_00029C60(o);
    U32(o, 0x60) = 0;
    U32(o, 0x64) = 0;
}
