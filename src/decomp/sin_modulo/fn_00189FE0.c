// @difftest args=eax:ptr,ecx:ptr,xmm3:f32,esi:ptr ret=void calls=fn_000488F0:eax,fs0,fs1:ret0:esc0.16 mascara=fn_000488F0.0:0 cases=4000
/* 0x00189FE0 — color de luz interpolado: c = desde (ECX) si t <= 0, hasta (EAX) si t >= D_003B1A4C y,
 * si no (también con t NaN, como los saltos de comiss), desde + (hasta − desde)·t por componente. Con
 * los dos primeros escalados por D_003A1608 pide el vector v = fn_000488F0(a, b) (en un temporal de
 * pila) y escribe out: +0 = v.y·v.w, +4 = v.z, +8 = v.w·v.x, +0x2C = c.z. Convención: hasta en EAX,
 * desde en ECX, t en XMM3, out en ESI. (La dirección del temporal no se compara.) */
/* NOMBRE: (sin nombre) — color de luz interpolado: c = desde (ECX) si t <= 0, hasta (EAX) si t >= D_003B1A4C y, * si no (también con t NaN, como los saltos de comiss), desde + (hasta − desde)·t por componente. Con * los dos primeros escalados por D_003A1608 pide el */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A4C, D_003A1608;

void fn_00189FE0(uint32_t hasta, uint32_t desde, float t, uint32_t out)
{
    XB_COV(807);
    XB_SIN_ENT("fn_00189FE0"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10);
    float c0, c1, c2, k;
    union { float f; uint32_t u; } a, b;
    if (t <= 0.0f) {
        c0 = F32(desde, 0);
        c1 = F32(desde, 4);
        c2 = F32(desde, 8);
    } else if (t >= D_003B1A4C) {
        c0 = F32(hasta, 0);
        c1 = F32(hasta, 4);
        c2 = F32(hasta, 8);
    } else {
        c0 = (F32(hasta, 0) - F32(desde, 0)) * t + F32(desde, 0);
        c1 = (F32(hasta, 4) - F32(desde, 4)) * t + F32(desde, 4);
        c2 = (F32(hasta, 8) - F32(desde, 8)) * t + F32(desde, 8);
    }
    k = D_003A1608;
    a.f = c0 * k;
    b.f = c1 * k;
    fn_000488F0(v, a.f, b.f);
    F32(out, 0) = F32(v, 4) * F32(v, 0xC);
    F32(out, 8) = F32(v, 0xC) * F32(v, 0);
    F32(out, 4) = F32(v, 8);
    F32(out, 0x2C) = c2;
    xb_local_fin(sp);
}
