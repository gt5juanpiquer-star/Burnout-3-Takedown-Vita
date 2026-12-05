// @difftest args=ecx:ptr,edx:ptr,esi:ptr,s0:ptr ret=void
/* 0x000FAB80 — prepara una restricción de escala: out[8..9] = D_003B1A4C / a (primero, como el
 * original), out[0..1] = c − b·a, out[2..3] = a, out[4..7] = D_00557D50 y la función Xbox 0x000FAC40.
 * Convención: a en ECX, b en EDX, c en ESI, out en la pila (ret 4). */
/* NOMBRE: (sin nombre) — prepara una restricción de escala: out[8..9] = D_003B1A4C / a (primero, como el * original), out[0..1] = c − b·a, out[2..3] = a, out[4..7] = D_00557D50 y la función Xbox 0x000FAC40. * Convención: a en ECX, b en EDX, c en ESI, out en la pila */
#include "decomp/decomp.h"

extern const float D_003B1A4C;
extern const uint32_t D_00557D50[4];

void fn_000FAB80(uint32_t a, uint32_t b, uint32_t c, uint32_t out)
{
    XB_COV(285);
    XB_SIN_ENT("fn_000FAB80"); /* SINENT */
    float q1 = D_003B1A4C / F32(a, 4), q0 = D_003B1A4C / F32(a, 0), p0, p1;
    int k;
    F32(out, 0x20) = q0;
    F32(out, 0x24) = q1;
    p0 = F32(b, 0) * F32(a, 0);
    p1 = F32(b, 4) * F32(a, 4);
    F32(out, 0) = F32(c, 0) - p0;
    F32(out, 4) = F32(c, 4) - p1;
    U32(out, 8) = U32(a, 0);
    U32(out, 0xC) = U32(a, 4);
    for (k = 0; k < 4; k++) U32(out, 0x10 + k * 4) = D_00557D50[k];
    U32(out, 0x3C) = 0x000FAC40u;
}
