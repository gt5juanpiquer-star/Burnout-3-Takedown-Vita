// @difftest args=s0:ptr ret=u32
/* 0x00242AF0 — acceso mínimo a un campo (mov eax, dword ptr [esp + 4] ; mov eax, dword ptr [eax + 0x60] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00242AF0(uint32_t a_s0)
{
    XB_COV(6304);
    return U32(a_s0, 0x60u);
}
