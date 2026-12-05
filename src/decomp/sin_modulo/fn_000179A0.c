// @difftest args=al:u8,edx:ptr ret=u8 calls=fn_00017CC0:al,edx,edi:px2.16.3 mascara=fn_00017CC0.0:0xFF,fn_00017CC0.2:0
/* 0x000179A0 — consulta los cuatro vehículos visibles para el jugador j (fn_00017CC0) y devuelve
 * 1 si alguno no nulo tiene el campo de 16 bits +0x34 distinto de 0, o 0 en caso contrario.
 * Convención: j en AL, objeto en EDX; devuelve AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_000179A0(uint8_t j, uint32_t o)
{
    XB_COV(73);
    uint32_t sp = xb_pila_sp, l = xb_local(16);
    uint32_t k;
    uint8_t r = 0;

    fn_00017CC0(j, o, l);
    for (k = 0; k < 4; k++) {
        uint32_t e = U32(l, k * 4);
        if (e != 0 && U16(e, 0x34) != 0) {
            r = 1;
            break;
        }
    }
    xb_local_fin(sp);
    return r;
}
