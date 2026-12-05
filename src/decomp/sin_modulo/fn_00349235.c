// @difftest args=s0:ptr ret=void globales=D_0036BD60:vfn
/* 0x00349235 — llama a la función apuntada por D_0036BD60 y escribe el resultado de 64 bits (EDX:EAX) en out.
 * Convención: out en la pila (ret 4). */
#include "decomp/decomp.h"

typedef uint64_t (*fn_36bd60_t)(void);

void fn_00349235(uint32_t out)
{
    uint64_t v = XFN(fn_36bd60_t, U32(0x0036BD60, 0))();
    U32(out, 0) = (uint32_t)v;
    U32(out, 4) = (uint32_t)(v >> 32);
}
