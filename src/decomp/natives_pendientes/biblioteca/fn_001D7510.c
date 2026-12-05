// @difftest args=s0:idx,s1:idx,s2:u32 ret=void calls=fn_003559B0:s0,s1,s2:pop
/* 0x001D7510 — escribe en la tabla global en 0x0075DB00 según los índices a y b, y delega en la función de biblioteca fn_003559B0. Convención: cdecl, argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001D7510(uint32_t a, uint32_t b, uint32_t c)
{
    U32(0x0075DB00, (a + b * 4) * 4) = c;
    fn_003559B0(a, b, c);
}
