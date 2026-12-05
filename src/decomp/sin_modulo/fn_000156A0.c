// @difftest ret=u32
/* 0x000156A0 — devuelve la constante 0x7 (método trivial: mov eax, 7 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000156A0(void)
{
    XB_COV(1143);
    return 0x7u;
}
