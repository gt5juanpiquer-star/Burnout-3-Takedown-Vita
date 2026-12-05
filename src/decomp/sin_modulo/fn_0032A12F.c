// @difftest args=s0:u32 ret=u32
/* 0x0032A12F — calcula el techo de la división entre 500 tras restar 1: (a - 1) / 500 incrementado en 1
 * si el resto no es cero. Convención: argumento en la pila (ret 4), resultado en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0032A12F(uint32_t a)
{
    uint32_t q;
    a--;
    q = a / 500;
    if (a % 500 != 0) {
        q++;
    }
    return q;
}
