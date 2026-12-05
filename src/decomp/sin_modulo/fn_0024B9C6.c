// @difftest args=s0:u32,s1:u32 ret=u32 globales=D_0036BCB0:vfn
/* 0x0024B9C6 — llama a la función apuntada por D_0036BCB0 con el primer argumento y devuelve 1.
 * Convención: stdcall, dos argumentos en la pila (ret 8). */
#include "decomp/decomp.h"

typedef void (*fn_36bcb0_t)(uint32_t);

uint32_t fn_0024B9C6(uint32_t a0, uint32_t a1)
{
    (void)a1;
    XFN(fn_36bcb0_t, U32(0x0036BCB0, 0))(a0);
    return 1;
}
