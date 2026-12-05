// @difftest args=eax:ptr ret=u8
/* 0x00045260 — si hay cambios pendientes (+0x10 & 3), copia el estado actual (+0x440) al previo
 * (+0x444): contador, la entrada n (32 bytes, en dos mitades) y la cabecera +0x10..+0x2F; y
 * devuelve si ha pasado más de +0x3C (del objeto de +0xC) desde +4 según el reloj D_0060EDD0.
 * Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — si hay cambios pendientes (+0x10 & 3), copia el estado actual (+0x440) al previo * (+0x444): contador, la entrada n (32 bytes, en dos mitades) y la cabecera +0x10..+0x2F; y * devuelve si ha pasado más de +0x3C (del objeto de +0xC) desde +4  */
#include "decomp/decomp.h"

extern const float D_0060EDD0;

uint8_t fn_00045260(uint32_t o)
{
    XB_COV(194);
    XB_SIN_ENT("fn_00045260"); /* SINENT */
    float t;
    if (U8(o, 0x10) & 3) {
        uint32_t a, b;
        int32_t n;
        int k;
        U32(U32(o, 0x444), 0) = U32(U32(o, 0x440), 0);
        b = U32(o, 0x444);
        n = S32(b, 0);
        a = U32(o, 0x440);
        for (k = 0; k < 4; k++) U32(b, n * 0x20 - 0x10 + k * 4) = U32(a, n * 0x20 - 0x10 + k * 4);
        for (k = 0; k < 4; k++) U32(b, n * 0x20 + k * 4) = U32(a, n * 0x20 + k * 4);
        a = U32(o, 0x440);
        b = U32(o, 0x444);
        for (k = 0; k < 8; k++) U32(b, 0x10 + k * 4) = U32(a, 0x10 + k * 4);
        U8(o, 0x10) &= 0xFC;
    }
    t = D_0060EDD0 - F32(o, 4);
    return F32(U32(o, 0xC), 0x3C) < t;
}
