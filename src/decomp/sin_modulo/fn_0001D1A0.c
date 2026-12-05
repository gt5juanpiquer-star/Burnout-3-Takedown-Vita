// @difftest args=eax:ptr ret=void
/* 0x0001D1A0 — copia las 10 banderas de +0x447..+0x450 a D_0044D4D8..D_0044D4E1 y cuenta en
 * D_0044D5FC cuántas están activas. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — copia las 10 banderas de +0x447..+0x450 a D_0044D4D8..D_0044D4E1 y cuenta en * D_0044D5FC cuántas están activas. Convención: o en EAX. */
#include "decomp/decomp.h"

extern uint8_t D_0044D4D8[10];
extern uint32_t D_0044D5FC;

void fn_0001D1A0(uint32_t o)
{
    XB_COV(113);
    XB_SIN_ENT("fn_0001D1A0"); /* SINENT */
    int k;
    D_0044D5FC = 0;
    if (U8(o, 0x447)) D_0044D5FC = 1;
    D_0044D4D8[0] = U8(o, 0x447);
    for (k = 1; k < 10; k++) {
        if (U8(o, 0x447 + k)) D_0044D5FC++;
        D_0044D4D8[k] = U8(o, 0x447 + k);
    }
}
