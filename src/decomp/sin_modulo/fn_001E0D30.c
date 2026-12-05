// @difftest args=s0:u32 ret=void
/* 0x001E0D30 — guarda el valor recibido en la pila en la variable global 0x003C0F20.
 * Convención: cdecl, argumento en la pila (s0). */
#include "decomp/decomp.h"

void fn_001E0D30(uint32_t v)
{
    U32(0x003C0F20, 0) = v;
}
