// @difftest args=edi:ptr ret=void min=250
/* 0x001597B0 — reubica: la tabla +0x3C (n = byte +0x40, entradas de 16 bytes); el +8 no nulo de
 * cada entrada pasa a dirección y, dentro, los n' (byte +0xC) punteros no nulos de 8 bytes suman
 * su propia dirección. Convención: bloque en EDI. */
/* NOMBRE: (sin nombre) — reubica: la tabla +0x3C (n = byte +0x40, entradas de 16 bytes); el +8 no nulo de * cada entrada pasa a dirección y, dentro, los n' (byte +0xC) punteros no nulos de 8 bytes suman * su propia dirección. Convención: bloque en EDI. */
#include "decomp/decomp.h"

void fn_001597B0(uint32_t b)
{
    XB_COV(701);
    XB_SIN_ENT("fn_001597B0"); /* SINENT */
    int32_t i, k;
    uint32_t off = 0;
    if (U32(b, 0x3C) == 0) return;
    U32(b, 0x3C) += b;
    for (i = 0; i < U8(b, 0x40); i++, off += 0x10) {
        uint32_t e = U32(b, 0x3C) + off;
        uint32_t v = U32(U32(b, 0x3C) + 8 + off, 0);
        if (v == 0) continue;
        U32(e, 8) = v + e;
        for (k = 0; k < U8(e, 0xC); k++) {
            uint32_t q = U32(e, 8) + k * 8;
            if (U32(q, 0)) U32(q, 0) += q;
        }
    }
}
