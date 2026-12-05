// @difftest args=s0:u32 ret=void calls=fn_00355EA0:edi
/* 0x00355510 — guarda el argumento en 0x0036015C y llama a fn_00355EA0 pasando el valor
 * del global 0x0035FEE8. Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00355510(uint32_t a)
{
    U32(0x0036015C, 0) = a;
    fn_00355EA0(U32(0x0035FEE8, 0));
}
