// @difftest ret=u32 calls=fn_001E1370:s0,s1,s2,s3 globales=D_0041AE98:idx2,D_0041AE9C:idx2
/* 0x001DC0B0 — inicializa los recursos globales 0x0041AE98 y 0x0041AE9C llamando a fn_001E1370 si
 * aún no han sido asignados; devuelve 1 si ambos son no nulos o 0 en caso contrario.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DC0B0(void)
{
    if (U32(0x0041AE98, 0) == 0) {
        U32(0x0041AE98, 0) = fn_001E1370(0x14, 0xCC, 4, 0x40411);
    }
    if (U32(0x0041AE9C, 0) == 0) {
        U32(0x0041AE9C, 0) = fn_001E1370(0xC, 0x155, 4, 0x40411);
    }
    if (U32(0x0041AE98, 0) != 0 && U32(0x0041AE9C, 0) != 0) {
        return 1;
    }
    return 0;
}
