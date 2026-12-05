// @difftest args=edx:ptr ret=u8 zonas=24
/* 0x00044F00 — inicializa un pool de 32 objetos de 0x450 bytes: los apila en +0x8A00 (n en
 * +0x8A04) con id −1, vacía la tabla +0x8A8C, libres = 32 y +0x8B14 = 0 si era −1. Devuelve 1.
 * Convención: pool en EDX. */
/* NOMBRE: (sin nombre) — inicializa un pool de 32 objetos de 0x450 bytes: los apila en +0x8A00 (n en * +0x8A04) con id −1, vacía la tabla +0x8A8C, libres = 32 y +0x8B14 = 0 si era −1. Devuelve 1. * Convención: pool en EDX. */
#include "decomp/decomp.h"

uint8_t fn_00044F00(uint32_t p)
{
    XB_COV(189);
    XB_SIN_ENT("fn_00044F00"); /* SINENT */
    int32_t i;
    U32(p, 0x8A04) = 0;
    for (i = 0; i < 0x20; i++) {
        uint32_t e = p + i * 0x450;
        U32(U32(p, 0x8A00), S32(p, 0x8A04) * 4) = (uint32_t)(uintptr_t)e;
        S32(p, 0x8A04) += 1;
        U32(e, 8) = 0xFFFFFFFFu;
    }
    U32(p, 0x8B0C) = 0;
    U32(p, 0x8B10) = 0x20;
    for (i = 0; i < 0x20; i++) U32(p, 0x8A8C + i * 4) = 0;
    if (S32(p, 0x8B14) == -1) U32(p, 0x8B14) = 0;
    return 1;
}
