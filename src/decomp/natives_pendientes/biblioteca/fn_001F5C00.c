// @difftest ret=u32 calls=fn_001F61F0::u32|fn_001F6070:s0,s1
/* 0x001F5C00 — finalización de subsistema de biblioteca: llama a fn_001F6070 con el resultado
 * de fn_001F61F0() y 0, pone a 0 la bandera global en 0x0041B7DC e incrementa el contador
 * global en 0x0041B7D8, devolviendo el nuevo valor. Convención: cdecl / uint32_t(void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5C00(void)
{
    uint32_t v;
    fn_001F6070(fn_001F61F0(), 0);
    v = U32(0x0041B7D8, 0) + 1;
    U32(0x0041B7DC, 0) = 0;
    U32(0x0041B7D8, 0) = v;
    return v;
}
