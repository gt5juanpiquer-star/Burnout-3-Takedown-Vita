// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 calls=fn_001FE880:s0,s1|fn_001FE840:s0,s1
/* 0x001FD930 — inicializa un objeto llamando a fn_001FE880(a0, a1) y fn_001FE840(a0, a2),
 * devolviendo el propio objeto a0. Convención: cdecl (tres argumentos en la pila: a0, a1, a2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FD930(uint32_t a0, uint32_t a1, uint32_t a2)
{
    fn_001FE880(a0, a1);
    fn_001FE840(a0, a2);
    return a0;
}
