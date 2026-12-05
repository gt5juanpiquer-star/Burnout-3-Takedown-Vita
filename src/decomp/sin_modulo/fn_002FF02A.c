// @difftest ret=u32
/* 0x002FF02A — devuelve la constante 0xF458 (método trivial: mov eax, 0xf458 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_002FF02A(void)
{
    XB_COV(7413);
    return 0xF458u;
}
