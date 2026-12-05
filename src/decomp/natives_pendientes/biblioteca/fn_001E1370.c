// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_001E1230:eax,ecx,s0,s1,s2,s3
/* 0x001E1370 — envoltorio de biblioteca que reorganiza cuatro argumentos de pila (a0, a1, a2, a3)
 * y llama a fn_001E1230 con EAX=0, ECX=a2 y en la pila (a0, a1, 1, a3), devolviendo su resultado.
 * Convención: 4 argumentos en la pila (cdecl, ret 0), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1370(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return fn_001E1230(0, a2, a0, a1, 1, a3);
}
