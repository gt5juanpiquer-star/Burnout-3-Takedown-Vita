// @difftest args=edi:ptr ret=void calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1
/* 0x00150960 — suelta el sonido de +0x864 del vehículo o (como 0x00142FC0): lo para en el motor de
 * audio de EA, lo apaga y vacía el puntero. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — suelta el sonido de +0x864 del vehículo o (como 0x00142FC0): lo para en el motor de * audio de EA, lo apaga y vacía el puntero. Convención: o en EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00150960(uint32_t o)
{
    XB_COV(604);
    XB_SIN_ENT("fn_00150960"); /* SINENT */
    uint32_t s = U32(o, 0x864);
    uint8_t b;
    if (!s) return;
    fn_001FB490(U32(s, 0xC), 0);
    fn_001FB4D0(U32(s, 0xC), 0);
    b = U8(s, 0x37) & 1;
    U8(s, 0x34) = 0;
    U32(s, 0x30) = 0;
    U8(s, 0x37) = b;
    U32(o, 0x864) = 0;
}
