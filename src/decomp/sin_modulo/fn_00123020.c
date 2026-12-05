// @difftest args=s0:ptr,s1:ptr ret=u32 zonas=16
/* 0x00123020 — copia una estructura de 0x600 bytes campo a campo (7 palabras, 40 entradas de 3 bytes,
 * 40 de 16 bytes en +0xA0, 22 bloques de 16 alineados en +0x320, 60 medias palabras en +0x480 y 22
 * entradas de 12 bytes en +0x4F8), en el mismo orden de lecturas y escrituras que el original (se
 * nota si se solapan). Devuelve dst. Convención: cdecl. */
/* NOMBRE: (sin nombre) — `veh+0x220` by `FUN_00122C20`, with `veh+0x208 = veh+0x220` set by the || `FUN_00122C20(veh+0x220, bgvfile+0x1060)` and then sets */
#include "decomp/decomp.h"

uint32_t fn_00123020(uint32_t dst, uint32_t src)
{
    XB_COV(438);
    XB_SIN_ENT("fn_00123020"); /* SINENT */
    uint32_t d = src - dst, p, k, w0, w1, w2, w3;
    for (k = 0; k < 0x1C; k += 4) U32(dst, k) = U32(src, k);
    for (p = dst + 0x1C, k = 0x28; k; k--, p += 3) {
        U16(p, 0) = U16(p + d, 0);
        U8(p, 2) = U8(p + d, 2);
    }
    for (p = dst + 0xA0, k = 0x28; k; k--, p += 0x10) {
        U32(p, 0) = U32(p + d, 0);
        U32(p, 4) = U32(p + d, 4);
        U32(p, 8) = U32(p + d, 8);
        U32(p, 0xC) = U32(p + d, 0xC);
    }
    for (p = dst + 0x320, k = 0x16; k; k--, p += 0x10) {
        w0 = U32(p + d, 0); w1 = U32(p + d, 4); w2 = U32(p + d, 8); w3 = U32(p + d, 0xC);
        U32(p, 0) = w0; U32(p, 4) = w1; U32(p, 8) = w2; U32(p, 0xC) = w3;
    }
    for (p = dst + 0x480, k = 0x3C; k; k--, p += 2) U16(p, 0) = U16(p + d, 0);
    for (p = dst + 0x4F8, k = 0x16; k; k--, p += 0xC) {
        U32(p, 0) = U32(p + d, 0);
        U32(p, 4) = U32(p + d, 4);
        U32(p, 8) = U32(p + d, 8);
    }
    return dst;
}
