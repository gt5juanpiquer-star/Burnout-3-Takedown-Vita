// @difftest args=eax:ptr ret=void
/* 0x00135320 — inicializa las vtables de varios subobjetos de un objeto: asigna 0x003AD51C
 * en +0x210 y +0x3B0, y 0x003AD550 en +0x550 y en cuatro subobjetos sucesivos con paso
 * de 0x168 (+0x6B8, +0x820, +0x988 y +0xAF0).
 * Convención: objeto en EAX. */
#include "decomp/decomp.h"

void fn_00135320(uint32_t o)
{
    U32(o, 0x210) = 0x003AD51C;
    U32(o, 0x3B0) = 0x003AD51C;
    U32(o, 0x550) = 0x003AD550;
    U32(o, 0x6B8) = 0x003AD550;
    U32(o, 0x820) = 0x003AD550;
    U32(o, 0x988) = 0x003AD550;
    U32(o, 0xAF0) = 0x003AD550;
}
