// @difftest args=s0:ptr ret=u32 calls=fn_001F5DC0:s0|fn_001FF140:s0,s1|fn_001F5E20:s0,s1
/* 0x001F5E60 — obtiene un objeto o registro mediante fn_001F5DC0(s0_0) y busca el plugin
 * 0x10812 con fn_001FF140; si existe, invoca fn_001F5E20 pasándole dicho resultado y s0_0,
 * devolviendo su retorno; en caso contrario devuelve 0.
 * Convención: cdecl, argumento en la pila (s0), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5E60(uint32_t s0_0)
{
    uint32_t v = fn_001F5DC0(s0_0);
    uint32_t res = fn_001FF140(v, 0x10812);
    if (res) {
        return fn_001F5E20(res, s0_0);
    }
    return 0;
}
