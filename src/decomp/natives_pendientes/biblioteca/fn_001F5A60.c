// @difftest args=s0:u32 ret=u32
/* 0x001F5A60 — guarda el valor pasado por pila en la variable global 0x0041B7C4
 * y lo devuelve en EAX. Convención: cdecl, argumento en la pila ([esp + 4]),
 * retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F5A60(uint32_t s0_0)
{
    U32(0x0041B7C4, 0) = s0_0;
    return s0_0;
}
