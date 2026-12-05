// @difftest args=s0:u32,s1:ptr ret=u32
/* 0x001F94E0 — pone a cero 12 bytes (tres dwords) en la dirección del segundo
 * argumento y devuelve el primer argumento sin modificar. Convención: cdecl
 * (argumentos en la pila: s0, s1; llamante limpia la pila), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F94E0(uint32_t a, uint32_t b)
{
    U32(b, 0) = 0;
    U32(b, 4) = 0;
    U32(b, 8) = 0;
    return a;
}
