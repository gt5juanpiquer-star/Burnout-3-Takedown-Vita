// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32
/* 0x00242B80 — devuelve la constante 0x80004001 (método trivial: mov eax, 0x80004001 ; ret 0x14). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00242B80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6309);
    (void)a_s0;
    (void)a_s1;
    (void)a_s2;
    (void)a_s3;
    (void)a_s4;
    return 0x80004001u;
}
