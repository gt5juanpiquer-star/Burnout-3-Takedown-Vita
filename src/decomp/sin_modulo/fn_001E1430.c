// @difftest args=s0:ptr ret=u32 calls=fn_001E13D0::u32
/* 0x001E1430 — configura una tabla de 4 descriptores/funciones en 0x00759794..0x007597A0 tras
 * comprobar fn_001E13D0(). Si dicha comprobación devuelve 0, retorna 0. Si el puntero suministrado
 * no es nulo, copia 4 dwords desde él; si es nulo, asigna valores predeterminados (0x001FF190,
 * 0x00244455, 0x001E1180, 0x001E11A0). Devuelve 1 en caso de éxito.
 * Convención: cdecl (p en la pila, el llamante limpia la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1430(uint32_t p)
{
    if (!fn_001E13D0()) {
        return 0;
    }
    if (p) {
        U32(0x00759794, 0) = U32(p, 0);
        U32(0x00759798, 0) = U32(p, 4);
        U32(0x0075979C, 0) = U32(p, 8);
        U32(0x007597A0, 0) = U32(p, 0xC);
    } else {
        U32(0x00759794, 0) = 0x001FF190;
        U32(0x00759798, 0) = 0x00244455;
        U32(0x0075979C, 0) = 0x001E1180;
        U32(0x007597A0, 0) = 0x001E11A0;
    }
    return 1;
}
