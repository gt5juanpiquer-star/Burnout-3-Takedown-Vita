// @difftest args=eax:ptr,s0:ptr,s1:f32,s2:f32,s3:f32,s4:f32,s5:ptr ret=void calls=fn_001CDC40:eax|fn_001CA630:ecx,edx:ptr|fn_001CDC90:esi,edi:lee1.71 mascara=fn_001CDC90.1:0 globales=D_00753130:u8 x87 min=300
/* 0x00148860 — reproduce un sonido del coche c con los datos d: sin datos, reserva una voz vacía en
 * D_0040BC14 (fn_001CDC40) y la guarda en *out. Si no, prepara en un local (pila Xbox) una petición
 * de un disparo (tipo 8) con la posición c+0xB0, la velocidad del oyente más cercano (fn_001CA630 sobre
 * D_0040BC00: su +8 → +0x3C), volumen g, +0x38 = a (· D_003A82F4 si D_00753130), +0x3C = b y la
 * frecuencia de d (entero sin signo) · t en la x87, y guarda en *out la voz de fn_001CDC90.
 * Convención: d en EAX, c, g, a, b, t y out en la pila (ret 0x18). */
/* NOMBRE: (sin nombre) — reproduce un sonido del coche c con los datos d: sin datos, reserva una voz vacía en * D_0040BC14 (fn_001CDC40) y la guarda en *out. Si no, prepara en un local (pila Xbox) una petición * de un disparo (tipo 8) con la posición c+0xB0, la vel */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

extern float D_003B1A7C, D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A68, D_003A82F4;
extern uint8_t D_00753130, D_0040BC00[], D_0040BC14[];

void fn_00148860(uint32_t d, uint32_t c, float g, float a, float b, float t, uint32_t out)
{
    XB_COV(574);
    XB_SIN_ENT("fn_00148860"); /* SINENT */
    uint32_t sp, l, p, v, n;
    x87_t f;
    if (!d) {
        U32(out, 0) = fn_001CDC40(XA(D_0040BC14));
        return;
    }
    sp = xb_pila_sp;
    l = xb_local(0x48);
    F32(l, 0) = D_003B1A7C;
    F32(l, 4) = D_003B1A7C;
    F32(l, 8) = D_003B1A7C;
    F32(l, 0x28) = D_003B1A7C;
    F32(l, 0x38) = D_003B1A78;
    p = c + 0xB0;
    F32(l, 0xC) = 0.0f;
    F32(l, 0x10) = 0.0f;
    F32(l, 0x14) = 0.0f;
    U32(l, 0x18) = 0;
    F32(l, 0x1C) = D_003B1A80;
    F32(l, 0x20) = D_003B1A80;
    F32(l, 0x24) = D_003B1A80;
    F32(l, 0x34) = 0.0f;
    F32(l, 0x3C) = D_003B1A74;
    U32(l, 0x40) = 0xFFFFFFFFu;
    U8(l, 0x44) = 0;
    U8(l, 0x45) = 0;
    U8(l, 0x46) = 0;
    v = U32(fn_001CA630(p, XA(D_0040BC00)), 8) + 0x3C;
    F32(l, 0) = F32(p, 0);
    F32(l, 4) = F32(p, 4);
    F32(l, 8) = F32(p, 8);
    U32(l, 0xC) = U32(v, 0);
    U32(l, 0x10) = U32(v, 4);
    U32(l, 0x14) = U32(v, 8);
    F32(l, 0x1C) = g;
    F32(l, 0x38) = a;
    F32(l, 0x3C) = b;
    U32(l, 0x18) = d;
    n = U32(d, 8);
    f = x87_ild(S32(n, 0x10));
    if (S32(n, 0x10) < 0) f = x87_add(f, x87_ld(D_003B1A68));
    U8(l, 0x45) = 1;
    F32(l, 0x24) = x87_f32(x87_mul(f, x87_ld(t)));
    U8(l, 0x44) = 8;
    if (D_00753130) F32(l, 0x38) = a * D_003A82F4;
    U32(out, 0) = fn_001CDC90(XA(D_0040BC14), l);
    xb_local_fin(sp);
}
