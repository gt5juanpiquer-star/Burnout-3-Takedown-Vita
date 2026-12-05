// @difftest ret=u32
/* 0x00015790 — devuelve la constante 0x13 (método trivial: mov eax, 0x13 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015790(void)
{
    XB_COV(1157);
    return 0x13u;
}
