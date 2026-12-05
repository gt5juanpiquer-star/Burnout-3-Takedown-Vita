// @difftest args=ecx:ptr,edx:u32 ret=void min=250
/* 0x00159000 — reubica: los dos primeros campos y los tres primeros de cada una de las n (+8)
 * entradas de 0x14 bytes suman 'base'; el cuarto de cada entrada toma el campo +4.
 * Convención: p en ECX, base en EDX. */
/* NOMBRE: (sin nombre) — 16-byte-point base, and `+0x10` row count. `FUN_00158CC0` relocates the first || point_base, count}`. `FUN_00158CC0` relocates 0x14-byte source descriptors */
#include "decomp/decomp.h"

void fn_00159000(uint32_t p, uint32_t base)
{
    XB_COV(698);
    XB_SIN_ENT("fn_00159000"); /* SINENT */
    int32_t i;
    uint32_t off = 0;
    U32(p, 0) += base;
    U32(p, 4) += base;
    for (i = 0; i < S32(p, 8); i++, off += 0x14) {
        uint32_t e = U32(p, 0) + off;
        U32(e, 0) = U32(U32(p, 0) + off, 0) + base;
        U32(e, 4) += base;
        U32(e, 8) += base;
        U32(off + 0xC + U32(p, 0), 0) = U32(p, 4);
    }
}
