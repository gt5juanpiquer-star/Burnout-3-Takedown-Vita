// @difftest args=ecx:ptr ret=u32
/* 0x00027100 — acceso mínimo a un campo (cmp dword ptr [ecx + 0x40], 4 ; sete al ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00027100(uint32_t ecx)
{
    XB_COV(1345);
    return (0u & 0xFFFFFF00u) | (U32(ecx, 0x40u) == 0x4u ? 1u : 0u);
}
