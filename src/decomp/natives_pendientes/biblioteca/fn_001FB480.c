// @difftest args=s0:u32,s1:ptr ret=u32
/* 0x001FB480 — pone a cero la palabra apuntada por el segundo argumento y devuelve el primer argumento.
 * Convención: cdecl (argumentos en la pila: s0, s1), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001FB480(uint32_t a, uint32_t b)
{
    U32(b, 0) = 0;
    return a;
}
