// @difftest ret=u32 calls=fn_001D9860:s0,s1,s2,s3,s4|fn_001F11A0:s0,s1,s2,s3,s4
/* 0x001EDB70 — inicializa dos recursos mediante fn_001D9860 y fn_001F11A0; guarda sus estados en
 * 0x0041B658 y 0x0041B65C. Devuelve 1 si ambos tienen éxito (código >= 0), o 0 si alguno falla.
 * Convención: cdecl sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EDB70(void)
{
    int32_t r = fn_001D9860(0xC, 0x10, 0x001ED7D0, 0x00208B80, 0);
    U32(0x0041B658, 0) = (uint32_t)r;
    if (r < 0) {
        return 0;
    }
    r = fn_001F11A0(0xC, 0x10, 0x001ED7F0, 0x00208B80, 0);
    U32(0x0041B65C, 0) = (uint32_t)r;
    return r >= 0 ? 1 : 0;
}
