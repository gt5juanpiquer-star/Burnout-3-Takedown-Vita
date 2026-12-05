// @difftest args=ecx:ptr,s0:u32 ret=u32
/* 0x001B4500 — acceso mínimo a un campo (mov eax, dword ptr [ecx + 0x20] ; ret 4). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001B4500(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3834);
    (void)a_s0;
    return U32(ecx, 0x20u);
}
