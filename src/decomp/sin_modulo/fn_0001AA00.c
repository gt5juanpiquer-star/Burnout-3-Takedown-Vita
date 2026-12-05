// @difftest args=ecx:ptr ret=void
/* 0x0001AA00 — inicializa campos de un objeto: activa la bandera en +0x1C0, pone a cero
 * los enteros en +0x1B8 y +0x1BC, y asigna 1 a +0x1D0. Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0001AA00(uint32_t o)
{
    U8(o, 0x1C0) = 1;
    U32(o, 0x1B8) = 0;
    U32(o, 0x1BC) = 0;
    U32(o, 0x1D0) = 1;
}
