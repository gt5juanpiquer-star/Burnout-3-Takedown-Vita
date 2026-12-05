// @difftest args=ecx:ptr,edx:u32 ret=u32
/* 0x00018CC0 — si la entrada está libre (p[0] == 0) y su dueño p[1] es < 0 o igual a 'who',
 * la marca como tomada (p[0] = -1) y devuelve p[3]; si no, 0.
 * Convención original: __fastcall(p en ECX, who en EDX). */
/* NOMBRE: CB3MemoryManagerPS2__AcquireBlock [shipa-2:community] — - state 1: grabs arena buffers (`FUN_00018bb0`) for slots iterated over || guessing: it does `in_ECX[0x14] = FUN_00018BB0()` and later reads */
#include "decomp/decomp.h"

uint32_t fn_00018CC0(uint32_t p, int32_t who)
{
    XB_COV(89);
    XB_SIN_ENT("fn_00018CC0"); /* SINENT */
    if ((S32(p, 0x4) < 0 || S32(p, 0x4) == who) && S32(p, 0x0) == 0) {
        S32(p, 0x0) = -1;
        return (uint32_t)S32(p, 0xC);
    }
    return 0;
}
