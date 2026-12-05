// @difftest ret=u32
/* 0x000157C0 — devuelve la constante 0x14 (método trivial: mov eax, 0x14 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000157C0(void)
{
    XB_COV(1160);
    return 0x14u;
}
