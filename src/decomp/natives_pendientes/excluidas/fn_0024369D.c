// @difftest ret=u32 calls=fn_0024454D:s0:ptr
/* 0x0024369D — reserva un búfer de 128 bytes (fn_0024454D), lo guarda en 0x0076BCEC; si falla devuelve
 * 0x18; si tiene éxito, pone a cero su primera palabra, copia el puntero a 0x0076BCE8 y devuelve 0.
 * Convención: sin argumentos, resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024369D(void)
{
    uint32_t p = fn_0024454D(0x80);
    U32(0x0076BCEC, 0) = p;
    if (!p) {
        return 0x18;
    }
    U32(p, 0) = 0;
    U32(0x0076BCE8, 0) = U32(0x0076BCEC, 0);
    return 0;
}
