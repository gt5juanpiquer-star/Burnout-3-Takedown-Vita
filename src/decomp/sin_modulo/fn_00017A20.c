// @difftest args=al:idx4,edx:ptr ret=u8 calls=fn_00017CC0:al,edx,edi:px2.16.3 mascara=fn_00017CC0.2:0
/* 0x00017A20 — consulta los cuatro vehículos visibles para el jugador j (fn_00017CC0) y devuelve 1
 * si alguno tiene el campo de 16 bits +0x1C distinto de 0, o 0 si ninguno cumple.
 * Convención: j en AL, objeto en EDX; devuelve AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00017A20(uint8_t j, uint32_t o)
{
    XB_COV(74);
    uint32_t sp = xb_pila_sp, l = xb_local(16);
    uint32_t k;

    fn_00017CC0((int8_t)j, o, l);
    for (k = 0; k < 4; k++) {
        uint32_t e = U32(l, k * 4);
        if (e != 0 && U16(e, 0x1C) != 0) {
            xb_local_fin(sp);
            return 1;
        }
    }
    xb_local_fin(sp);
    return 0;
}
