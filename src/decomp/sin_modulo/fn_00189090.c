// @difftest args=edi:ptr ret=void calls=fn_00011640:eax globales=D_003FAA14:idx4
/* 0x00189090 — reinicia la luz o: pide 2 en el contador del modo (D_003FAA14: 0 → D_003FA9B4, 2 →
 * D_003FAA3C, otro → D_003FAA2C), apaga los bytes +0x14C y +0x13C, pone la dirección +0x80 a
 * (D_003B1A4C, D_003B1A4C, D_003B1A4C), la normaliza (fn_00011640), la copia en +0xB0 y +0xF0 y
 * deja +0x140 = 0x18. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — reinicia la luz o: pide 2 en el contador del modo (D_003FAA14: 0 → D_003FA9B4, 2 → * D_003FAA3C, otro → D_003FAA2C), apaga los bytes +0x14C y +0x13C, pone la dirección +0x80 a * (D_003B1A4C, D_003B1A4C, D_003B1A4C), la normaliza (fn_0001164 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003FAA14, D_003FA9B4, D_003FAA3C, D_003FAA2C, D_003B1A4C;

void fn_00189090(uint32_t o)
{
    XB_COV(802);
    XB_SIN_ENT("fn_00189090"); /* SINENT */
    uint32_t v = o + 0x80, i;
    if (D_003FAA14 == 0) D_003FA9B4 = 2;
    else if (D_003FAA14 == 2) D_003FAA3C = 2;
    else D_003FAA2C = 2;
    U8(o, 0x14C) = 0;
    U8(o, 0x13C) = 0;
    U32(v, 0) = D_003B1A4C;
    U32(v, 4) = D_003B1A4C;
    U32(v, 8) = D_003B1A4C;
    fn_00011640(v);
    for (i = 0; i < 16; i += 4) U32(o, 0xB0 + i) = U32(v, i);
    for (i = 0; i < 16; i += 4) U32(o, 0xF0 + i) = U32(v, i);
    U32(o, 0x140) = 0x18;
}
