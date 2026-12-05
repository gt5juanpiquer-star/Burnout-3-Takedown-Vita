// @difftest args=esi:ptr,eax:u32 ret=u32 campos=a0+0x128:idx4 calls=fn_002F644C:s0,s1,s2,s3:pop:s32
/* 0x0020B860 — activa o desactiva la bandera 0x20 del objeto; si se activa y el bit 0x1000000 no
 * está encendido, llama a fn_002F644C con el descriptor en +0x94, 0x0036EE58 y dos unos (si falla,
 * devuelve 0). Recorre la lista en +0x12C (+0x128 elementos, paso de 8 bytes) buscando el valor 10;
 * si lo encuentra enciende el bit 0x200000 en +0, si no lo apaga. Finalmente pone a cero +0x80, +0x84
 * y +0x88, fija +0x34 a 1.0f (0x3F800000) y devuelve 1.
 * Convención: objeto en ESI, flag enable en EAX; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020B860(uint32_t o, uint32_t enable)
{
    if (enable) {
        uint32_t flags = U32(o, 0) | 0x20;
        U32(o, 0) = flags;
        if ((flags & 0x1000000) == 0) {
            if (fn_002F644C(U32(o, 0x94), 0x0036EE58, 1, 1) < 0) {
                return 0;
            }
        }
    } else {
        U32(o, 0) &= ~0x20u;
    }

    uint32_t count = U32(o, 0x128);
    int found = 0;
    for (uint32_t i = 0; i < count; i++) {
        if (U32(o, 0x12C + i * 8) == 10) {
            found = 1;
            break;
        }
    }

    if (found) {
        U32(o, 0) |= 0x00200000u;
    } else {
        U32(o, 0) &= 0xFFDFFFFFu;
    }

    U32(o, 0x80) = 0;
    U32(o, 0x84) = 0;
    U32(o, 0x88) = 0;
    U32(o, 0x34) = 0x3F800000;
    return 1;
}
