// @difftest args=s0:ptr,s1:u32 ret=u32 campos=a0+0xC:ptr calls=fn_001FE950:s0,s1,s2|fn_001FEA20:edi
/* 0x001FEAD0 — itera sobre una lista circular con centinela en +0xC llamando a fn_001FE950(nodo, b, [a+8]);
 * si alguna llamada devuelve un valor distinto de cero, lo retorna inmediatamente. Si se recorre toda la lista
 * sin acierto, llama a fn_001FEA20(a) y, si no es nulo, retorna fn_001FE950(res, b, [a+8]); en caso contrario
 * retorna 0. Convención: cdecl, argumentos en la pila (s0, s1); fn_001FEA20 recibe a en EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FEAD0(uint32_t a, uint32_t b)
{
    uint32_t esi = U32(a, 0xC);
    uint32_t head = a + 0xC;
    uint32_t res;

    while (esi != head) {
        res = fn_001FE950(esi, b, U32(a, 8));
        esi = U32(esi, 0);
        if (res != 0) {
            return res;
        }
    }

    uint32_t extra = fn_001FEA20(a);
    if (extra != 0) {
        return fn_001FE950(extra, b, U32(a, 8));
    }

    return 0;
}
