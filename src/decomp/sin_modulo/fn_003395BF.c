// @difftest args=ecx:ptr ret=u32 calls=fn_0033D052:ecx
/* 0x003395BF — si el argumento es nulo devuelve 1; en caso contrario delega (salto de cola)
 * en fn_0033D052. Convención: argumento en ECX (ret 4 al retornar directamente); resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003395BF(uint32_t a0)
{
    if (!a0) return 1;
    return fn_0033D052(a0);
}
