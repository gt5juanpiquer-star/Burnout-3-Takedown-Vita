// @difftest args=s0:ptr ret=void
/* 0x0031B867 — pone a cero 12 bytes (tres dwords) en la dirección indicada.
 * Convención: puntero en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_0031B867(uint32_t p)
{
    U32(p, 0) = 0;
    U32(p, 4) = 0;
    U32(p, 8) = 0;
}
