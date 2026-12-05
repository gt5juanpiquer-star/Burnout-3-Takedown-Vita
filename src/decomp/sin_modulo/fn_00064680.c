// @difftest ret=u32
/* 0x00064680 — devuelve la constante 0x38ACB0 (método trivial: mov eax, 0x38acb0 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00064680(void)
{
    XB_COV(1738);
    return 0x38ACB0u;
}
