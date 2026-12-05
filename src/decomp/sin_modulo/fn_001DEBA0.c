// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 calls=fn_001E2090: globales=D_007596F8:vfn
/* 0x001DEBA0 — carga el puntero a función en 0x007596F8, llama a fn_001E2090 y luego
 * invoca dicha función indirecta con (a0, a1, a2); devuelve a0 si el resultado no es cero,
 * o 0 si es cero. Convención: cdecl, argumentos en la pila (limpia el llamador). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DEBA0(uint32_t a0, uint32_t a1, uint32_t a2)
{
    typedef uint32_t (*fn_indirecta_t)(uint32_t, uint32_t, uint32_t);
    uint32_t fn = U32(0x007596F8, 0);
    fn_001E2090();
    if (XFN(fn_indirecta_t, fn)(a0, a1, a2)) {
        return a0;
    }
    return 0;
}
