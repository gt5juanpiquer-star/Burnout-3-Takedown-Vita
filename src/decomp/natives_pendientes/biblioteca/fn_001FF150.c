// @difftest args=s0:u32,s1:u32 ret=u32 globales=D_00759794:vfn cases=3000 min=50
/* 0x001FF150 — asignador con alineación a 8 bytes: invoca la función apuntada por
 * D_00759794 solicitando (s0 + 8) bytes pasando s1 como segundo argumento; si devuelve 0,
 * retorna 0; en caso contrario, calcula una dirección alineada a 8 bytes ((p + 8) & ~7),
 * almacena el puntero original en [alineado - 4] y devuelve el puntero alineado.
 * Convención: cdecl, argumentos en la pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"

typedef uint32_t (*fn_alloc_t)(uint32_t, uint32_t);

uint32_t fn_001FF150(uint32_t s0, uint32_t s1)
{
    uint32_t p = XFN(fn_alloc_t, U32(0x00759794, 0))(s0 + 8, s1);
    if (!p) {
        return 0;
    }
    uint32_t a = ((p + 8) >> 3) << 3;
    U32(a - 4, 0) = p;
    return a;
}
