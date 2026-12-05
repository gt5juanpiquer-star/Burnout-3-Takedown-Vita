// @difftest args=s0:u32 ret=u32
/* 0x00325F5D — devuelve la constante 0x1500F0 (método trivial: mov eax, 0x1500f0 ; ret 4). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00325F5D(uint32_t a_s0)
{
    XB_COV(7760);
    (void)a_s0;
    return 0x1500F0u;
}
