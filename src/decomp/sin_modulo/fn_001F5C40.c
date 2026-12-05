// @difftest ret=void calls=fn_001FD690:s0,s1
/* 0x001F5C40 — registra tres descriptores estáticos (0x003C14BC con tipo 3, y 0x003C14B8 y
 * 0x003C14C8 con tipo 1) mediante fn_001FD690, deteniéndose al primer fallo (retorno distinto
 * de 1). Convención: sin argumentos (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001F5C40(void)
{
    if (fn_001FD690(0x003C14BCu, 3) == 1 &&
        fn_001FD690(0x003C14B8u, 1) == 1) {
        fn_001FD690(0x003C14C8u, 1);
    }
}
