// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5
/* 0x001FD650 — inicializa la lista circular en 0x0041C574 y registra el tipo de objeto de
 * RenderWare (0x28, 0x10, 8, 0, 0x0041C550, 0x4080B) mediante fn_001FEFB0; si tiene éxito marca
 * D_0041C57C a 1 y devuelve 1, o 0 si falla. Convención: cdecl sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FD650(void)
{
    U32(0x0041C574, 0) = 0x0041C574;
    U32(0x0041C578, 0) = 0x0041C574;
    if (fn_001FEFB0(0x28, 0x10, 8, 0, 0x0041C550, 0x4080B) != 0) {
        U32(0x0041C57C, 0) = 1;
        return 1;
    }
    return 0;
}
