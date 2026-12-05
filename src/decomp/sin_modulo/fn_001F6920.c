// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001FE500:s0,s1
/* 0x001F6920 — RwaHeapBlockFree: suma 0xC al primer argumento y delega (salto de cola) en fn_001FE500(lista, índice).
 * Los llamadores reales empujan DOS argumentos (push ebx; push esi); la versión de Gemini solo pasaba uno y el recuento quedaba sin definir (la lista se recorría sin fin).
 * Convención: cdecl, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6920(uint32_t s0_0, uint32_t s1_1)
{
    return fn_001FE500(s0_0 + 0xC, s1_1);
}
