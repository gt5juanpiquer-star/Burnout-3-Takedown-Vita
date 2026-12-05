// @difftest args=ecx:ptr ret=u32
/* 0x000285E0 — acceso mínimo a un campo (cmp dword ptr [ecx + 0x60], 8 ; sete al ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000285E0(uint32_t ecx)
{
    XB_COV(1381);
    return (0u & 0xFFFFFF00u) | (U32(ecx, 0x60u) == 0x8u ? 1u : 0u);
}
