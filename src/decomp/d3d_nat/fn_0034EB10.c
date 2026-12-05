// @difftest args=s0:ptr ret=void calls=fn_001D2CD9:s0,s1:pop
/* 0x0034EB10 — decrementa el contador en [p]; si llega a 0 y p+4 es distinto de 0, libera
 * con fn_001D2CD9(p, 0x24800000). Convención: stdcall, puntero en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034EB10_nat(uint32_t p)
{
    uint32_t v = U32(p, 0) - 1;
    U32(p, 0) = v;
    if (v == 0) {
        if (U32(p, 4) != 0) {
            fn_001D2CD9(p, 0x24800000);
        }
    }
}
