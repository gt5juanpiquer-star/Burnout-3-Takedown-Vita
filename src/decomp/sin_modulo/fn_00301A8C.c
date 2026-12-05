// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32
/* 0x00301A8C — devuelve la constante 0x80004001 (método trivial: mov eax, 0x80004001 ; ret 0xc). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00301A8C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7449);
    (void)a_s0;
    (void)a_s1;
    (void)a_s2;
    return 0x80004001u;
}
