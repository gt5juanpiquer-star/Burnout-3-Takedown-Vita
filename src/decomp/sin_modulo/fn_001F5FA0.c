// @difftest args=s0:ptr,s1:ptr ret=u32
/* 0x001F5FA0 — comprueba si la primera palabra de a coincide con b (+4); si es
 * así, guarda a en b (+0) y devuelve 0; en caso contrario devuelve 1.
 * Convención: cdecl, argumentos en la pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F5FA0(uint32_t a, uint32_t b)
{
    if (U32(a, 0) == U32(b, 4)) {
        U32(b, 0) = a;
        return 0;
    }
    return 1;
}
