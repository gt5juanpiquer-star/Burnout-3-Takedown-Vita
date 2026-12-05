// @difftest args=s0:ptr ret=u32
/* 0x001F5DC0 — calcula un tamaño a partir del campo +8 de un objeto (ecx * 4 + 8).
 * Convención: cdecl, argumento en la pila (s0). */
#include "decomp/decomp.h"

uint32_t fn_001F5DC0(uint32_t p)
{
    return U32(p, 8) * 4 + 8;
}
