// @difftest args=ecx:ptr ret=u32
/* 0x00077B90 — acceso mínimo a un campo (mov dword ptr [ecx + 0x90], 0x18 ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00077B90(uint32_t ecx)
{
    XB_COV(1963);
    U32(ecx, 0x90u) = 0x18u;
    return 0u;
}
