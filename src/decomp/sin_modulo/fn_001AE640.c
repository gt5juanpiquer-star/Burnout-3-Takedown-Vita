// @difftest args=esi:k400000 ret=void campos=a0+0x12B79C:idx4,a0+0x12B7A8:ptr,a0+0x12B7AC:ptr,a0+0x12B7B0:ptr,a0+0x12B7B4:ptr,a0+0x12B7B8:ptr calls=fn_001AE6E0:ebx,s0:pop zonas=8
/* 0x001AE640 — inicializa elementos: llama a fn_001AE6E0 con el estado de D_004D6580 (0 o 1) y
 * el objeto a, y luego recorre el array de punteros en a + 0x12B7A8 (cuenta en a + 0x12B79C)
 * poniendo a 1 el byte en +0x18F8 de cada uno. Convención: a en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001AE640(uint32_t a)
{
    XB_COV(965);
    uint32_t b = U32(0x004D6580, 0) != 0;
    int32_t count, i;

    fn_001AE6E0(b, a);

    count = S32(a, 0x12B79C);
    for (i = 0; i < count; i++) {
        uint32_t obj = U32(a, 0x12B7A8 + (uint32_t)i * 4);
        U8(obj, 0x18F8) = 1;
    }
}
