// @difftest args=ecx:ptr ret=u32
/* 0x001B81E0 — índice del primer hueco libre (0) de obj->slots[0..obj->count), con slots en
 * +0x08 y count en +0x28; -1 si no hay. Convención original: __fastcall(obj en ECX). */
/* NOMBRE: (sin nombre) — índice del primer hueco libre (0) de obj->slots[0..obj->count), con slots en * +0x08 y count en +0x28; -1 si no hay. Convención original: __fastcall(obj en ECX). */
#include "decomp/decomp.h"

int32_t fn_001B81E0(const uint32_t obj)
{
    XB_COV(1039);
    XB_SIN_ENT("fn_001B81E0"); /* SINENT */
    int32_t i;
    for (i = 0; i < S32(obj, 0x28); i++)
        if (U32(obj, 0x08 + 4 * i) == 0)
            return i;
    return -1;
}
