// @difftest ret=u32
/* 0x00024F90 — devuelve la constante 0x0 (método trivial: xor eax, eax ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00024F90(void)
{
    XB_COV(1316);
    return 0x0u;
}
