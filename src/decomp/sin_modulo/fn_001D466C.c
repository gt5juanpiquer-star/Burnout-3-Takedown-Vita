// @difftest args=s0:ptr,s1:ptr ret=void campos=a0+0x18:ptr
/* 0x001D466C — inserta un nodo al frente de la lista enlazada en +0x18->+0x4c y
 * pone a cero sus campos +4 y +8. Convención: stdcall (ret 8), argumentos en la pila. */
#include "decomp/decomp.h"

void fn_001D466C(uint32_t a, uint32_t b)
{
    uint32_t t = U32(a, 0x18);
    U32(b, 0) = U32(t, 0x4c);
    U32(t, 0x4c) = b;
    U32(b, 4) = 0;
    U32(b, 8) = 0;
}
