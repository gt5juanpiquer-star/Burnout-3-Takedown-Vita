// @difftest args=eax:u32 ret=u32
/* 0x001DD790 — mapeo de un identificador de tipo/formato a tamaño: devuelve 0x10 para 3, 5, 17 o 28;
 * 0x20 para 6, 7, 18 o 30; y 0 para cualquier otro valor. Convención: argumento en EAX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DD790(uint32_t a)
{
    switch (a) {
    case 3:
    case 5:
    case 17:
    case 28:
        return 0x10;
    case 6:
    case 7:
    case 18:
    case 30:
        return 0x20;
    default:
        return 0;
    }
}
