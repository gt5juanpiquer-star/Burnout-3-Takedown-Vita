// @difftest args=edx:ptr ret=u8 calls=fn_00017CC0:al,edx,edi:px2.16.3 mascara=fn_00017CC0.2:0 cases=3000 min=300 finitos=1
/* 0x00018390 — consulta los cuatro vehículos que devuelve fn_00017CC0 (j = 0): devuelve 1 si alguno, ya
 * encontrado el primero con +4 → +8, +0x39 distintos de 0 y +0x1D igual a 0, y 0 si ninguno cumple.
 * Convención: EDX (el objeto, se pasa a fn_00017CC0); devuelve AL. */
/* NOMBRE: (sin nombre) — consulta los cuatro vehículos que devuelve fn_00017CC0 (j = 0): devuelve 1 si alguno, ya * encontrado el primero con +4 → +8, +0x39 distintos de 0 y +0x1D igual a 0, y 0 si ninguno cumple. * Convención: EDX (el objeto, se pasa a fn_00017CC0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00018390(uint32_t edx)
{
    XB_COV(84);
    XB_SIN_ENT("fn_00018390"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(16);
    uint32_t k, p;
    uint8_t bl = 0;

    fn_00017CC0(0, edx, l);
    for (k = 0; k < 4; k++) {
        uint32_t e = U32(l, k * 4);
        if (e == 0)
            continue;
        if (bl != 0) {
            bl = 1;
            continue;
        }
        p = U32(e, 4);
        bl = U8(p, 8);
        if (bl != 0) {
            bl = U8(p, 0x39);
            if (bl != 0) {
                bl = U8(p, 0x1D);
                if (bl == 0) {
                    bl = 1;
                    continue;
                }
            }
        }
        bl = 0;
    }
    xb_local_fin(sp);
    return bl;
}
