// @difftest args=s0:ptr ret=void calls=fn_001D2CD9:s0,s1:pop
/* 0x0034F930 — decrementa el contador situado en p-1 (la palabra en [p-1] se lee y se escribe
 * de vuelta en la misma dirección); si llega a 0 libera con fn_001D2CD9(p-1, 0x24800000).
 * Convención: stdcall, puntero en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034F930_nat(uint32_t p)
{
    uint32_t q = p - 1;
    uint32_t v = U32(q, 0) - 1;
    U32(q, 0) = v;
    if (v == 0) {
        fn_001D2CD9(q, 0x24800000);
    }
}
