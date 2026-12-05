// @difftest args=esi:ptr,edi:idx ret=void
/* 0x00155A00 — baraja n bytes (Fisher-Yates hacia delante) con el generador del juego
 * D_004A1FA0/D_004A1FA4. Convención: bytes en ESI, n en EDI. */
/* NOMBRE: (sin nombre) — FUN_001556C0(); /* Fisher-Yates over the table * / || - **`FUN_001556C0`** is a textbook Fisher-Yates using the same PRNG: */
#include "decomp/decomp.h"

extern uint32_t D_004A1FA0, D_004A1FA4;

void fn_00155A00(uint32_t b, uint32_t n)
{
    XB_COV(667);
    XB_SIN_ENT("fn_00155A00"); /* SINENT */
    uint32_t i;
    for (i = 0; i < n; i++) {
        uint32_t s0 = (D_004A1FA0 << 16) + (uint32_t)(int32_t)(int16_t)(D_004A1FA0 >> 16) + D_004A1FA4;
        uint32_t j;
        uint8_t t;
        D_004A1FA4 += s0;
        D_004A1FA0 = s0;
        j = s0 % (n - i) + i;
        t = U8(b, i);
        U8(b, i) = U8(b, j);
        U8(b, j) = t;
    }
}
