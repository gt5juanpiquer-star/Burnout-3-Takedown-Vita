// @difftest args=s0:ptr ret=u32 campos=a0+0x14:ptr calls=fn_00202050:s0,s1,s2|fn_001FD0D0:s0|fn_00203CC0:s0,s1,s2,s3,s4|fn_002008F0:s0,s1,s2
/* 0x002021A0 — procesa un recurso/objeto: llama a fn_00202050 con subestructuras (+0x68, +0x70);
 * si el bit 0 de +0x5C no está activo, comprueba el puntero en +0x14 y, según el valor en +0x148
 * y la máscara de bits en +0x1FC (+0x5C + 0x1A0), invoca a fn_001FD0D0 y fn_00203CC0; finalmente
 * llama a fn_002008F0 y devuelve el resultado de fn_00202050. Convención: cdecl, argumento en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002021A0(uint32_t a)
{
    uint32_t res;
    res = fn_00202050(a, a + 0x68, a + 0x70);
    if ((U8(a, 0x5C) & 1) == 0) {
        uint32_t obj = U32(a, 0x14);
        if (obj != 0) {
            uint32_t edi = obj + 0x5C;
            if (U32(a, 0x148) == 2) {
                fn_001FD0D0(edi + 0x28);
            }
            if (U32(edi, 0x1A0) & 0x100000) {
                fn_00203CC0(0, 0, 2, 5, edi);
            }
        }
        fn_002008F0(a, a + 0x68, a + 0x148);
    }
    return res;
}
