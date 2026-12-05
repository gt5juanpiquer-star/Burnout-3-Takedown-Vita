// @difftest args=ecx:ptr ret=u32
/* 0x000157A0 — acceso mínimo a un campo (mov eax, dword ptr [ecx + 0x64] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000157A0(uint32_t ecx)
{
    XB_COV(1158);
    return U32(ecx, 0x64u);
}
