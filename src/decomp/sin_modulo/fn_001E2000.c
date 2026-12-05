// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001E1F40:esi,edi
/* 0x001E2000 — registra a1 en 0x00759590, llama a fn_001E1F40 con esi = a1 + 0x00759660
 * y edi = [0x007597B4]; si devuelve distinto de cero, incrementa el contador en 0x00759594
 * y devuelve a0; en caso contrario devuelve 0. Convención: argumentos en pila (cdecl, ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E2000(uint32_t a0, uint32_t a1)
{
    uint32_t edi = U32(0x007597B4, 0);
    uint32_t esi = a1 + 0x00759660;
    U32(0x00759590, 0) = a1;
    if (fn_001E1F40(esi, edi) != 0) {
        U32(0x00759594, 0)++;
        return a0;
    }
    return 0;
}
