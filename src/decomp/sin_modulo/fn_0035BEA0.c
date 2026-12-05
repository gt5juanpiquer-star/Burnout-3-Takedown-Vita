// @difftest args=s0:u32 ret=u32
/* 0x0035BEA0 — función stub que devuelve 1 y limpia un argumento de la pila.
 * Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_0035BEA0(uint32_t a)
{
    return 1;
}
