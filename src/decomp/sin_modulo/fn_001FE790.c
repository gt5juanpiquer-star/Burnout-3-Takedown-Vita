// @difftest args=s0:ptr ret=void
/* 0x001FE790 — pone a cero tres dwords (12 bytes) en la dirección recibida.
 * Convención: cdecl, argumento en la pila (esp + 4, ret normal sin pop). */
#include "decomp/decomp.h"

void fn_001FE790(uint32_t p)
{
    U32(p, 8) = 0;
    U32(p, 4) = 0;
    U32(p, 0) = 0;
}
