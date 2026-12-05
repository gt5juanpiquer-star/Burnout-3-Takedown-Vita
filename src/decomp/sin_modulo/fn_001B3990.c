// @difftest args=s0:ptr ret=u32
/* 0x001B3990 — devuelve obj->[0x18]. Convención original: __cdecl(obj). */
/* NOMBRE: (sin nombre) — devuelve obj->[0x18]. Convención original: __cdecl(obj). */
#include "decomp/decomp.h"

uint32_t fn_001B3990(const uint32_t obj)
{
    XB_COV(1004);
    XB_SIN_ENT("fn_001B3990"); /* SINENT */
    return U32(obj, 0x18);
}
