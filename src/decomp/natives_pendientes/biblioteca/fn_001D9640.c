// @difftest args=s0:ptr ret=u32 campos=a0+0x1C:vfn
/* 0x001D9640 — salto de cola a la función virtual/indirecta en +0x1C pasando el mismo argumento.
 * Convención: argumento en la pila (esp + 4), retorno en EAX. */
#include "decomp/decomp.h"

typedef uint32_t (*fn_1d9640_t)(uint32_t);

uint32_t fn_001D9640(uint32_t s0_0)
{
    return XFN(fn_1d9640_t, U32(s0_0, 0x1C))(s0_0);
}
