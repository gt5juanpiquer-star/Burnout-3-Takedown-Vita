// @difftest ret=u32
/* 0x00015760 — devuelve la constante 0x11 (método trivial: mov eax, 0x11 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015760(void)
{
    XB_COV(1154);
    return 0x11u;
}
