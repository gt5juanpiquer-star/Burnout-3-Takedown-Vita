// @difftest args=s0:ptr,s1:u32 ret=u32 globales=D_00759794:vfn
/* 0x001DAFC0 — desreferencia el puntero recibido en la pila y delega en el
 * puntero a función global en 0x00759794 pasándole ese valor y el segundo argumento (salto de cola: devuelve el EAX del asignador).
 * Convención: argumentos en la pila (s0, s1). */
#include "decomp/decomp.h"

uint32_t fn_001DAFC0(uint32_t p, uint32_t flags)
{
    typedef uint32_t (*fn_t)(uint32_t, uint32_t);
    return XFN(fn_t, U32(0x00759794, 0))(U32(p, 0), flags);
}
