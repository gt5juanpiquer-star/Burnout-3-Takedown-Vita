// @difftest ret=void calls=fn_0021CB00|fn_001D19DA:s0:pop
/* 0x0021CBE0 — espera mientras el indicador D_0041D384 sea distinto de cero llamando en
 * bucle a fn_0021CB00 y durmiendo 50 ms (fn_001D19DA); activa la bandera D_003C61E4 a 1
 * durante la espera y la restablece a 0 al salir. Convención: void(void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0021CBE0(void)
{
    U32(0x003C61E4, 0) = 1;
    while (U32(0x0041D384, 0)) {
        fn_0021CB00();
        fn_001D19DA(0x32);
    }
    U32(0x003C61E4, 0) = 0;
}
