// @difftest ret=u32 calls=fn_001DEB10:s0,s1,s2,s3,s4
/* 0x001DC080 — llama fn_001DEB10(0x18, 0x40C, 0, 0, 0), guarda el resultado en 0x00759648 y devuelve 1 si es >= 0 (con signo), si no 0.
 * (La versión de Gemini era void; el original devuelve EAX = (resultado >= 0) y fn_001DB5C0 lo comprueba.) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DC080(void)
{
    int32_t r = (int32_t)fn_001DEB10(0x18, 0x40C, 0, 0, 0);
    U32(0x00759648, 0) = (uint32_t)r;
    return r >= 0;
}
