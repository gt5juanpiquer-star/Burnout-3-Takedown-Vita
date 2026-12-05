// @difftest ret=u32 calls=fn_001DB000:s0,s1,s2,s3|fn_001F1310:s0,s1,s2,s3,s4|fn_001F1340:s0,s1,s2,s3|fn_001ED560:s0,s1,s2,s3,s4|fn_001ED590:s0,s1,s2,s3
/* 0x001F3C30 — inicializa subsistema llamando sucesivamente a rutinas de biblioteca (fn_001DB000,
 * fn_001F1310, fn_001F1340, fn_001ED560, fn_001ED590) y guardando los estados en 0x0041B754 y
 * 0x0041B758; si alguna comprobación falla (< 0) aborta devolviendo 0, si todo tiene éxito devuelve 1.
 * Convención: cdecl / sin argumentos, resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F3C30(void)
{
    int32_t res;

    if (fn_001DB000(0, 0x511, 0x001F3450, 0x001F3470) < 0) {
        return 0;
    }

    res = fn_001F1310(4, 0x511, 0x001F3420, 0x001F3420, 0x001F3430);
    S32(0x0041B754, 0) = res;
    if (res < 0) {
        return 0;
    }

    fn_001F1340(0x511, 0x001F3B50, 0x001F34A0, 0x001F3490);

    res = fn_001ED560(4, 0x511, 0x001F3420, 0x001F3420, 0x001F3430);
    S32(0x0041B758, 0) = res;
    if (res < 0) {
        return 0;
    }

    fn_001ED590(0x511, 0x001F3BF0, 0x001F34A0, 0x001F3490);

    return 1;
}
