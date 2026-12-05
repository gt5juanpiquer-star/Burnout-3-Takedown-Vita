// @difftest args=eax:ptr,edx:u32 ret=void cases=5000 min=250
/* 0x00159050 — reubica una cabecera de modelo: sus 16 punteros suman 'base', y los tres primeros
 * campos de las n (+0x48) entradas de 0x14 bytes de +0x1C y el primero de las n' (+0x3C) de 12
 * bytes de +0x38 también. Convención: cabecera en EAX, base en EDX. */
/* NOMBRE: (sin nombre) — `FUN_00158D10` once per row, which relocates its internal pointers. */
#include "decomp/decomp.h"

void fn_00159050(uint32_t h, uint32_t base)
{
    XB_COV(699);
    XB_SIN_ENT("fn_00159050"); /* SINENT */
    static const uint8_t orden[12] = { 0, 5, 0xD, 6, 9, 8, 2, 0xB, 3, 0xC, 7, 4 };
    int32_t i;
    for (i = 0; i < 12; i++) U32(h, orden[i] * 4) += base;
    for (i = 0; i < S32(h, 0x48); i++) {
        uint32_t e = U32(h, 0x1C) + i * 0x14;
        U32(e, 0) = U32(U32(h, 0x1C) + i * 0x14, 0) + base;
        U32(e, 4) += base;
        U32(e, 8) += base;
    }
    U32(h, 0x38) += base;
    U32(h, 4) += base;
    U32(h, 0x28) += base;
    for (i = 0; i < S32(h, 0x3C); i++) U32(U32(h, 0x38) + i * 0xC, 0) += base;
}
