// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32,s4:u32,s5:ptr ret=u32 campos=a0+8:idx16
/* 0x0024DC40 — empaqueta valores usando un divisor (+0x14) y un desplazamiento de bits (+8) de a0:
 * calcula (div - a4 + a2) / div, añade los bits bajos de *a1 enmascarados por (1 << shift) - 1,
 * combina con (a3 / div) << shift y escribe el resultado en *out.
 * Convención: cdecl (6 argumentos en la pila, ret). */
#include "decomp/decomp.h"

uint32_t fn_0024DC40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t out)
{
    uint32_t shift = U8(a0, 8);
    uint32_t div = U32(a0, 0x14);
    uint32_t v = (div - a4 + a2) / div;
    v += U32(a1, 0) & ((1u << shift) - 1);
    v |= (a3 / div) << shift;
    U32(out, 0) = v;
    return out;
}
