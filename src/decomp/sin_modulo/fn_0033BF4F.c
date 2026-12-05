// @difftest args=s0:ptr,s1:idx ret=u32
/* 0x0033BF4F — suma de comprobación de 32 bits con acumulación y plegado de acarreo.
 * Convención: stdcall, buf y len en la pila (ret 8). */
#include "decomp/decomp.h"

uint32_t fn_0033BF4F(uint32_t buf, uint32_t len)
{
    uint64_t sum = 0;
    uint32_t count = len >> 2;
    for (uint32_t i = 0; i < count; i++) {
        sum += U32(buf, i * 4);
    }
    uint64_t acc = (uint32_t)sum + (sum >> 32);
    return (uint32_t)acc + (uint32_t)(acc >> 32);
}
