// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5
/* 0x001FA050 — registra el tipo de objeto de RenderWare (0x6C, 8, 8, 0, 0x0041BB04, 0x40805)
 * mediante fn_001FEFB0; marca D_0041BB28 a 1 antes de la llamada y lo deja a 0 si falla,
 * devolviendo 1 o 0. Convención: cdecl sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FA050(void)
{
    U32(0x0041BB28, 0) = 1;
    if (fn_001FEFB0(0x6C, 8, 8, 0, 0x0041BB04, 0x40805) != 0)
        return 1;
    U32(0x0041BB28, 0) = 0;
    return 0;
}
