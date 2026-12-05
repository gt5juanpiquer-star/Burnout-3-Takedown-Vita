// @difftest args=s0:u32 ret=u32
/* 0x001F7B90 — guarda el valor pasado en el global 0x003C1620 y lo devuelve en EAX.
 * Convención: argumento en la pila (s0, cdecl), devuelve en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F7B90(uint32_t s0_0)
{
    U32(0x003C1620, 0) = s0_0;
    return s0_0;
}
