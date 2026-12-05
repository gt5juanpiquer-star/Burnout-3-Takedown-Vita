// @difftest args=eax:ptr,xmm0:f32,edx:ptr,s0:u8 ret=void calls=fn_001CD540:eax:esc0.72|fn_001C9D90:eax,s0,s1:pop:ptr|fn_001CDC90:esi,edi:lee1.72 enlazar=fn_0014A9F0 mascara=fn_001CD540.0:0,fn_001CDC90.1:0 globales=D_0054F82C:f32 campos=a0+0x8DF:idx2,a0+0x8D0:idx2 x87
/* 0x001507C0 — sonido de derrape del coche o a la velocidad s en el punto p: salvo que esté silenciado
 * (+0x8DF), por debajo del umbral +0x680 o ya sonando (+0x8D0), lo marca 5 pasos y, con c =
 * min(max((s − +0x680) / (+0x684 − +0x680), 0), D_003B1A4C), calcula el volumen (+0x698 con f, +0x69C
 * sin él) · lerp(+0x688, +0x68C, c) y el tono g = lerp(+0x690, +0x694, c); si g llega a D_003A6D84,
 * prepara en un local (pila Xbox; fn_001CD540) una petición de un disparo (tipo 3) con la posición p,
 * ese volumen, D_003B1A4C, los datos +0x880 del banco D_0039CFA0 (fn_001C9D90) y la frecuencia
 * (entero sin signo) · g · aleatorio (fn_0014A9F0(o, 0.1), en ST0), y la lanza en D_0040BC14 si sigue
 * sin silenciar. Convención: o en EAX, s en XMM0, p en EDX, f en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | `FUN_00150480` loose wheel vs world | `CARPARTWPR` (crashmod) | `+0x680` | 1000 | 2500 | 0.70 → 1.00 | 0.80 → 1.20 | 5 | */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A4C, D_003A6D84, D_003B1A68;
extern uint8_t D_0039CFA0[], D_0040BC14[];

void fn_001507C0(uint32_t o, float s, uint32_t p, uint8_t fl)
{
    XB_COV(603);
    XB_SIN_ENT("fn_001507C0"); /* SINENT */
    uint32_t sp, l, d, n;
    float t, c, a, v, g, r;
    x87_t f, q;
    if (U8(o, 0x8DF)) return;
    if (F32(o, 0x680) > s) return;
    if (U8(o, 0x8D0)) return;
    t = s - F32(o, 0x680);
    c = F32(o, 0x684) - F32(o, 0x680);
    t = t / c;
    U8(o, 0x8D0) = 5;
    c = t > 0.0f ? t : 0.0f;
    c = c < D_003B1A4C ? c : D_003B1A4C;
    a = F32(o, 0x68C) - F32(o, 0x688);
    a = a * c;
    a = a + F32(o, 0x688);
    v = (fl ? F32(o, 0x698) : F32(o, 0x69C)) * a;
    g = F32(o, 0x694) - F32(o, 0x690);
    g = g * c;
    g = g + F32(o, 0x690);
    if (D_003A6D84 > g) return;
    sp = xb_pila_sp;
    l = xb_local(0x48);
    fn_001CD540(l);
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    F32(l, 8) = F32(p, 8);
    F32(l, 0x1C) = v;
    F32(l, 0x20) = D_003B1A4C;
    d = fn_001C9D90(XA(D_0039CFA0), U32(o, 0x880), 1);
    U32(l, 0x18) = d;
    r = fn_0014A9F0(o, 0.1f);
    q = x87_mul(x87_ld(r), x87_ld(g));
    n = U32(d, 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    F32(l, 0x24) = x87_f32(x87_mul(f, q));
    if (!U8(o, 0x8DF)) {
        U8(l, 0x44) = 3;
        fn_001CDC90(XA(D_0040BC14), l);
    }
    xb_local_fin(sp);
}
