// @difftest args=s0:u32,s1:ptr ret=u32
/* 0x001FC1F0 — InterlockedExchangeAdd: *p += val y devuelve el valor ANTERIOR en EAX (la versión de Gemini era void y lo perdía).
 * Convención: cdecl (val en [esp+4], p en [esp+8]). */
#include "decomp/decomp.h"

uint32_t fn_001FC1F0(uint32_t val, uint32_t p)
{
    uint32_t old = U32(p, 0);
    U32(p, 0) = old + val;
    return old;
}
