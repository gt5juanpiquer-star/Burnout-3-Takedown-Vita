// @difftest args=s0:ptr ret=void
/* 0x002003C0 — inicializa una estructura (lista con centinela en +4): pone +0 a 0 y
 * hace que +4 y +8 apunten a +4. Convención: cdecl, puntero en la pila. */
#include "decomp/decomp.h"

void fn_002003C0(uint32_t p)
{
    U32(p, 0) = 0;
    U32(p, 4) = p + 4;
    U32(p, 8) = p + 4;
}
