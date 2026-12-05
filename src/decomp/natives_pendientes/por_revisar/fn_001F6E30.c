// @difftest args=s0:ptr,s1:u32 ret=ptr campos=a0+0xC:vobj calls=fn_001FAF20:s0,s1
/* 0x001F6E30 — invoca el método virtual en +0x2C de la tabla en +0xC con (objeto, a1, 1),
 * llama a fn_001FAF20(objeto, 1) y devuelve el puntero al objeto.
 * Convención: cdecl, argumentos en la pila (objeto, a1), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_vfn_2c_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F6E30(uint32_t a0, uint32_t a1)
{
    XFN(fn_vfn_2c_t, U32(U32(a0, 0xC), 0x2C))(a0, a1, 1);
    fn_001FAF20(a0, 1);
    return a0;
}
