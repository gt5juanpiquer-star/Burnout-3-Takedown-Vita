// @difftest args=s0:ptr,s1:u32 ret=u32 campos=a0+0x3C:vfn
/* 0x001F8910 — ejecuta el callback en +0x3C si no es nulo pasándole (0, s1_1) y devuelve
 * el objeto s0_0; si es nulo, devuelve 0. Convención: argumentos en la pila (s0_0, s1_1), cdecl. */
#include "decomp/decomp.h"

typedef void (*fn_001F8910_cb)(uint32_t, uint32_t);

uint32_t fn_001F8910(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t cb = U32(s0_0, 0x3C);
    if (!cb) return 0;
    XFN(fn_001F8910_cb, cb)(0, s1_1);
    return s0_0;
}
