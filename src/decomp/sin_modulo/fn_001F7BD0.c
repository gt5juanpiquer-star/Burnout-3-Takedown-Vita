/* 0x001F7BD0 — pasa a un sistema local (origen + base) dos puntos y un vector de la estructura ESI:
 * base A = normalizar(edi+0x60), B = normalizar(edi+0x48), C = normalizar(edi+0x54) (fn_001DBE30(dst, src), en la pila);
 * esi[0..2] = (A·d) con d = esi[0..2] − edi[0x30..0x38]; esi[3..5] igual con origen edi[0x3C..0x44]; esi[6..8] = base·esi[6..8]
 * (sin origen). Cada componente en x87 en el mismo orden que el original: (X1·d1 + X0·d0) + X2·d2. Devuelve esi + 0x18.
 * Nativa (19-nov): caliente en carrera en el perfil del Mac (12 muestras propias, 368 bytes de x87). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

static inline float fila_(uint32_t f, x87_t d0, x87_t d1, x87_t d2)
{
    x87_t s = x87_add(x87_mul(x87_ld(xb_u2f(U32(f, 4))), d1), x87_mul(x87_ld(xb_u2f(U32(f, 0))), d0));
    return x87_f32d(x87_add(s, x87_mul(x87_ld(xb_u2f(U32(f, 8))), d2)));
}

uint32_t fn_001F7BD0(uint32_t esi, uint32_t edi)
{
    XB_COV(4981);
    uint32_t sp0 = xb_pila_sp, b = xb_local(48), A = b, B = b + 12u, C = b + 24u, k;
    float r[3]; uint32_t v[3];
    xb_pila_sp = b - 16u;
    (void)fn_001DBE30(A, edi + 0x60u);
    (void)fn_001DBE30(B, edi + 0x48u);
    (void)fn_001DBE30(C, edi + 0x54u);
    for (k = 0; k < 2u; k++) {      /* los dos puntos: esi+0 con origen edi+0x30, esi+0xC con origen edi+0x3C */
        uint32_t p = esi + 12u * k, o = edi + 0x30u + 12u * k;
        x87_t d0 = x87_sub(x87_ld(xb_u2f(U32(p, 0))), x87_ld(xb_u2f(U32(o, 0))));
        x87_t d1 = x87_sub(x87_ld(xb_u2f(U32(p, 4))), x87_ld(xb_u2f(U32(o, 4))));
        x87_t d2 = x87_sub(x87_ld(xb_u2f(U32(p, 8))), x87_ld(xb_u2f(U32(o, 8))));
        r[0] = fila_(A, d0, d1, d2); U32(p, 0) = lf_f2u(r[0]);
        r[1] = fila_(B, d0, d1, d2); U32(p, 4) = lf_f2u(r[1]);
        r[2] = fila_(C, d0, d1, d2); U32(p, 8) = lf_f2u(r[2]);
    }
    v[0] = U32(esi, 0x18); v[1] = U32(esi, 0x1C); v[2] = U32(esi, 0x20);      /* el vector, copiado antes de escribirlo */
    {   x87_t d0 = x87_ld(xb_u2f(v[0])), d1 = x87_ld(xb_u2f(v[1])), d2 = x87_ld(xb_u2f(v[2]));
        U32(esi, 0x18) = lf_f2u(fila_(A, d0, d1, d2));
        U32(esi, 0x1C) = lf_f2u(fila_(B, d0, d1, d2));
        U32(esi, 0x20) = lf_f2u(fila_(C, d0, d1, d2)); }
    xb_local_fin(sp0);
    return esi + 0x18u;
}
