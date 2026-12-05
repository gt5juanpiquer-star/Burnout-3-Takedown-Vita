// @difftest args=eax:ptr ret=void campos=a0+0:ptr
/* 0x0035A465 — inicializa dos entradas consecutivas a partir del subobjeto en +0x8918:
 * escribe 0x1000 en -8 y 0, 0x100000 en +0x20 y +0x28, 0 en +0x18 y 0xFFFFFFFF en +0x10.
 * Convención: objeto en EAX. */
#include "decomp/decomp.h"

void fn_0035A465(uint32_t a)
{
    int i;
    a = U32(a, 0) + 0x8918;
    for (i = 0; i < 2; i++) {
        U32(a, -8) = 0x1000;
        U32(a, 0) = 0x1000;
        U32(a, 0x20) = 0x100000;
        U32(a, 0x28) = 0x100000;
        U32(a, 0x18) = 0;
        U32(a, 0x10) = 0xFFFFFFFF;
        a += 4;
    }
}
