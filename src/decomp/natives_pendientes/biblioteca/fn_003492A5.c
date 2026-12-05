// @difftest args=ecx:ptr,s0:u32 ret=u32
/* 0x003492A5 — operación atómica OR de 32 bits (_InterlockedOr): actualiza *p aplicando
 * la máscara mask y devuelve el valor previo de *p.
 * Convención: p en ECX, mask en la pila (ret 4); devuelve el valor previo en EAX. */
#include "decomp/decomp.h"

uint32_t fn_003492A5(uint32_t p, uint32_t mask)
{
    uint32_t old = U32(p, 0);
    U32(p, 0) = old | mask;
    return old;
}
