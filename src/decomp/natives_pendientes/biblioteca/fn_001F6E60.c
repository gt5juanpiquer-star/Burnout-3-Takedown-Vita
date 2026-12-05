// @difftest args=s0:ptr ret=u32 campos=a0+0x28:u32 calls=fn_001F6880:s0,s1,s2
/* 0x001F6E60 — delega en fn_001F6880 pasando el objeto, 0x001F6E30 y su campo en +0x28.
 * Convención: cdecl, argumento en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6E60(uint32_t a)
{
    return fn_001F6880(a, 0x001F6E30, U32(a, 0x28));
}
