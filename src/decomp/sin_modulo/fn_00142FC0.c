// @difftest args=edi:ptr ret=void calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1
/* 0x00142FC0 — suelta el sonido del canal o: si tiene uno (+0x18) lo para en el motor de audio de EA
 * (fn_001FB490 y fn_001FB4D0 sobre su voz +0xC), lo apaga (+0x34 = 0, volumen +0x30 = 0, deja solo
 * el bit 0 de +0x37) y vacía +0x18/+0x1C; siempre pone +4 = 0. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — suelta el sonido del canal o: si tiene uno (+0x18) lo para en el motor de audio de EA * (fn_001FB490 y fn_001FB4D0 sobre su voz +0xC), lo apaga (+0x34 = 0, volumen +0x30 = 0, deja solo * el bit 0 de +0x37) y vacía +0x18/+0x1C; siempre pone  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00142FC0(uint32_t o)
{
    XB_COV(551);
    XB_SIN_ENT("fn_00142FC0"); /* SINENT */
    uint32_t s = U32(o, 0x18);
    uint8_t b;
    if (s) {
        fn_001FB490(U32(s, 0xC), 0);
        fn_001FB4D0(U32(s, 0xC), 0);
        b = U8(s, 0x37) & 1;
        U8(s, 0x34) = 0;
        U32(s, 0x30) = 0;
        U8(s, 0x37) = b;
        U32(o, 0x18) = 0;
        U32(o, 0x1C) = 0;
    }
    U32(o, 4) = 0;
}
