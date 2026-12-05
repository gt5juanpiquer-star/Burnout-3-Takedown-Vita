// @difftest args=ecx:ptr ret=u32
/* 0x0018E3A0 — acceso mínimo a un campo (mov eax, dword ptr [ecx + 0x18d0] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0018E3A0(uint32_t ecx)
{
    XB_COV(3647);
    return U32(ecx, 0x18d0u);
}
