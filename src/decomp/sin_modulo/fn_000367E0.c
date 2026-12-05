// @difftest args=al:u8,s0:ptr,s1:ptr,s2:ptr,s3:u32,xmm5:f32 ret=void campos=a1+0x90:idx4,a1+0xE4:idx4,a1+0x48:idx,a1+0x5C:idx,a1+0x70:idx,a1+0x84:idx,a1+0x9C:idx,a1+0xB0:idx,a1+0xC4:idx,a1+0xD8:idx,a1+0x40:ptr,a1+0x54:ptr,a1+0x68:ptr,a1+0x7C:ptr,a1+0x94:ptr,a1+0xA8:ptr,a1+0xBC:ptr,a1+0xD0:ptr,a1+0xE8:ptr cases=4000
/* 0x000367E0 — como 0x000441D0 pero con cuatro anillos rotatorios por lado (o+0x40, o+0x94 si 'sel';
 * anillo actual en +0x50, entradas de 0x14: base, tamaño, índice, tiempo de vida, último t): guarda
 * el rebote (p, v) y, si la parábola tiene discriminante positivo y menor que (vida·g + vy)², su
 * corrección de altura y vy con rozamiento (+0x50/+0x54 del objeto de +0xE8). Convención: sel en
 * AL, y0 en XMM5, o, p, v y t en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — como 0x000441D0 pero con cuatro anillos rotatorios por lado (o+0x40, o+0x94 si 'sel'; * anillo actual en +0x50, entradas de 0x14: base, tamaño, índice, tiempo de vida, último t): guarda * el rebote (p, v) y, si la parábola tiene discriminan */
#include "decomp/decomp.h"

extern const float D_003B1A48, D_003B1A80, D_003B1A44;

void fn_000367E0(uint8_t sel, uint32_t o, uint32_t p, uint32_t v, uint32_t tm, float y0)
{
    XB_COV(169);
    XB_SIN_ENT("fn_000367E0"); /* SINENT */
    uint32_t r = o + (sel ? 0x94 : 0x40), ring, blk, e, q, g, a0, b0;
    int32_t k;
    float vy, disc, x, a1, a2, b1, b2, s, tt, m, z, rr, h;
    ring = r + S32(r, 0x50) * 0x14;
    k = S32(ring, 8);
    blk = (uint32_t)(k / 4) * 0x90 + U32(ring, 0);
    q = (uint32_t)k & 3;
    e = q * 0x20 + blk + 0x10;
    U32(ring, 8) = (uint32_t)k + 1;
    if ((uint32_t)k + 1 == U32(ring, 4)) U32(ring, 8) = 0;
    U32(r, 0x50) = (U32(r, 0x50) + 1) & 3;
    vy = F32(v, 4);
    if (0.0f > vy && 0.0f >= y0) vy = 0.0f - vy;
    g = U32(o, 0xE8);
    disc = vy * vy - F32(g, 0x50) * D_003B1A48 * y0;
    x = 0.0f;
    if (!(0.0f >= disc)) x = F32(ring, 0xC) * F32(g, 0x50) + vy;
    if (0.0f >= disc || disc >= x * x) {
        a1 = F32(p, 4); a0 = U32(p, 0); a2 = F32(p, 8);
        U32(e, 0) = a0;
        F32(e, 8) = a2;
        F32(e, 0xC) = a1;
        F32(e, 4) = a1;
        b1 = F32(v, 4); b2 = F32(v, 8); b0 = U32(v, 0);
        F32(e, 0x14) = b1;
        F32(e, 0x18) = b2;
        F32(e, 0x1C) = b1;
    } else {
        s = __builtin_sqrtf(disc);
        g = U32(o, 0xE8);
        tt = (s + vy) * (D_003B1A80 / F32(g, 0x50));
        m = F32(g, 0x50) * tt;
        z = (0.0f - (m + vy) * F32(g, 0x54)) - m;
        a2 = F32(p, 8); a1 = F32(p, 4);
        rr = (a1 - y0) - z * tt;
        h = F32(g, 0x50) * D_003B1A44;
        a0 = U32(p, 0);
        U32(e, 0) = a0;
        F32(e, 4) = a1;
        F32(e, 8) = a2;
        F32(e, 0xC) = rr - h * tt * tt;
        b2 = F32(v, 8); b1 = F32(v, 4); b0 = U32(v, 0);
        F32(e, 0x14) = b1;
        F32(e, 0x18) = b2;
        F32(e, 0x1C) = z;
    }
    U32(e, 0x10) = b0;
    U32(blk, q * 4) = tm;
    U32(ring, 0x10) = tm;
}
