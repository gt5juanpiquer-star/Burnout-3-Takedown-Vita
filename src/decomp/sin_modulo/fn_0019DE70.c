// @difftest args=esi:ptr,edi:u32 ret=void campos=a0+0xE8:idx64,a0+0x10:=a1,a0+0x20:=a1 cases=2000
/* 0x0019DE70 — suelta 'key' de la lista de +0x10 (n en +0xE8): marca su estado a 2 en
 * D_003FA534 o en D_003FA214 (según D_003FAA14) y vacía la ranura. Convención: obj en ESI, key en EDI. */
/* NOMBRE: (sin nombre) — suelta 'key' de la lista de +0x10 (n en +0xE8): marca su estado a 2 en * D_003FA534 o en D_003FA214 (según D_003FAA14) y vacía la ranura. Convención: obj en ESI, key en EDI. */
#include "decomp/decomp.h"

extern int32_t D_003FAA14;
extern uint32_t D_003FA534[], D_003FA214[];

void fn_0019DE70(uint32_t o, uint32_t key)
{
    XB_COV(869);
    XB_SIN_ENT("fn_0019DE70"); /* SINENT */
    int32_t i = 0;
    { extern unsigned xk_ds_lib; xk_ds_lib++; }   /*DIAG*/
    if (S32(o, 0xE8) <= 0) return;
    while (key != U32(o, 0x10 + i * 4)) {
        i++;
        if (S32(o, 0xE8) <= i) return;
    }
    if (D_003FAA14 == 2) D_003FA534[i * 4] = 2;
    else D_003FA214[i * 4] = 2;
    U32(o, 0x10 + i * 4) = 0;
}
