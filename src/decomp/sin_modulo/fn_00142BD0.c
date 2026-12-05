// @difftest args=eax:ptr ret=void calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1|fn_00142C50:edi|fn_001CA1A0:eax,ebx
/* 0x00142BD0 — libera los recursos de o: suelta su sonido principal (+0x18: fn_001FB490 y
 * fn_001FB4D0 sobre su voz +0xC, borra su estado y deja solo el bit 0 de +0x37; +0x18 = +0x1C = 0),
 * borra +4, suelta los otros dos sonidos (fn_00142C50) y devuelve al almacén D_0040BBC4
 * (fn_001CA1A0) los objetos +0x44 y +8. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — libera los recursos de o: suelta su sonido principal (+0x18: fn_001FB490 y * fn_001FB4D0 sobre su voz +0xC, borra su estado y deja solo el bit 0 de +0x37; +0x18 = +0x1C = 0), * borra +4, suelta los otros dos sonidos (fn_00142C50) y devuelve */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040BBC4[];

void fn_00142BD0(uint32_t o)
{
    XB_COV(547);
    XB_SIN_ENT("fn_00142BD0"); /* SINENT */
    uint32_t s = U32(o, 0x18);
    uint8_t b;
    if (s) {
        fn_001FB490(U32(s, 0xC), 0);
        fn_001FB4D0(U32(s, 0xC), 0);
        b = U8(s, 0x37);
        U8(s, 0x34) = 0;
        F32(s, 0x30) = 0.0f;
        U8(s, 0x37) = b & 1;
        U32(o, 0x18) = 0;
        U32(o, 0x1C) = 0;
    }
    U32(o, 4) = 0;
    fn_00142C50(o);
    if (U32(o, 0x44)) {
        fn_001CA1A0(U32(o, 0x44), XA(D_0040BBC4));
        U32(o, 0x44) = 0;
    }
    if (U32(o, 8)) {
        fn_001CA1A0(U32(o, 8), XA(D_0040BBC4));
        U32(o, 8) = 0;
    }
}
