// @difftest args=s0:ptr,s1:ptr ret=void calls=fn_001FADE0:s0,s1,s2,s3,s4,s5
/* 0x001F6C80 — si el primer campo de b (+0) es 0, limpia el campo +0x50 de a;
 * luego toma como flags el campo +4 de b si su bit 0 está activo, o el campo +0x54
 * de a en caso contrario, y llama a la función de biblioteca fn_001FADE0(0, 0, 0, 0, flags & 2, a).
 * Convención: cdecl (argumentos en pila s0, s1; ret sin limpiar pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001F6C80(uint32_t a, uint32_t b)
{
    uint32_t v;
    if (U32(b, 0) == 0) {
        U32(a, 0x50) = 0;
    }
    v = U32(b, 4);
    if (!(v & 1)) {
        v = U32(a, 0x54);
    }
    fn_001FADE0(0, 0, 0, 0, v & 2, a);
}
