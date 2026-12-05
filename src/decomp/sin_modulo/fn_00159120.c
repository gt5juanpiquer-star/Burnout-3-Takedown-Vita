// @difftest args=ecx:ptr ret=void min=250
/* 0x00159120 — reubica: +0x14..+0x20 suman la base del bloque, y los tres primeros campos de
 * cada una de las n (+4) entradas de 16 bytes de +0x14 suman la dirección de la propia entrada.
 * Convención: bloque en ECX. */
/* NOMBRE: (sin nombre) — `FUN_00158DE0` proves that every index row is relocated from three || all three offsets are relative to the row itself. `FUN_00158DE0` adds the */
#include "decomp/decomp.h"

void fn_00159120(uint32_t p)
{
    XB_COV(700);
    XB_SIN_ENT("fn_00159120"); /* SINENT */
    uint32_t base = p, off = 0;
    int32_t i;
    U32(p, 0x14) += base;
    U32(p, 0x18) += base;
    U32(p, 0x20) += base;
    U32(p, 0x1C) += base;
    for (i = 0; i < S32(p, 4); i++, off += 0x10) {
        uint32_t e = U32(p, 0x14) + off;
        U32(e, 0) = U32(U32(p, 0x14) + off, 0) + e;
        U32(e, 4) += e;
        U32(e, 8) += e;
    }
}
