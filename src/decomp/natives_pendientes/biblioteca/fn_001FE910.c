// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5
/* 0x001FE910 — inicializa la lista circular en D_0041C918..D_0041C91C y registra el pool/tipo de
 * RenderWare (0x1C, 8, 8, 0, 0x0041C920, 0x40800) mediante fn_001FEFB0; si tiene éxito marca
 * D_0041C944 a 1 y devuelve 1, o 0 si falla. Convención: cdecl sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE910(void)
{
    U32(0x0041C918, 0) = 0x0041C918;
    U32(0x0041C91C, 0) = 0x0041C918;
    if (fn_001FEFB0(0x1C, 8, 8, 0, 0x0041C920, 0x40800) != 0) {
        U32(0x0041C944, 0) = 1;
        return 1;
    }
    return 0;
}
