// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001E86B0:
/* 0x001E17E0 — guarda a1 en el global 0x00759598, llama a fn_001E86B0 y, si el resultado
 * es distinto de cero, devuelve a0; en caso contrario devuelve 0.
 * Convención: cdecl (a0 en [esp+4], a1 en [esp+8]). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E17E0(uint32_t a0, uint32_t a1)
{
    U32(0x00759598, 0) = a1;
    return fn_001E86B0() ? a0 : 0;
}
