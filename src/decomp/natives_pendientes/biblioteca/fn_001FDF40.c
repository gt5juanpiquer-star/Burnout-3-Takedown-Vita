// @difftest args=s0:ptr ret=u32 campos=a0+4:idx3 calls=fn_00200460:s0,s1
/* 0x001FDF40 — si el campo +4 vale 1, llama a fn_00200460(0x007644D0, [p]); si devuelve 0,
 * retorna 0; en caso contrario actualiza [p] con el resultado, pone +4 a 0 y retorna p.
 * Si el campo +4 no vale 1, retorna p directamente.
 * Convención: argumento en la pila (s0, cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FDF40(uint32_t p)
{
    if (U32(p, 4) == 1) {
        uint32_t r = fn_00200460(0x007644D0, U32(p, 0));
        if (!r)
            return 0;
        U32(p, 0) = r;
        U32(p, 4) = 0;
    }
    return p;
}
