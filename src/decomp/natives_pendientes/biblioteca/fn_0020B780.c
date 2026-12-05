// @difftest ret=u32 calls=fn_001FD690:s0,s1
/* 0x0020B780 — comprueba tres valores llamando a fn_001FD690 y si todos son distintos de cero
 * devuelve 1; en caso contrario, si los dos primeros de una configuración alternativa devuelven 1,
 * ejecuta la llamada correspondiente al tercero y devuelve 0. Convención: sin argumentos, retorno
 * en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020B780(void)
{
    if (fn_001FD690(0x003C3C1C, 3) &&
        fn_001FD690(0x003C3BDC, 7) &&
        fn_001FD690(0x003C3C14, 1)) {
        return 1;
    }
    if (fn_001FD690(0x003C3C28, 3) == 1 &&
        fn_001FD690(0x003C3BF8, 7) == 1) {
        fn_001FD690(0x003C3C18, 1);
    }
    return 0;
}
