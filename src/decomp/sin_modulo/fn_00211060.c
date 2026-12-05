// @difftest args=s0:ptr ret=u32 campos=a0+0x17a8:u32
/* 0x00211060 — obtiene el valor del campo en +0x17A8 del objeto pasado como argumento.
 * Convención: argumento en la pila (s0), retorno en EAX (cdecl). */
#include "decomp/decomp.h"

uint32_t fn_00211060(uint32_t s0_0)
{
    return U32(s0_0, 0x17a8);
}
