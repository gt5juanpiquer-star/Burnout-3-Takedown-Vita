// @difftest args=s0:ptr,s1:u32 ret=u32 campos=a0+0:ptr calls=fn_001FEDF0:s0,s1
/* 0x001FE880 — asigna un recurso en +0; si ya contenía uno no nulo y el bit 0 de +8
 * está activo, lo libera llamando a fn_001FEDF0(0x0041C8F0, anterior) y limpia dicho bit;
 * a continuación guarda el nuevo valor en +0 y limpia de nuevo el bit 0 de +8.
 * Convención: cdecl en pila (s0, s1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE880(uint32_t a0, uint32_t a1)
{
    uint32_t prev = U32(a0, 0);
    if (prev != 0 && (U8(a0, 8) & 1)) {
        fn_001FEDF0(0x0041C8F0, prev);
        U32(a0, 8) &= 0xFFFFFFFEu;
    }
    U32(a0, 0) = a1;
    U32(a0, 8) &= 0xFFFFFFFEu;
    return a0;
}

