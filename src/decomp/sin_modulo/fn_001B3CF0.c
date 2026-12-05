// @difftest args=edx:ptr,ecx:ptr ret=void calls=fn_001B3640:eax,ecx,s0,s1,s2
/* 0x001B3CF0 — configura una ruta en un objeto: asigna el modo/tipo 2 (+0x20) y pone a cero el byte
 * en +0x144; busca el separador ':' entre los primeros 4 caracteres de la ruta (ECX) para saltar el
 * prefijo de unidad si existe; finalmente compone la ruta con el prefijo global D_003B16A4 y separador
 * '\\' en el búfer del objeto (+0x38, tamaño 0x104) llamando a fn_001B3640.
 * Convención: objeto en EDX, ruta en ECX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001B3CF0(uint32_t edx, uint32_t ecx)
{
    uint32_t i;

    U32(edx, 0x20) = 2;
    U8(edx, 0x144) = 0;

    for (i = 0; i < 4; i++) {
        if (U8(ecx, i) == 0x3A) {
            ecx += i + 1;
            break;
        }
    }

    fn_001B3640(edx + 0x38, 0x003B16A4, 0x104, ecx, 0x5C);
}
