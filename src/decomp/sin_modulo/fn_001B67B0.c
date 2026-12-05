// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x001B67B0 — devuelve la constante 0x4 (método trivial: mov eax, 4 ; ret 8). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001B67B0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3860);
    (void)a_s0;
    (void)a_s1;
    return 0x4u;
}
