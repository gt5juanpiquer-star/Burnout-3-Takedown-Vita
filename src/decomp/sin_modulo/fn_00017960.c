// @difftest args=al:u8,edx:ptr ret=u8 calls=fn_00017CC0:al,edx,edi:px2.16.3 mascara=fn_00017CC0.0:255,fn_00017CC0.2:0
/* 0x00017960 — consulta los cuatro vehículos visibles para el jugador j (fn_00017CC0) y devuelve 1
 * si alguno no es nulo y tiene la palabra de 16 bits en +0x28 distinta de 0, o 0 en caso contrario.
 * Convención: j en AL, objeto en EDX; devuelve AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00017960(uint8_t j, uint32_t o)
{
    XB_COV(72);
    uint32_t sp = xb_pila_sp, l = xb_local(16);
    uint32_t k, e;

    fn_00017CC0(j, o, l);
    for (k = 0; k < 4; k++) {
        e = U32(l, k * 4);
        if (e != 0 && U16(e, 0x28) != 0) {
            xb_local_fin(sp);
            return 1;
        }
    }
    xb_local_fin(sp);
    return 0;
}
