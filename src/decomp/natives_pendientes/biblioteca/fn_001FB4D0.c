// @difftest args=s0:ptr,s1:ptr ret=void campos=a0+0x60:ptr,a0+0x64:ptr,a0+0x78:f32,a0+0x8a:u8,a1+0x2c:u32 calls=fn_001FBF00:s0,s1,s2,s3
/* 0x001FB4D0 — asigna o desvincula un recurso 'b' en el objeto 'a': si ya tenía uno en +0x64 lo
 * pone a cero; si 'b' no es nulo, lo guarda en +0x64 y, salvo que el bit 0x20 esté activo en +0x8A,
 * copia como float el contador/tamaño de b (+0x2C) en +0x78; finalmente, si hay manejador en +0x60,
 * notifica mediante fn_001FBF00(manejador, 11, 1, recurso). Convención: cdecl, argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001FB4D0(uint32_t a, uint32_t b)
{
    if (U32(a, 0x64)) {
        U32(a, 0x64) = 0;
    }
    if (b) {
        U32(a, 0x64) = b;
        if ((U8(a, 0x8A) & 0x20) == 0) {
            F32(a, 0x78) = (float)U32(b, 0x2C);
        }
    }
    if (U32(a, 0x60)) {
        fn_001FBF00(U32(a, 0x60), 0xB, 1, U32(a, 0x64));
    }
}
