// @difftest args=ebx:ptr ret=u32 calls=fn_00011000:s0,s1,s2,s3:pop zonas=4
/* 0x000FC7D0 — inicializa campos (+0x92A8, +0x937C) y un array de 8 elementos en +0x9A60
 * (cada uno con vtable 0x003ACBBC y un array de 24 elementos de tamaño 0xC0 en +0x3B70
 * inicializado mediante fn_00011000 con callback 0x001A9FE0).
 * Convención: objeto en EBX, devuelve el objeto en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_000FC7D0(uint32_t ebx)
{
    uint32_t esi;
    int i;

    U32(ebx, 0x92A8) = 0x003ACB84;
    U32(ebx, 0x937C) = 0x003ACAB0;

    esi = ebx + 0x9A60;
    for (i = 0; i < 8; i++) {
        U32(esi, 0) = 0x003ACBBC;
        fn_00011000(esi + 0x3B70, 0xC0, 0x18, 0x001A9FE0);
        esi += 0x4DB0;
    }

    return ebx;
}
