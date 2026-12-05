// @difftest args=eax:ptr,s0:u32 ret=u32 zonas=64
/* 0x000173B0 — si el juego está en el estado 5 (+0x2E218), guarda v en +0x2E1D4 y pide el estado 6
 * (+0x2E214). Convención: g en EAX, v en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — si el juego está en el estado 5 (+0x2E218), guarda v en +0x2E1D4 y pide el estado 6 * (+0x2E214). Convención: g en EAX, v en la pila (stdcall, ret 4). */
#include "decomp/decomp.h"

uint32_t fn_000173B0(uint32_t g, uint32_t v)
{
    XB_COV(65);
    XB_SIN_ENT("fn_000173B0"); /* SINENT */
    if (U32(g, 0x2E218) == 5) {
        U32(g, 0x2E1D4) = v;
        U32(g, 0x2E214) = 6;
    }
    return g;      /* EAX se conserva: los llamadores (fn_0006B7B0) lo reutilizan como argumento de la siguiente llamada */
}
