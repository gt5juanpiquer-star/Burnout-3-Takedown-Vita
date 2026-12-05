// @difftest args=s0:u32 ret=u32 globales=D_0041B750:idx2 calls=fn_001F1980:
/* 0x001F3450 — incrementa el contador de inicialización en 0x0041B750 y, si pasa a ser 1,
 * llama a fn_001F1980. Devuelve el argumento recibido en la pila.
 * Convención: cdecl, argumento en la pila (ret 0), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F3450(uint32_t a0)
{
    uint32_t c = U32(0x0041B750, 0) + 1;
    U32(0x0041B750, 0) = c;
    if (c == 1) {
        fn_001F1980();
    }
    return a0;
}
