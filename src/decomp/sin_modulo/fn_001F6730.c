// @difftest args=s0:ptr,s1:ptr ret=u32 calls=fn_001F6700:s0|fn_001FF140:s0,s1|fn_001F6710:s0,s1,s2
/* 0x001F6730 — obtiene un objeto o registro mediante fn_001F6700(s1_1) y busca el plugin
 * 0x10812 con fn_001FF140; si existe, invoca fn_001F6710 pasándole dicho resultado, s0_0 y s1_1,
 * devolviendo su retorno; en caso contrario devuelve 0.
 * Convención: cdecl, argumentos en la pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6730(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t v = fn_001F6700(s1_1);
    uint32_t res = fn_001FF140(v, 0x10812);
    if (res) {
        return fn_001F6710(res, s0_0, s1_1);
    }
    return 0;
}
