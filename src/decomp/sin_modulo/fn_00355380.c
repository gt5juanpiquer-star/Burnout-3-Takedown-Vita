// @difftest args=s0:u32 ret=void calls=fn_00355EF0
/* 0x00355380 — guarda el valor pasado en la variable global 0x00360188 y llama
 * a la función de biblioteca fn_00355EF0. Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00355380(uint32_t val)
{
    U32(0x00360188, 0) = val;
    fn_00355EF0();
}
