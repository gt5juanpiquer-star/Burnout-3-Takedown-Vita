// @difftest args=eax:ptr,ecx:u32 ret=void
/* 0x001B6BE0 — inicializa un canal de red con dueño v: estado 4, tiempos D_003B1A80, índices a
 * −1 y sus tres sub-canales (+0x60, +0x70, +0x80) vacíos. Convención: canal en EAX, v en ECX. */
/* NOMBRE: (sin nombre) — inicializa un canal de red con dueño v: estado 4, tiempos D_003B1A80, índices a * −1 y sus tres sub-canales (+0x60, +0x70, +0x80) vacíos. Convención: canal en EAX, v en ECX. */
#include "decomp/decomp.h"

extern const uint32_t D_003B1A80;

void fn_001B6BE0(uint32_t c, uint32_t v)
{
    XB_COV(1027);
    XB_SIN_ENT("fn_001B6BE0"); /* SINENT */
    int k;
    uint32_t t = D_003B1A80;
    U32(c, 0x14) = v;
    U32(c, 0) = 4;
    U32(c, 0x2C) = t;
    U32(c, 0x54) = t;
    U32(c, 0x1C) = 0; U32(c, 0x20) = 0; U32(c, 0x30) = 0;
    U8(c, 0x34) = 0;
    for (k = 0x58; k <= 0x5E; k++) U8(c, k) = 0;
    U32(c, 4) = U32(c, 8) = U32(c, 0xC) = U32(c, 0x10) = 0xFFFFFFFFu;
    U32(c, 0x18) = U32(c, 0x24) = U32(c, 0x28) = 0xFFFFFFFFu;
    for (k = 0; k < 3; k++) {
        uint32_t s = c + 0x60 + k * 0x10;
        U8(s, 0) = 0;
        U32(s, 4) = 0xFFFFFFFFu;
        U32(s, 8) = 0xFFFFFFFFu;
        U8(s, 1) = 0xFF;
        U16(s, 0xC) = 0xFFFF;
        U8(s, 3) = 0xFF;
        U8(s, 2) = 0;
    }
}
