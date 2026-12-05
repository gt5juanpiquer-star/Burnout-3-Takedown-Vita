// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32
/* 0x0004E500 — devuelve la constante 0x0 (método trivial: ret 0xc). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0004E500(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1613);
    (void)a_s0;
    (void)a_s1;
    (void)a_s2;
    return 0x0u;
}
