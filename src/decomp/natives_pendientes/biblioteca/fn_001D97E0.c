// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_001DEBA0:s0,s1,s2
/* 0x001D97E0 — llama a fn_001DEBA0 con el campo +0x60 de s0_0, s1_1 y s2_2; si el resultado
 * es distinto de cero devuelve s0_0, y si es cero devuelve 0.
 * Convención: argumentos en la pila (cdecl, ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D97E0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    if (fn_001DEBA0(U32(s0_0, 0x60), s1_1, s2_2)) {
        return s0_0;
    }
    return 0;
}
