// @difftest args=esi:ptr,eax:u32 ret=void calls=fn_00243C30:s0,s1,s2
/* 0x001B7150 — inicializa la tabla de o con el valor v: +4 = 0, +8 = −1, +0xC = v, copia el nombre
 * D_003B16B0 (16 bytes, _strncpy) en +0x14, +0x24 = +0x28 = −1, y deja las 24 entradas de 0x18 bytes
 * de +0x2C y de +0x264 en (−1, −1, 0); por último +0x4AC = 0. Convención: o en ESI, v en EAX. */
/* NOMBRE: (sin nombre) — inicializa la tabla de o con el valor v: +4 = 0, +8 = −1, +0xC = v, copia el nombre * D_003B16B0 (16 bytes, _strncpy) en +0x14, +0x24 = +0x28 = −1, y deja las 24 entradas de 0x18 bytes * de +0x2C y de +0x264 en (−1, −1, 0); por último +0x4A */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_003B16B0[];

void fn_001B7150(uint32_t o, uint32_t v)
{
    XB_COV(1031);
    XB_SIN_ENT("fn_001B7150"); /* SINENT */
    uint32_t e = o + 0x34;
    int32_t n;
    U32(o, 4) = 0;
    U32(o, 8) = 0xFFFFFFFFu;
    U32(o, 0xC) = v;
    fn_00243C30(o + 0x14, XA(D_003B16B0), 0x10);
    U32(o, 0x24) = 0xFFFFFFFFu;
    U32(o, 0x28) = 0xFFFFFFFFu;
    for (n = 0x18; n; n--, e += 0x18) {
        U32(e, -8) = 0xFFFFFFFFu;
        U32(e, -4) = 0xFFFFFFFFu;
        U32(e, 0) = 0;
        U32(e, 0x238) = 0xFFFFFFFFu;
        U32(e, 0x23C) = 0xFFFFFFFFu;
        U32(e, 0x240) = 0;
    }
    U32(o, 0x4AC) = 0;
}
