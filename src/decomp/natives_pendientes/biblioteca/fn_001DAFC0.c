// @difftest args=s0:ptr ret=void globales=D_00759794:vfn
/* 0x001DAFC0 — desreferencia el puntero recibido en la pila y delega en el
 * puntero a función global en 0x00759794 pasándole ese valor.
 * Convención: argumento en la pila (s0). */
#include "decomp/decomp.h"

void fn_001DAFC0(uint32_t p)
{
    typedef void (*fn_t)(uint32_t);
    XFN(fn_t, U32(0x00759794, 0))(U32(p, 0));
}
