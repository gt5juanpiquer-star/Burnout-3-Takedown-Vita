// @difftest args=eax:ptr,xmm0:f32,edx:ptr ret=void calls=fn_001CD540:eax:esc0.72|fn_001C9D90:eax,s0,s1:pop:ptr|fn_000173D0:eax:u8|fn_001CDC90:esi,edi:lee1.72 enlazar=fn_0014A9F0 mascara=fn_001CD540.0:0,fn_001CDC90.1:0 globales=D_0054F82C:f32 campos=a0+0x8DF:idx2,a0+0x8C3:idx2 x87
/* 0x0014EE40 — sonido de choque del coche o con intensidad s en el punto p: salvo que esté silenciado
 * (+0x8DF), por debajo del umbral +0x5E0 o en espera (+0x8C3), lo deja en espera 4 pasos y, con c =
 * min(max((s − +0x5E0) / (+0x5E4 − +0x5E0), 0), D_003B1A4C), prepara en un local (pila Xbox;
 * fn_001CD540) una petición de un disparo (tipo 3) con la posición p, volumen lerp(+0x5E8, +0x5EC, c),
 * D_003B1A4C, los datos +0x880 del banco D_0039CF70 (fn_001C9D90) y la frecuencia (entero sin signo) ·
 * lerp(+0x5F0, +0x5F4, c) (x87) · aleatorio (fn_0014A9F0(o, 0.1)); en el modo fn_000173D0(D_004A7560)
 * con +0x38 = D_00395FC4 y el volumen · D_0039CFC0, y si no con +0x38 = D_003B1B1C. La lanza en
 * D_0040BC14 (fn_001CDC90). Convención: o en EAX, s en XMM0, p en EDX. */
/* NOMBRE: (sin nombre) — | `FUN_0014EB00` large panel deform | `CARPARTLDE` (crashmod) | `+0x5E0` | 0.035 | 0.400 | 0.80 → 1.00 | 0.70 → 1.20 | 4 | */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A4C, D_003B1A68, D_00395FC4, D_0039CFC0, D_003B1B1C;
extern uint8_t D_0039CF70[], D_0040BC14[], D_004A7560[];

void fn_0014EE40(uint32_t o, float s, uint32_t p)
{
    XB_COV(597);
    XB_SIN_ENT("fn_0014EE40"); /* SINENT */
    uint32_t sp, l, d, n;
    float t, c, g, v, r;
    x87_t f, q;
    if (U8(o, 0x8DF)) return;
    if (F32(o, 0x5E0) > s) return;
    if (U8(o, 0x8C3)) return;
    t = s - F32(o, 0x5E0);
    c = F32(o, 0x5E4) - F32(o, 0x5E0);
    t = t / c;
    U8(o, 0x8C3) = 4;
    c = t > 0.0f ? t : 0.0f;
    c = c < D_003B1A4C ? c : D_003B1A4C;
    q = x87_sub(x87_ld(F32(o, 0x5F4)), x87_ld(F32(o, 0x5F0)));
    q = x87_mul(q, x87_ld(c));
    g = x87_f32(x87_add(q, x87_ld(F32(o, 0x5F0))));
    sp = xb_pila_sp;
    l = xb_local(0x48);
    fn_001CD540(l);
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    F32(l, 8) = F32(p, 8);
    v = F32(o, 0x5EC) - F32(o, 0x5E8);
    v = v * c;
    v = v + F32(o, 0x5E8);
    F32(l, 0x1C) = v;
    F32(l, 0x20) = D_003B1A4C;
    d = fn_001C9D90(XA(D_0039CF70), U32(o, 0x880), 1);
    U32(l, 0x18) = d;
    r = fn_0014A9F0(o, 0.1f);
    q = x87_mul(x87_ld(r), x87_ld(g));
    n = U32(d, 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    U8(l, 0x44) = 3;
    F32(l, 0x24) = x87_f32(x87_mul(f, q));
    if (fn_000173D0(XA(D_004A7560))) {
        F32(l, 0x38) = D_00395FC4;
        F32(l, 0x1C) = F32(l, 0x1C) * D_0039CFC0;
    } else {
        F32(l, 0x38) = D_003B1B1C;
    }
    fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
}
