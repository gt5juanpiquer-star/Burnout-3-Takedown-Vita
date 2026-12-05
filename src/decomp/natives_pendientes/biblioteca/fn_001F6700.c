// @difftest args=s0:u32 ret=u32
/* 0x001F6700 — calcula un desplazamiento o tamaño base: a * 12 + 0x14.
 * Convención: argumento en la pila (cdecl), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F6700(uint32_t a)
{
    return a * 12 + 0x14;
}
