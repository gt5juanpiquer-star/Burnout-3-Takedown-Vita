// @difftest args=s0:u32 ret=u32
/* 0x001F5A70 — guarda el valor recibido en la variable global 0x0041B7C8 y lo devuelve.
 * Convención: argumento en la pila (cdecl, ret 0), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F5A70(uint32_t s0_0)
{
    U32(0x0041B7C8, 0) = s0_0;
    return s0_0;
}
