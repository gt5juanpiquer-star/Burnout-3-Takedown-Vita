// @difftest args=ecx:ptr ret=void globales=D_004AE5C0:f32,D_004D64C0:f32,D_004D64A0:f32 cases=4000
/* 0x0002EB40 — actualiza un efecto temporizado con el reloj D_004AE5C0: d = max(ahora − último
 * (+0x38), 0); descuenta d de la vida (+0x3C) y, al agotarse, borra el efecto pedido (+0x40..+0x48).
 * Lo aplica al estado del objeto de +0x34 (bloque en +0x20: +8 efecto, +4, +0xC, +0x10 intensidad):
 * mismo efecto → sube la intensidad (tope D_004D64A0); sin efecto → baja y lo borra al pasar de 0;
 * otro efecto → baja hasta D_004D64C0 y entonces lo sustituye. Comparaciones como comiss.
 * Convención: thiscall (obj en ECX). */
/* NOMBRE: (sin nombre) — actualiza un efecto temporizado con el reloj D_004AE5C0: d = max(ahora − último * (+0x38), 0); descuenta d de la vida (+0x3C) y, al agotarse, borra el efecto pedido (+0x40..+0x48). * Lo aplica al estado del objeto de +0x34 (bloque en +0x20: */
#include "decomp/decomp.h"

extern float D_004AE5C0, D_004D64C0, D_004D64A0;

void fn_0002EB40(uint32_t o)
{
    XB_COV(146);
    XB_SIN_ENT("fn_0002EB40"); /* SINENT */
    float g = D_004AE5C0, t, d, c, v, lim;
    uint32_t q = U32(o, 0x34) + 0x20, e;
    t = g - F32(o, 0x38);
    d = t > 0.0f ? t : 0.0f;                    /* maxss */
    c = F32(o, 0x3C);
    F32(o, 0x38) = g;
    c = c - d;
    F32(o, 0x3C) = c;
    if (0.0f >= c) {
        U32(o, 0x40) = 0;
        U32(o, 0x44) = 0;
        U32(o, 0x48) = 0;
    }
    e = U32(o, 0x40);
    if (e == U32(q, 8)) {
        if (e == 0) return;
        if (0.0f > F32(q, 0x10)) F32(q, 0x10) = 0.0f;
        lim = D_004D64A0;
        v = F32(q, 0x10) + d;
        F32(q, 0x10) = v;
        if (v > lim) F32(q, 0x10) = lim;
        return;
    }
    v = F32(q, 0x10);
    if (e == 0) {
        v = v - d;
        F32(q, 0x10) = v;
        if (0.0f > v) {
            U32(q, 8) = 0;
            U32(q, 4) = 0;
            U32(q, 0xC) = 0;
            F32(q, 0x10) = 0.0f;
        }
        return;
    }
    lim = D_004D64C0;
    if (v > lim) {
        v = F32(q, 0x10) - d;
        F32(q, 0x10) = v;
        if (lim > v) F32(q, 0x10) = lim;
    }
    if (lim >= F32(q, 0x10)) {
        U32(q, 8) = U32(o, 0x40);
        U32(q, 4) = U32(o, 0x44);
        U32(q, 0xC) = U32(o, 0x48);
    }
}
