// @difftest args=ecx:ptr ret=void
/* 0x0002D880 — pone a cero el campo +4 de un objeto. Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0002D880(uint32_t o)
{
    U32(o, 4) = 0;
}
