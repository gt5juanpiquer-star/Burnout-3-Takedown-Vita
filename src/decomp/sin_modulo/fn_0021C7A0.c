// @difftest args=s0:ptr ret=u32
/* 0x0021C7A0 — acceso mínimo a un campo (mov eax, dword ptr [esp + 4] ; mov eax, dword ptr [eax + 0x34] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0021C7A0(uint32_t a_s0)
{
    XB_COV(5854);
    return U32(a_s0, 0x34u);
}
