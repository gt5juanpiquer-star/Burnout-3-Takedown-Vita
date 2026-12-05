// @difftest ret=void globales=D_0075971C:k00759724,D_00759724:k00759720,D_00759720:k0075971C calls=fn_001E18F0:s0
/* 0x001E19A0 — vacía la lista circular enlazada en D_0075971C llamando a fn_001E18F0(nodo - 8) para
 * cada elemento y reinicializa la cabecera (D_0075971C y D_00759720 apuntando a 0x0075971C).
 * Convención: cdecl sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001E19A0(void)
{
    uint32_t esi = U32(0x0075971C, 0);
    while (esi != 0x0075971Cu) {
        fn_001E18F0(esi - 8);
        esi = U32(esi, 0);
    }
    U32(0x0075971C, 0) = 0x0075971Cu;
    U32(0x00759720, 0) = 0x0075971Cu;
}
