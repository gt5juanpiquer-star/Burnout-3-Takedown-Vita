// @difftest ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001E1B30 — inicializa un módulo o tabla de RenderWare llamando a fn_001E1390 con los tamaños
 * globales D_003C0F24 y D_003C0F28 y la estructura en 0x0041B02C; guarda el resultado en
 * D_0041B050 y, si no es nulo, pone D_0041B058 a 0 y devuelve 1 (0 si falla).
 * Convención: cdecl sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1B30(void)
{
    uint32_t a = U32(0x003C0F28, 0);
    uint32_t c = U32(0x003C0F24, 0);
    uint32_t r = fn_001E1390(0x3Cu, c, 4u, a, 0x0041B02Cu, 0x40000u);
    U32(0x0041B050, 0) = r;
    if (!r)
        return 0;
    U32(0x0041B058, 0) = 0;
    return 1;
}
