// @difftest args=esi:ptr,edi:ptr ret=s32 min=250
/* 0x001B3330 — copia texto UTF-16 de *src a *dst hasta el fin o hasta un "%1".."%9" (devuelve
 * el dígito y deja *src tras él); "%%" se copia como "%". Actualiza ambos punteros.
 * Convención: &src en ESI, &dst en EDI. */
/* NOMBRE: (sin nombre) — copia texto UTF-16 de *src a *dst hasta el fin o hasta un "%1".."%9" (devuelve * el dígito y deja *src tras él); "%%" se copia como "%". Actualiza ambos punteros. * Convención: &src en ESI, &dst en EDI. */
#include "decomp/decomp.h"

int32_t fn_001B3330(uint32_t src, uint32_t dst)
{
    XB_COV(999);
    XB_SIN_ENT("fn_001B3330"); /* SINENT */
    uint32_t s = U32(src, 0);
    uint32_t d = U32(dst, 0);
    uint16_t c = U16(s, 0);
    for (;;) {
        uint32_t n;
        if (c == 0) {
            U16(d, 0) = 0;
            U32(dst, 0) = d;
            U32(src, 0) = s;
            return 0;
        }
        n = s + 2;
        if (c == 0x25) {
            c = U16(n, 0);
            if (c == 0x25) {
                n = s + 4;
                U16(d, 0) = 0x25;
                d += 2;
            } else if (c > 0x30 && c < 0x3A) {
                U32(dst, 0) = d;
                U32(src, 0) = s + 4;
                return c - 0x30;
            }
        } else {
            U16(d, 0) = c;
            d += 2;
        }
        c = U16(n, 0);
        s = n;
    }
}
