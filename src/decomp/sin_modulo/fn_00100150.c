// @difftest args=eax:ptr ret=void
/* 0x00100150 — inicializa dos matrices 4×4 con la identidad-base (D_003F84E0, tres filas) y la
 * traslación D_004A2330, pone a 0 los 12 dwords siguientes y +0xB0 = 0xFF, +0xB1 = 0.
 * Convención: dst en EAX. */
/* NOMBRE: (sin nombre) — inicializa dos matrices 4×4 con la identidad-base (D_003F84E0, tres filas) y la * traslación D_004A2330, pone a 0 los 12 dwords siguientes y +0xB0 = 0xFF, +0xB1 = 0. * Convención: dst en EAX. */
#include "decomp/decomp.h"

extern const uint32_t D_003F84E0[12], D_004A2330[4];

void fn_00100150(uint32_t d)
{
    XB_COV(309);
    XB_SIN_ENT("fn_00100150"); /* SINENT */
    int m, k;
    for (m = 0; m < 2; m++) {
        for (k = 0; k < 12; k++) U32(d, (m * 16 + k) * 4) = D_003F84E0[k];
        for (k = 0; k < 4; k++) U32(d, (m * 16 + 12 + k) * 4) = D_004A2330[k];
    }
    for (k = 0x20; k < 0x2C; k++) U32(d, k * 4) = 0;
    U8(d, 0xB0) = 0xFF;
    U8(d, 0xB1) = 0;
}
