// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5
/* 0x001FE450 — inicializa un componente llamando a fn_001FEFB0 con parámetros fijos;
 * si tiene éxito registra 1 en 0x0041C8EC y devuelve 1; si falla devuelve 0.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE450(void)
{
    if (fn_001FEFB0(0x0C, 0x20, 0, 0, 0x007644A0, 0x00040804)) {
        U32(0x0041C8EC, 0) = 1;
        return 1;
    }
    return 0;
}
