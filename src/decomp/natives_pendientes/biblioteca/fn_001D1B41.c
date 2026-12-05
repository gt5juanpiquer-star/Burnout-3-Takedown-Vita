// @difftest args=s0:u32 ret=u32
/* 0x001D1B41 — actualiza el global 0x00755164 con el valor pasado por la pila
 * y devuelve el valor previo que contenía. Convención: argumento en la pila
 * (ret 4), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001D1B41(uint32_t val)
{
    uint32_t prev = U32(0x00755164, 0);
    U32(0x00755164, 0) = val;
    return prev;
}
