// @difftest args=s0:u32 ret=void calls=fn_00355EF0:
/* 0x00355360 — guarda el valor recibido en el global 0x00360184 y llama a fn_00355EF0.
 * Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00355360(uint32_t a0)
{
    U32(0x00360184, 0) = a0;
    fn_00355EF0();
}
