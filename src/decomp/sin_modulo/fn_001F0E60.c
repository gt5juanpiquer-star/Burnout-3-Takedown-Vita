// @difftest args=s0:u32 ret=u32
/* 0x001F0E60 — incrementa el contador global en 0x0041B6E0 y devuelve su argumento.
 * Convención: cdecl, argumento en la pila, resultado en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F0E60(uint32_t a)
{
    U32(0x0041B6E0, 0)++;
    return a;
}
