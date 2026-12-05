// @difftest args=s0:idx ret=u32
/* 0x001FA590 — consulta un elemento de la tabla global en 0x003C1944 por índice.
 * Convención: cdecl, índice en la pila (esp + 4), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001FA590(uint32_t idx)
{
    return U32(0x003C1944, idx * 4);
}
