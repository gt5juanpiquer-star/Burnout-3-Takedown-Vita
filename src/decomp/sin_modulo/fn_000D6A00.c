/* 0x000D6A00 — copia el vector D_004084D0 (xyz) a (+0x10) de dos objetos (pair[0], pair[1]),
 * con w = t * D_0039B670 en el primero y w = t * D_00384E20 en el segundo.
 * Convención original: pair en EAX, t en XMM0.  Prueba: tests/difftest/fn_000D6A00.py */
/* NOMBRE: (sin nombre) — copia el vector D_004084D0 (xyz) a (+0x10) de dos objetos (pair[0], pair[1]), * con w = t * D_0039B670 en el primero y w = t * D_00384E20 en el segundo. * Convención original: pair en EAX, t en XMM0. Prueba: tests/difftest/fn_000D6A00.py */
#include "decomp/decomp.h"

extern const float D_004084D0[3];
extern const float D_0039B670;
extern const float D_00384E20;

void fn_000D6A00(uint32_t pair, float t)
{
    XB_COV(274);
    XB_SIN_ENT("fn_000D6A00"); /* SINENT */
    float w0 = t * D_0039B670, w1 = t * D_00384E20;
    uint32_t a = U32(pair, 0) + 0x10, b = U32(pair, 4) + 0x10;
    F32(a, 0) = D_004084D0[0]; F32(a, 4) = D_004084D0[1]; F32(a, 8) = D_004084D0[2]; F32(a, 0xC) = w0;
    F32(b, 0) = D_004084D0[0]; F32(b, 4) = D_004084D0[1]; F32(b, 8) = D_004084D0[2]; F32(b, 0xC) = w1;
}
