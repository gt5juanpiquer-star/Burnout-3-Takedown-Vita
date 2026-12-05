// @difftest args=s0:ptr ret=u32 campos=a0+0x14:idx2 calls=fn_001D8CA0:esi|fn_001D8150:eax|fn_001D9360:esi|fn_001D8E40:eax|fn_001E1730:s0,s1,s2
/* 0x001D94F0 — actualiza un objeto según su modo (+0x14 == 1: fn_001D8CA0 y fn_001D8150; otro:
 * fn_001D9360 y fn_001D8E40), copia/procesa los campos +0x10C y +0x124 con tamaño 8 (fn_001E1730)
 * y devuelve el propio puntero. Convención: cdecl, objeto en [esp+4], retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D94F0(uint32_t o)
{
    if (U32(o, 0x14) == 1) {
        fn_001D8CA0(o);
        fn_001D8150(o);
    } else {
        fn_001D9360(o);
        fn_001D8E40(o);
    }
    fn_001E1730(o + 0x10C, o + 0x124, 8);
    return o;
}
