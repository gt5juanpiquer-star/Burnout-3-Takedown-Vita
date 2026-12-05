// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001B9430:s0
/* 0x001FE840 — asigna un búfer a un objeto (+4): si ya tenía uno y el flag de
 * propiedad (+8, bit 1) está activo, lo libera (fn_001B9430) y limpia dicho flag;
 * luego guarda el nuevo búfer en +4 y vuelve a limpiar el flag de propiedad.
 * Convención: cdecl (argumentos en la pila: a0 en s0, a1 en s1). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FE840(uint32_t a0, uint32_t a1)
{
    uint32_t p = U32(a0, 4);
    if (p != 0 && (U8(a0, 8) & 2) != 0) {
        fn_001B9430(p);
        U32(a0, 8) &= ~2u;
    }
    U32(a0, 4) = a1;
    U32(a0, 8) &= ~2u;
    return a0;
}

