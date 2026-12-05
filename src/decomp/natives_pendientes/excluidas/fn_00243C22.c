// @difftest args=s0:u32 ret=u32 calls=fn_00244521:s0,s1
/* 0x00243C22 — llama a fn_00244521 pasando el argumento recibido en la pila y 1; devuelve su resultado.
 * Convención: cdecl, s0_0 en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00243C22(uint32_t s0_0)
{
    return fn_00244521(s0_0, 1);
}
