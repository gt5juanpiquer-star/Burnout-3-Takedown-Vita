// @difftest args=s0:ptr,s1:vfn,s2:u32 ret=u32 campos=a0+0x10:ptr min=142
/* 0x001F6880 — recorre hacia atrás la lista circular enlazada en a1 + 0xC (empezando por +0x10 y
 * avanzando por +4 de cada nodo) e invoca el callback a2(nodo[+8], a3) hasta que devuelva 0 o se
 * vuelva a la cabecera. Convención: cdecl (a1, a2, a3 en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_t)(uint32_t, uint32_t);

uint32_t fn_001F6880(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t r = a1;
    uint32_t ebp = a1 + 0xC;
    uint32_t esi = U32(a1, 0x10);
    if (esi != ebp) {
        do {
            uint32_t x = U32(esi, 8);
            esi = U32(esi, 4);
            r = XFN(fn_t, a2)(x, a3);
            if (!r) break;
        } while (esi != ebp);
    }
    return r;
}
