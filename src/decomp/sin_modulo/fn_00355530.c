// @difftest args=s0:u32 ret=void calls=fn_00355EA0:edi
/* 0x00355530 — guarda el argumento en 0x00360170 y llama a fn_00355EA0 pasándole el valor
 * de 0x0035FEE8. Convención: argumento en la pila (ret 4); llamado con argumento en EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00355530(uint32_t val)
{
    U32(0x00360170, 0) = val;
    fn_00355EA0(U32(0x0035FEE8, 0));
}
