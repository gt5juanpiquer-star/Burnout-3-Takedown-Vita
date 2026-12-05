// @difftest args=s0:ptr,s1:u32,s2:u32 ret=void calls=fn_001B9430:s0
/* 0x001FA460 — asigna un búfer (+0x38) y su tamaño/parámetro (+0x34) a un objeto: si el flag
 * de propiedad (+0x58, bit 0) está activo y ya había un búfer en +0x38, lo libera con
 * fn_001B9430 y limpia dicho bit; luego guarda el nuevo búfer en +0x38, el valor en +0x34 y
 * pone a cero +0x3C. Convención: cdecl (argumentos en la pila: objeto en s0, a1 en s1, a2 en s2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001FA460(uint32_t o, uint32_t a1, uint32_t a2)
{
    if ((U8(o, 0x58) & 1) != 0) {
        uint32_t p = U32(o, 0x38);
        if (p != 0) {
            fn_001B9430(p);
        }
        U32(o, 0x58) &= ~1u;
    }
    U32(o, 0x38) = a1;
    U32(o, 0x34) = a2;
    U32(o, 0x3C) = 0;
}
