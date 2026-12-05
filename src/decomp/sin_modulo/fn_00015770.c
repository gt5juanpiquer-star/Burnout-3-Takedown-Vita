// @difftest ret=u32
/* 0x00015770 — devuelve la constante 0x12 (método trivial: mov eax, 0x12 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015770(void)
{
    XB_COV(1155);
    return 0x12u;
}
