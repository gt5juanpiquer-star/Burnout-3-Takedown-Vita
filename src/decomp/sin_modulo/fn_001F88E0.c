// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_001FE840:s0,s1|fn_001FE880:s0,s1
/* 0x001F88E0 — inicializa un objeto llamando secuencialmente a fn_001FE840(a0, a2) y
 * fn_001FE880(a0, a1), devolviendo el puntero al objeto (a0).
 * Convención: cdecl (tres argumentos en la pila, el llamante limpia la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F88E0(uint32_t a0, uint32_t a1, uint32_t a2)
{
    fn_001FE840(a0, a2);
    fn_001FE880(a0, a1);
    return a0;
}
