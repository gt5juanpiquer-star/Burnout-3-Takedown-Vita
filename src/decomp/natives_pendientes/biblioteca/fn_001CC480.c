// @difftest args=eax:ptr ret=void calls=fn_001F9750:s0,s1 campos=a0+0x18:ptr cases=6000 min=300
/* 0x001CC480 — recorre la lista enlazada de nodos en +0x18 del objeto eax: a cada nodo cuyo
 * estado (+0x178) no sea 4 ni 5 lo pasa al estado 5 y detiene su voz (fn_001F9750(+0x174, 1),
 * cdecl), y borra su byte +0x19E. Convención: objeto en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001CC480(uint32_t eax)
{
    uint32_t s = U32(eax, 0x18);
    while (s) {
        uint32_t e = U32(s, 0x178);
        if (e != 5 && e != 4) {
            uint32_t c = U32(s, 0x174);
            U32(s, 0x178) = 5;
            fn_001F9750(c, 1);
        }
        U8(s, 0x19E) = 0;
        s = U32(s, 0);
    }
}
