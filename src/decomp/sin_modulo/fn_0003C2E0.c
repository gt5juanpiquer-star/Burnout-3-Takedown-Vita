// @difftest args=eax:ptr,ecx:ptr,edx:ptr,edi:ptr,xmm5:f32,s0:ptr,s1:u32,s2:f32 ret=void campos=a1+0xC:idx8,a1+0x4:ptr globales=D_003FC2B0:u32*4 cases=4000
/* 0x0003C2E0 — añade una chispa al anillo r (entradas de 0x60; base +4, tamaño +8, índice +0xC):
 * posición p, velocidad v (con vy reflejada si baja por debajo del suelo y0), altura y vy
 * corregidas por la parábola de rebote (constantes D_003B1E84..94, D_00387824) cuando el
 * discriminante es positivo y menor que (vy − D_003B1E90)², color w, t, vida y vida + D_003B1A50 y
 * escala s·D_003FC2B0 (mulps, cuarta componente 1). Convención: p en EAX, r en ECX, v en EDX, w en
 * EDI, y0 en XMM5; s, t y vida en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — añade una chispa al anillo r (entradas de 0x60; base +4, tamaño +8, índice +0xC): * posición p, velocidad v (con vy reflejada si baja por debajo del suelo y0), altura y vy * corregidas por la parábola de rebote (constantes D_003B1E84..94, D */
#include "decomp/decomp.h"

extern const float D_003B1E94, D_003B1E90, D_003B1E8C, D_003B1E88, D_003B1E84, D_00387824, D_003B1A50,
    D_003B1A4C;
extern float D_003FC2B0[4];

void fn_0003C2E0(uint32_t p, uint32_t r, uint32_t v, uint32_t w, float y0, uint32_t s, uint32_t t, float vida)
{
    XB_COV(181);
    XB_SIN_ENT("fn_0003C2E0"); /* SINENT */
    uint32_t e = S32(r, 0xC) * 0x60 + U32(r, 4), a0, b0, k;
    float vy = F32(v, 4), disc, a1, a2, b1, b2, x, t2, m, z, rr, uno, s0, s1, s2;
    if (0.0f > vy && 0.0f >= y0) vy = 0.0f - vy;
    disc = vy * vy - y0 * D_003B1E94;
    a0 = U32(p, 0); a1 = F32(p, 4); a2 = F32(p, 8);
    U32(e, 0) = a0;
    F32(e, 4) = a1;
    F32(e, 8) = a2;
    F32(e, 0xC) = 0.0f;
    b0 = U32(v, 0); b2 = F32(v, 8); b1 = F32(v, 4);
    U32(e, 0x10) = b0;
    F32(e, 0x14) = b1;
    F32(e, 0x18) = b2;
    F32(e, 0x1C) = 0.0f;
    x = vy - D_003B1E90;
    if (0.0f >= disc || disc >= x * x) {
        U32(e, 0xC) = U32(p, 4);
        U32(e, 0x1C) = U32(v, 4);
    } else {
        t2 = (__builtin_sqrtf(disc) + vy) * D_003B1E8C;
        m = t2 * D_00387824;
        z = (m + vy) * D_003B1E88 - m;
        rr = (F32(p, 4) - y0) - z * t2;
        rr = rr - t2 * t2 * D_003B1E84;
        F32(e, 0xC) = rr;
        F32(e, 0x1C) = z;
    }
    U32(e, 0x20) = U32(w, 0);
    U32(e, 0x24) = U32(w, 4);
    U32(e, 0x28) = U32(w, 8);
    U32(e, 0x2C) = t;
    F32(e, 0x30) = vida;
    F32(e, 0x34) = vida + D_003B1A50;
    s0 = F32(s, 0) * D_003FC2B0[0];
    s1 = F32(s, 4) * D_003FC2B0[1];
    s2 = F32(s, 8) * D_003FC2B0[2];
    uno = D_003B1A4C;
    F32(e, 0x40) = s0;
    F32(e, 0x44) = s1;
    F32(e, 0x48) = s2;
    F32(e, 0x4C) = uno;
    F32(e, 0x50) = uno;
    k = U32(r, 0xC) + 1;
    U32(r, 0xC) = k;
    if (k == U32(r, 8)) U32(r, 0xC) = 0;
}
