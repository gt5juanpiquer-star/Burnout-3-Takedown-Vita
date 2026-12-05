// @difftest args=ecx:ptr ret=u32
/* 0x0034CC90 — clasifica un objeto según los bits 16..18 del campo +0x00 y flags en +0x0C,
 * devolviendo un tipo numérico (1..10).
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

uint32_t fn_0034CC90(uint32_t o)
{
    uint32_t tipo = U32(o, 0) & 0x70000;
    if (tipo <= 0x30000) {
        if (tipo == 0x30000) return 9;
        if (tipo == 0) return 6;
        return (tipo != 0x10000) ? 8 : 7;
    }
    if (tipo == 0x40000) {
        uint32_t flags = U32(o, 0xC);
        if (flags & 4) return 5;
        return ((flags & 0xF0) > 0x20) ? 4 : 3;
    }
    if (tipo == 0x50000) {
        return ((U32(o, 0xC) & 0xF0) > 0x20) ? 2 : 1;
    }
    return 10;
}
