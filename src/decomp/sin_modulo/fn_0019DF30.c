// @difftest args=esi:ptr,edi:u32 ret=void
/* 0x0019DF30 — como 0x0019DE70 para la segunda lista (+0x5C, n en +0xEC): marca el estado 2
 * en D_003FA664 o D_003FA2B4 y vacía la ranura. Convención: obj en ESI, key en EDI. */
/* NOMBRE: (sin nombre) — como 0x0019DE70 para la segunda lista (+0x5C, n en +0xEC): marca el estado 2 * en D_003FA664 o D_003FA2B4 y vacía la ranura. Convención: obj en ESI, key en EDI. */
#include "decomp/decomp.h"

extern int32_t D_003FAA14;
extern uint32_t D_003FA664[], D_003FA2B4[];

void fn_0019DF30(uint32_t o, uint32_t key)
{
    XB_COV(871);
    XB_SIN_ENT("fn_0019DF30"); /* SINENT */
    int32_t i = 0;
    if (S32(o, 0xEC) <= 0) return;
    while (key != U32(o, 0x5C + i * 4)) {
        i++;
        if (S32(o, 0xEC) <= i) return;
    }
    if (D_003FAA14 == 2) D_003FA664[i * 4] = 2;
    else D_003FA2B4[i * 4] = 2;
    U32(o, 0x5C + i * 4) = 0;
}
