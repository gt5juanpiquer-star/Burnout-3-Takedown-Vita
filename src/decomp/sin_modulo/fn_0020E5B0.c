// @difftest args=s0:ptr ret=u32 calls=fn_0020E3C0:s0,s1
/* 0x0020E5B0 — si fn_0020E3C0(obj, obj->0x58) es no nulo devuelve obj->0x4C, en caso contrario 0. Convención: cdecl, argumento en la pila (s0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020E5B0(uint32_t obj)
{
    if (fn_0020E3C0(obj, U32(obj, 0x58))) {
        return U32(obj, 0x4C);
    }
    return 0;
}
