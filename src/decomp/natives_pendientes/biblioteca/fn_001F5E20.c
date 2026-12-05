// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a1+0x4:idx4 calls=fn_001F5DD0:s0,s1,s2
/* 0x001F5E20 — inicializa la estructura a0 asociándole a1 y su búfer interno en +8, e
 * inicializa secuencialmente sus elementos llamando a fn_001F5DD0(a0, i, 0) tantas veces
 * como indique a1[1]. Convención: cdecl (argumentos en la pila [esp+4], [esp+8]). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5E20(uint32_t a0, uint32_t a1)
{
    uint32_t i = 0;

    U32(a0, 0) = a1;
    U32(a0, 4) = a0 + 8;
    if (U32(a1, 4) != 0) {
        do {
            fn_001F5DD0(a0, i, 0);
            i++;
        } while (i < U32(U32(a0, 0), 4));
    }
    return a0;
}
