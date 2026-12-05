// @difftest args=ecx:ptr ret=void
/* 0x00020A70 — inicializa campos del objeto: activa la bandera en +0x1C0 y pone a cero
 * los campos en +0x1B8, +0x1BC, +0x1C8 y +0x1CC. Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_00020A70(uint32_t o)
{
    U8(o, 0x1C0) = 1;
    U32(o, 0x1B8) = 0;
    U32(o, 0x1BC) = 0;
    U32(o, 0x1C8) = 0;
    U32(o, 0x1CC) = 0;
}
