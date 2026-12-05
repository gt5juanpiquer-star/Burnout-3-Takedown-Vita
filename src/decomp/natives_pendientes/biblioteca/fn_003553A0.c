// @difftest args=s0:u32 ret=void calls=fn_00355EF0
/* 0x003553A0 — guarda el argumento de pila en el global 0x0036018C y llama a fn_00355EF0.
 * Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003553A0(uint32_t a)
{
    U32(0x0036018C, 0) = a;
    fn_00355EF0();
}
