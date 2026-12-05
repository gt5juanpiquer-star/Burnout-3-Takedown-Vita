// @difftest args=ecx:ptr ret=u32
/* 0x00028A50 — acceso mínimo a un campo (cmp dword ptr [ecx + 0x60], 9 ; sete al ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00028A50(uint32_t ecx)
{
    XB_COV(1388);
    return (0u & 0xFFFFFF00u) | (U32(ecx, 0x60u) == 0x9u ? 1u : 0u);
}
