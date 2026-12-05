// @difftest args=s0:ptr ret=u32 campos=a0+0xa0:ptr calls=fn_001E1A50:s0
/* 0x001DD640 — Comprueba el bit 0 en +3 del objeto en +0xA0; si está activo, llama a
 * fn_001E1A50 con dicho objeto; devuelve la dirección del subobjeto en +0x50.
 * Convención: cdecl, argumento en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DD640(uint32_t obj)
{
    uint32_t p = U32(obj, 0xA0);
    if (U8(p, 3) & 1) {
        fn_001E1A50(p);
    }
    return obj + 0x50;
}
