// @difftest args=esi:ptr,edx:idx ret=void calls=fn_00159050:eax,edx campos=a0+0x38:idx4,a0+0x40:idx4,a0+0x50:idx4,a0+0xA8:idx4 cases=3000 min=300
/* 0x00158EB0 — reubica un bloque de datos cargado de o que se ha movido d bytes: suma d a los
 * punteros +0x34, +0x2C, +0x3C, +0x44, +0x4C, +0x54, +0x60, +0x6C, +0x78, +0x84, +0x90, +0x9C, +0xA4 y
 * +0xAC, y dentro de sus tablas: a los cuatro punteros de las +0x38 entradas de 24 bytes de +0x34, a
 * los dos de las +0x40 entradas de 16 bytes de +0x3C, a los de las +0x50 entradas de 0x58 bytes de
 * +0x4C (fn_00159050) y a los de +0, +0xC y +0x10 de las +0xA8 entradas de 24 bytes de +0xA4. Los
 * contadores se releen en cada vuelta. Convención: o en ESI, d en EDX. */
/* NOMBRE: (sin nombre) — calls FUN_00158B70 (0018B5EC); RIDX similarly comes from `+0x3CC/+0x3D0`. || executes FUN_00158B70 on each original TDESC under Unicorn. All ten checked */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00158EB0(uint32_t o, uint32_t d)
{
    XB_COV(697);
    XB_SIN_ENT("fn_00158EB0"); /* SINENT */
    int32_t i;
    uint32_t e;
    U32(o, 0x34) = U32(o, 0x34) + d;
    U32(o, 0x2C) = U32(o, 0x2C) + d;
    for (i = 0; i < S32(o, 0x38); i++) {
        e = U32(o, 0x34) + (uint32_t)i * 0x18;
        U32(e, 8) = U32(e, 8) + d;
        U32(e, 0xC) = U32(e, 0xC) + d;
        U32(e, 0) = U32(e, 0) + d;
        U32(e, 4) = U32(e, 4) + d;
    }
    U32(o, 0x3C) = U32(o, 0x3C) + d;
    for (i = 0; i < S32(o, 0x40); i++) {
        e = U32(o, 0x3C) + (uint32_t)i * 0x10;
        U32(e, 0) = U32(e, 0) + d;
        U32(e, 4) = U32(e, 4) + d;
    }
    U32(o, 0x44) = U32(o, 0x44) + d;
    U32(o, 0x4C) = U32(o, 0x4C) + d;
    for (i = 0; i < S32(o, 0x50); i++) fn_00159050(U32(o, 0x4C) + (uint32_t)i * 0x58, d);
    U32(o, 0x54) = U32(o, 0x54) + d;
    U32(o, 0x60) = U32(o, 0x60) + d;
    U32(o, 0x84) = U32(o, 0x84) + d;
    U32(o, 0x6C) = U32(o, 0x6C) + d;
    U32(o, 0x78) = U32(o, 0x78) + d;
    U32(o, 0x90) = U32(o, 0x90) + d;
    U32(o, 0xA4) = U32(o, 0xA4) + d;
    U32(o, 0xAC) = U32(o, 0xAC) + d;
    U32(o, 0x9C) = U32(o, 0x9C) + d;
    for (i = 0; i < S32(o, 0xA8); i++) {
        e = U32(o, 0xA4) + (uint32_t)i * 0x18;
        U32(e, 0) = U32(e, 0) + d;
        U32(e, 0xC) = U32(e, 0xC) + d;
        U32(e, 0x10) = U32(e, 0x10) + d;
    }
}
