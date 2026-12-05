// @difftest ret=u32
/* 0x00015750 — devuelve la constante 0x10 (método trivial: mov eax, 0x10 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015750(void)
{
    XB_COV(1153);
    return 0x10u;
}
