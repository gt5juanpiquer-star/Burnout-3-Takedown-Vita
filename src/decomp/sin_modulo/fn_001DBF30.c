// @difftest args=s0:ptr ret=st0
/* 0x001DBF30 — magnitud de un vector 3D: calcula sqrt(x*x + y*y + z*z) mediante SSE
 * y devuelve el resultado en ST0. Convención: cdecl, puntero al vector en la pila (ret 0). */
#include "decomp/decomp.h"

float fn_001DBF30(uint32_t v)
{
    float x = F32(v, 0);
    float y = F32(v, 4);
    float z = F32(v, 8);
    return sse_sqrt(x * x + y * y + z * z);
}
