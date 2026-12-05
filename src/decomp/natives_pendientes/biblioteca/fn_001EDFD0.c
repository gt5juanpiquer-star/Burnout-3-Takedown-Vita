// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_0024D950:s0,s1,s2,s3,s4
/* 0x001EDFD0 — pasa la constante 0x003C11D8 junto a sus 4 argumentos a fn_0024D950.
 * Convención: cdecl, argumentos en la pila (s0..s3), resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EDFD0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return fn_0024D950(0x003C11D8, a0, a1, a2, a3);
}
