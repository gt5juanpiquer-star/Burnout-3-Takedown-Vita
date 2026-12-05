// @difftest args=edx:ptr ret=u8 zonas=64 min=250
/* 0x0003B2F0 — inicializa el pool de 128 elementos de 20 bytes (+0x20000) con sus bloques de
 * datos (0x200 bytes y otro a +0x10000), los apila en +0x20A00 y vacía las 5 listas de 0x208 bytes
 * de +0x20C0C. Devuelve 1 (AL). Convención: pool en EDX. */
/* NOMBRE: (sin nombre) — inicializa el pool de 128 elementos de 20 bytes (+0x20000) con sus bloques de * datos (0x200 bytes y otro a +0x10000), los apila en +0x20A00 y vacía las 5 listas de 0x208 bytes * de +0x20C0C. Devuelve 1 (AL). Convención: pool en EDX. */
#include "decomp/decomp.h"

uint8_t fn_0003B2F0(uint32_t p)
{
    XB_COV(176);
    XB_SIN_ENT("fn_0003B2F0"); /* SINENT */
    int32_t i, l, k;
    U32(p, 0x20A04) = 0;
    for (i = 0; i < 0x80; i++) {
        uint32_t e = p + 0x20000 + i * 0x14;
        U32(U32(p, 0x20A00), S32(p, 0x20A04) * 4) = (uint32_t)(uintptr_t)e;
        S32(p, 0x20A04) += 1;
        U32(e, 8) = (uint32_t)(uintptr_t)(p + i * 0x200);
        U8(e, 0x11) = 0xFF;
        U32(e, 0xC) = (uint32_t)(uintptr_t)(p + i * 0x200 + 0x10000);
    }
    for (l = 0; l < 5; l++) {
        uint32_t q = p + 0x20E10 + l * 0x208;
        U32(q, -4) = 0;
        U32(q, 0) = 0x80;
        for (k = 0; k < 0x80; k++) U32(q, -0x204 + k * 4) = 0;
    }
    U32(p, 0x21634) = 0;
    if (S32(p, 0x21638) == -1) U32(p, 0x21638) = 0;
    return 1;
}
