// @difftest args=edi:ptr,s0:u32,s1:u32 ret=void
/* 0x001AF060 — escribe el valor de 64 bits (b:a) en base 40 como 12 caracteres, de la última cifra
 * a la primera, más un 0 final: 0 = ' ', 1 = '-', 2 = '/', 3..12 = '0'..'9', 13..38 = 'A'..'Z',
 * 39 = '_'. Cada cifra sale de __aulldvrm (resto y cociente de 64 bits).
 * Convención: búfer de 13 bytes en EDI, a y b en la pila (cdecl). */
/* NOMBRE: (sin nombre) — 0x00079778 CALL FUN_001AECC0 ; base-40 decode -> [ESP+0x28] || * The car name is the **base-40 decode** (`FUN_001AECC0`) of the packed 8-byte */
#include "decomp/decomp.h"

void fn_001AF060(uint32_t edi, uint32_t a, uint32_t b)
{
    XB_COV(967);
    XB_SIN_ENT("fn_001AF060"); /* SINENT */
    uint64_t v = ((uint64_t)b << 32) | a;
    int32_t i;
    uint8_t r;
    for (i = 11; i >= 0; i--) {
        r = (uint8_t)(v % 40);
        v /= 40;
        if (r == 0x27) r = 0x5F;
        else if (r >= 13) r += 0x34;
        else if (r >= 3) r += 0x2D;
        else if (r == 2) r = 0x2F;
        else if (r == 1) r = 0x2D;
        else r = 0x20;
        U8(edi, i) = r;
    }
    U8(edi, 0xC) = 0;
}
