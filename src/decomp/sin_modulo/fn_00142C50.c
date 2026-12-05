// @difftest args=edi:ptr ret=void calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1
/* 0x00142C50 — suelta los dos sonidos de o (+0x4C y +0x50): para cada uno, fn_001FB490 y
 * fn_001FB4D0 sobre su voz (+0xC) con 0, borra su estado (+0x34 = 0, volumen +0x30 = 0, deja solo
 * el bit 0 de +0x37) y quita el puntero y su dato (+0x54 / +0x58). Al final, +0x38 = 0.
 * Convención: o en EDI; los llamados son cdecl. */
/* NOMBRE: (sin nombre) — suelta los dos sonidos de o (+0x4C y +0x50): para cada uno, fn_001FB490 y * fn_001FB4D0 sobre su voz (+0xC) con 0, borra su estado (+0x34 = 0, volumen +0x30 = 0, deja solo * el bit 0 de +0x37) y quita el puntero y su dato (+0x54 / +0x58). A */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00142C50(uint32_t o)
{
    XB_COV(548);
    XB_SIN_ENT("fn_00142C50"); /* SINENT */
    uint32_t s;
    uint8_t b;
    s = U32(o, 0x4C);
    if (s) {
        fn_001FB490(U32(s, 0xC), 0);
        fn_001FB4D0(U32(s, 0xC), 0);
        b = U8(s, 0x37);
        U8(s, 0x34) = 0;
        F32(s, 0x30) = 0.0f;
        U8(s, 0x37) = b & 1;
        U32(o, 0x4C) = 0;
        U32(o, 0x54) = 0;
    }
    s = U32(o, 0x50);
    if (s) {
        fn_001FB490(U32(s, 0xC), 0);
        fn_001FB4D0(U32(s, 0xC), 0);
        b = U8(s, 0x37);
        U8(s, 0x34) = 0;
        F32(s, 0x30) = 0.0f;
        U8(s, 0x37) = b & 1;
        U32(o, 0x50) = 0;
        U32(o, 0x58) = 0;
    }
    U32(o, 0x38) = 0;
}
