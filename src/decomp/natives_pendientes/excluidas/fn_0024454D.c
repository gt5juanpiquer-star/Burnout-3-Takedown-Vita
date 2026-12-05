// @difftest args=s0:u32 ret=u32 calls=fn_00244521:s0,s1
/* 0x0024454D — llama a fn_00244521 pasando el argumento recibido en la pila y el valor del
 * global D_0041D85C; devuelve su resultado. Convención: cdecl, a en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024454D(uint32_t a)
{
    return fn_00244521(a, U32(0x0041D85C, 0));
}
