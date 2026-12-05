// @difftest args=s0:u32 ret=u32
/* 0x003019B8 — devuelve la constante 0x0 (método trivial: xor eax, eax ; ret 4). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_003019B8(uint32_t a_s0)
{
    XB_COV(7444);
    (void)a_s0;
    return 0x0u;
}
