// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_001D18B1:s0,s1,s2,s3:pop
/* 0x002049E0 — invoca fn_001D18B1(0, b, c, 0) y almacena el resultado en *a;
 * devuelve a si el resultado no es cero, o 0 si es cero.
 * Convención: cdecl, argumentos en la pila (a, b, c), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002049E0(uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t r = fn_001D18B1(0, b, c, 0);
    U32(a, 0) = r;
    return r ? a : 0;
}
