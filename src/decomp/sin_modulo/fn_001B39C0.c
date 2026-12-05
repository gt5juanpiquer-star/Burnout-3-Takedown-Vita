// @difftest args=ecx:ptr ret=u32
/* 0x001B39C0 — devuelve el campo en +0x20 del objeto. Convención: thiscall (ECX). */
#include "decomp/decomp.h"

uint32_t fn_001B39C0(uint32_t obj)
{
    return U32(obj, 0x20);
}
