// @difftest args=ebx:ptr,edi:u32 ret=void min=250
/* 0x001599F0 — reubica: la tabla (+0) de n (+4) grupos de 0x18 bytes, el puntero +0x10 de
 * cada grupo y el campo +0x34 de sus +0x14 entradas de 0x40 suman 'base'.
 * Convención: bloque en EBX, base en EDI. */
/* NOMBRE: (sin nombre) — reubica: la tabla (+0) de n (+4) grupos de 0x18 bytes, el puntero +0x10 de * cada grupo y el campo +0x34 de sus +0x14 entradas de 0x40 suman 'base'. * Convención: bloque en EBX, base en EDI. */
#include "decomp/decomp.h"

void fn_001599F0(uint32_t p, uint32_t base)
{
    XB_COV(702);
    XB_SIN_ENT("fn_001599F0"); /* SINENT */
    int32_t g, k;
    uint32_t off = 0;
    U32(p, 0) += base;
    for (g = 0; g < S32(p, 4); g++, off += 0x18) {
        uint32_t t = U32(p, 0);
        int32_t n = S32(t + 0x14 + off, 0);
        uint32_t grp = t + off;
        U32(grp, 0x10) = U32(t + 0x10 + off, 0) + base;
        for (k = 0; k < n; k++)
            U32(U32(grp, 0x10) + 0x34 + k * 0x40, 0) += base;
    }
}
