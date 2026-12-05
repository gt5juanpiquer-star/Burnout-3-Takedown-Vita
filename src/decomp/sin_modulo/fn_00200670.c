// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x2C:ptr,a0+0x30:ptr calls=fn_001F62F0:s0,s1,s2 cases=1500 min=500
/* 0x00200670..0x0020069A: desenlaza el nodo y lo inserta mediante 1F62F0.
 * Callback cdecl conservado en los datos del XBE, omitido por el inventario. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
uint32_t fn_00200670(uint32_t node, uint32_t owner)
{
    uint32_t next = U32(node, 0x30);
    uint32_t prev = U32(node, 0x2C);
    U32(next, 0) = prev;
    prev = U32(node, 0x2C);
    next = U32(node, 0x30);
    U32(prev, 4) = next;
    return fn_001F62F0(node, U32(owner, 0x54), U32(owner, 0x58));
}
