// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x0024E776 — devuelve la constante 0x80004005 (método trivial: mov eax, 0x80004005 ; ret 8). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0024E776(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6678);
    (void)a_s0;
    (void)a_s1;
    return 0x80004005u;
}
