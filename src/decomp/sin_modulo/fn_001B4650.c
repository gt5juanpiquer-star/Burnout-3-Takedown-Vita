// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=u32 campos=a0+4:vobj?4 min=175
/* 0x001B4650 — si el receptor (+4) no es nulo, invoca su primer método virtual pasándole 2, el
 * campo +8 y los dos argumentos (a, b); si es nulo, devuelve 0. Convención: thiscall (ECX), a y b
 * en la pila (ret 8). */
#include "decomp/decomp.h"

typedef uint32_t (*vt0_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B4650(uint32_t obj, uint32_t a, uint32_t b)
{
    uint32_t r = U32(obj, 4);
    if (!r) return 0;
    return XFNV(vt0_t, U32(U32(r, 0), 0))(r, 2, U32(obj, 8), a, b);
}
