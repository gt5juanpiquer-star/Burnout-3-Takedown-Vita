// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5
/* 0x001FAC30 — inicializa un componente llamando a fn_001FEFB0 con parámetros fijos;
 * si tiene éxito registra 1 en 0x0041BB50 y devuelve 1; si falla devuelve 0.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FAC30(void)
{
    if (fn_001FEFB0(0x5C, 0x10, 8, 0, 0x0041BB2C, 0x00040806)) {
        U32(0x0041BB50, 0) = 1;
        return 1;
    }
    return 0;
}
