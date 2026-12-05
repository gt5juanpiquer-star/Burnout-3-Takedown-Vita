// @difftest args=s0:ptr ret=u32
/* 0x001F9790 — acceso mínimo a un campo (mov eax, dword ptr [esp + 4] ; mov eax, dword ptr [eax + 0x234] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001F9790(uint32_t a_s0)
{
    XB_COV(5037);
    return U32(a_s0, 0x234u);
}
