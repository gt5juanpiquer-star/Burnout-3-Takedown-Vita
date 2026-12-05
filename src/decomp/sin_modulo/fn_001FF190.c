// @difftest args=s0:u32 ret=u32 calls=fn_0024454D:s0
/* 0x001FF190 — pasarela a la función de biblioteca fn_0024454D.
 * Convención: argumento en la pila (cdecl, ret 0), resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FF190(uint32_t a)
{
    return fn_0024454D(a);
}
