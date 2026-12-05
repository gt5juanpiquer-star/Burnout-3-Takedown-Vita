// @difftest args=s0:u32 ret=u32
/* 0x0002B200 — devuelve la constante 0x1 (método trivial: mov al, 1 ; ret 4). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0002B200(uint32_t a_s0)
{
    XB_COV(1429);
    (void)a_s0;
    return 0x1u;
}
