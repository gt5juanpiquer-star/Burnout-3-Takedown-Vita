// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001FECC0:s0,s1|fn_001FEAD0:s0,s1|fn_001FF140:s0,s1
/* 0x001F89D0 — despacha según los bits 6 y 7 de +0xC del objeto o: si el bit 6 (0x40) está activo
 * salta a fn_001FECC0(o->+0x48, o->+0x58); si no y el bit 7 (0x80) está activo salta a
 * fn_001FEAD0(o->+0x48, a); en otro caso llama a fn_001FF140(a, o->+0x58).
 * Convención: cdecl, o y a en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F89D0(uint32_t o, uint32_t a)
{
    uint32_t f = U32(o, 0xC);
    if (f & 0x40u)
        return fn_001FECC0(U32(o, 0x48), U32(o, 0x58));
    if (f & 0x80u)
        return fn_001FEAD0(U32(o, 0x48), a);
    return fn_001FF140(a, U32(o, 0x58));
}
