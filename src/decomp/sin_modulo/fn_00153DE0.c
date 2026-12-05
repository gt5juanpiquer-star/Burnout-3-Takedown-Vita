// @difftest args=esi:ptr,edi:idx ret=void
/* 0x00153DE0 — como 0x00155A00 pero con elementos de 16 bits. Convención: tabla en ESI, n en EDI. */
/* NOMBRE: (sin nombre) — como 0x00155A00 pero con elementos de 16 bits. Convención: tabla en ESI, n en EDI. */
#include "decomp/decomp.h"

extern uint32_t D_004A1FA0, D_004A1FA4;

void fn_00153DE0(uint32_t b, uint32_t n)
{
    XB_COV(643);
    XB_SIN_ENT("fn_00153DE0"); /* SINENT */
    uint32_t i;
    for (i = 0; i < n; i++) {
        uint32_t s0 = (D_004A1FA0 << 16) + (uint32_t)(int32_t)(int16_t)(D_004A1FA0 >> 16) + D_004A1FA4;
        uint32_t j;
        uint16_t t;
        D_004A1FA4 += s0;
        D_004A1FA0 = s0;
        j = s0 % (n - i) + i;
        t = U16(b, j * 2);
        U16(b, j * 2) = U16(b, i * 2);
        U16(b, i * 2) = t;
    }
}
