// @difftest ret=u32 globales=D_0076BCF0:idx2 calls=fn_0024B853:s0
/* 0x0024B974 — inicialización única de biblioteca CRT: si 0x0076BCF0 es 0, fija 0x0076BA84 a -3,
 * llama a fn_0024B853(0) y marca 0x0076BCF0 a 1. Siempre devuelve 0.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024B974(void)
{
    if (U32(0x0076BCF0, 0) == 0) {
        U32(0x0076BA84, 0) = 0xFFFFFFFDu;
        fn_0024B853(0);
        U32(0x0076BCF0, 0) = 1;
    }
    return 0;
}
