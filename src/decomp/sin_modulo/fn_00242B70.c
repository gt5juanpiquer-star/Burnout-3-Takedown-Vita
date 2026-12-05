// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32
/* 0x00242B70 — devuelve la constante 0x80004001 (método trivial: mov eax, 0x80004001 ; ret 0x10). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00242B70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6308);
    (void)a_s0;
    (void)a_s1;
    (void)a_s2;
    (void)a_s3;
    return 0x80004001u;
}
