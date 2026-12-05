// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x4C:ptr calls=fn_001FD700:s0,s1
/* 0x001F88B0 — vincula el recurso a1 al objeto a0 tras inicializarlo con fn_001FD700(a1, a0) (el tercer argumento 1 que empuja el llamador no lo usa);
 * si tiene éxito guarda a1 en *(uint32_t *)a0->0x4C y devuelve a0, o 0 si falla.
 * Convención: cdecl (args en la pila s0, s1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F88B0(uint32_t a0, uint32_t a1)
{
    if (!fn_001FD700(a1, a0)) return 0;
    U32(U32(a0, 0x4C), 0) = a1;
    return a0;
}
