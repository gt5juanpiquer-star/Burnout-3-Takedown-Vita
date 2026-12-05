// @difftest args=eax:ptr ret=void calls=fn_00021C40:edi|fn_00020DE0:eax:u8|fn_00019B20:edi,edx,s0:pop globales=D_004AE5C0:u32,D_004AE5BC:u32
/* 0x00018280 — rehace el estado de la partida o (fn_00021C40) y el de sus 4 vehículos (bloques de
 * 0x188 desde +0x518): si fn_00020DE0 indica que se mueve anota el reloj D_004AE5C0 en +0x184, y
 * actualiza su control con fn_00019B20(vehículo, +8, D_004AE5BC). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — rehace el estado de la partida o (fn_00021C40) y el de sus 4 vehículos (bloques de * 0x188 desde +0x518): si fn_00020DE0 indica que se mueve anota el reloj D_004AE5C0 en +0x184, y * actualiza su control con fn_00019B20(vehículo, +8, D_004AE */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004AE5C0, D_004AE5BC;

void fn_00018280(uint32_t o)
{
    XB_COV(82);
    XB_SIN_ENT("fn_00018280"); /* SINENT */
    uint32_t v = o + 0x518;
    int k;
    fn_00021C40(o);
    for (k = 4; k; k--, v += 0x188) {
        if (fn_00020DE0(v)) U32(v, 0x184) = D_004AE5C0;
        fn_00019B20(v, v + 8, D_004AE5BC);
    }
}
