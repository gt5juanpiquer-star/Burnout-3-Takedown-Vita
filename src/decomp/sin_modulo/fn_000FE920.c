// @difftest args=edi:ptr ret=void
/* 0x000FE920 — reinicia las 8 ranuras de 0x50 bytes desde +0x30800 (id a −1, el resto a 0) y
 * el contador +0x30A80. Convención: obj en EDI. */
/* NOMBRE: (sin nombre) — reinicia las 8 ranuras de 0x50 bytes desde +0x30800 (id a −1, el resto a 0) y * el contador +0x30A80. Convención: obj en EDI. */
#include "decomp/decomp.h"

void fn_000FE920(uint32_t o)
{
    XB_COV(298);
    XB_SIN_ENT("fn_000FE920"); /* SINENT */
    int i;
    for (i = 0; i < 8; i++) {
        uint32_t q = o + 0x30816 + i * 0x50;
        U32(q, -0x16) = 0xFFFFFFFFu;
        U8(q, -0x12) = 0;
        U8(q, -2) = 0; U8(q, -1) = 0; U8(q, 0) = 0; U8(q, 1) = 0;
        U32(q, 2) = 0; U32(q, 6) = 0; U32(q, 10) = 0; U32(q, 0xE) = 0;
        U32(q, 0x1A) = 0; U32(q, 0x16) = 0; U32(q, 0x1E) = 0; U32(q, 0x22) = 0;
        U8(q, 0x26) = 0; U8(q, 0x27) = 0;
        U32(q, 0x2A) = 0; U32(q, 0x2E) = 0; U32(q, 0x32) = 0;
        U8(q, 0x36) = 0; U8(q, 0x37) = 0;
    }
    U32(o, 0x30A80) = 0;
}
