// @difftest args=s0:ptr ret=u32 campos=a0+0x18:vfn
/* 0x001D9650 — llamada de cola al callback en +0x18 pasando el propio objeto.
 * Convención: argumento en la pila (s0), retorno en EAX. */
#include "decomp/decomp.h"

typedef uint32_t (*fn_cb_t)(uint32_t);

uint32_t fn_001D9650(uint32_t a)
{
    return XFN(fn_cb_t, U32(a, 0x18))(a);
}
