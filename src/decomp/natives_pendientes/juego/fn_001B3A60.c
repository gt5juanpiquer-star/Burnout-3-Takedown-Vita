// @difftest args=ecx:ptr ret=void calls=fn_001D1DBD:s0:pop
/* 0x001B3A60 — libera el recurso en +0x30 llamando a fn_001D1DBD y restablece +0x30 a 0xFFFFFFFF,
 * y +0x140 y +0x20 a 0.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001B3A60(uint32_t o)
{
    fn_001D1DBD(U32(o, 0x30));
    U32(o, 0x30) = 0xFFFFFFFF;
    U32(o, 0x140) = 0;
    U32(o, 0x20) = 0;
}
