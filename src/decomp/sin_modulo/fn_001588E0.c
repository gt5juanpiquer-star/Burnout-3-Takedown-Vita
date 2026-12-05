// @difftest args=s0:u32,s1:u32 ret=u8
/* 0x001588E0 — ¿está el par (a, b) en la tabla constante D_0039EBE8? La tabla empieza por
 * (0x768040D4, 0x135D8070) implícito y termina en (0, 0). Solo cuenta AL.
 * Convención: a y b en la pila (cdecl). */
/* NOMBRE: (sin nombre) — ¿está el par (a, b) en la tabla constante D_0039EBE8? La tabla empieza por * (0x768040D4, 0x135D8070) implícito y termina en (0, 0). Solo cuenta AL. * Convención: a y b en la pila (cdecl). */
#include "decomp/decomp.h"

extern const uint32_t D_0039EBE8[];

uint8_t fn_001588E0(uint32_t a, uint32_t b)
{
    XB_COV(693);
    XB_SIN_ENT("fn_001588E0"); /* SINENT */
    uint32_t x = 0x768040D4u, y = 0x135D8070u;
    uint32_t t = XA(D_0039EBE8);
    while (x != a || y != b) {
        x = U32(t, 0x8);
        y = U32(t, 0xC);
        t += 8;
        if ((x | y) == 0) return 0;
    }
    return 1;
}
