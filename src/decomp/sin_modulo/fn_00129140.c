// @difftest args=eax:idx8,ecx:ptr,s0:ptr ret=void campos=a1+0x38:idx4,a1+0x18:ptr calls=fn_00128DB0:eax,edx,s0:pop:ret0:esc0.16 mascara=fn_00128DB0.0:0 finitos=1 min=200
/* 0x00129140 — calcula dos vectores 4D (mínimo y máximo por componente) a partir del vector que
 * da fn_00128DB0 para el modo, escalado por una máscara elegida según el modo y obj+0x38. Para los
 * modos 0/1 y 4/5 toma la componente z interpolada de un bloque de +0x18 del objeto. Escribe
 * out[0..3] = max(p, s) y out[4..7] = min(p, s). Convención: modo en EAX, obj en ECX, out en la
 * pila (ret 4). */
/* NOMBRE: (sin nombre) — calcula dos vectores 4D (mínimo y máximo por componente) a partir del vector que * da fn_00128DB0 para el modo, escalado por una máscara elegida según el modo y obj+0x38. Para los * modos 0/1 y 4/5 toma la componente z interpolada de un blo */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00129140(uint32_t modo, uint32_t o, uint32_t out)
{
    XB_COV(461);
    XB_SIN_ENT("fn_00129140"); /* SINENT */
    uint32_t sp = xb_pila_sp, buf = xb_local(16);
    uint32_t mk, f, a;
    float v0, v1, v2, v3, m0, m1, m2, m3;
    float p0, p1, p2, p3, s0, s1, s2, s3, t, r2;
    float c1;

    fn_00128DB0(buf, modo, o);
    v0 = F32(buf, 0); v1 = F32(buf, 4); v2 = F32(buf, 8); v3 = F32(buf, 12);

    f = U32(o, 0x38);
    if (f == 0 || f == 2) {
        if (modo == 4 || modo == 5) mk = 0x0040B2D0;
        else if (modo == 2 || modo == 3) mk = 0x0040B2E0;
        else if (modo == 6) mk = 0x0040B2C0;
        else mk = 0x0040B2B0;
    } else if (f == 1) {
        mk = (modo == 6) ? 0x0040B300 : 0x0040B2F0;
    } else {
        mk = 0x0040B360;
    }
    m0 = F32(mk, 0); m1 = F32(mk, 4); m2 = F32(mk, 8); m3 = F32(mk, 12);
    c1 = F32(0x003B1A44, 0);
    p0 = v0 * m0; p1 = v1 * m1; p2 = v2 * m2; p3 = v3 * m3;

    if (modo <= 5) {
        if (modo <= 1) {
            a = U32(o, 0x18);
            t = F32(a, 0xA7C);
            r2 = F32(a, 0x158) * t + F32(a, 0x168);
            p2 = r2;
        } else if (modo >= 4) {
            a = U32(o, 0x18);
            t = F32(a, 0xA70);
            r2 = F32(a, 0x98) * t + F32(a, 0xA8);
            p1 = (v2 - r2) * c1 + v1;
            p2 = r2;
        }
    }

    s0 = (v0 - p0) * F32(0x00392964, 0) + v0;
    s1 = v1; s2 = v2; s3 = v3;
    if (modo != 6) s1 = (v1 - p1) * c1 + v1;

    F32(out, 0x00) = (p0 > s0) ? p0 : s0;
    F32(out, 0x04) = (p1 > s1) ? p1 : s1;
    F32(out, 0x08) = (p2 > s2) ? p2 : s2;
    F32(out, 0x0C) = (p3 > s3) ? p3 : s3;
    F32(out, 0x10) = (p0 < s0) ? p0 : s0;
    F32(out, 0x14) = (p1 < s1) ? p1 : s1;
    F32(out, 0x18) = (p2 < s2) ? p2 : s2;
    F32(out, 0x1C) = (p3 < s3) ? p3 : s3;

    xb_local_fin(sp);
}
