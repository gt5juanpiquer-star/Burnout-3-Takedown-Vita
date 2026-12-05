// @difftest args=eax:ptr,edi:ptr,xmm5:f32,s0:ptr,s1:u32 ret=void zonas=16 campos=a3+0xE124:idx,a3+0xE110:ptr cases=4000
/* 0x000441D0 — registra un rebote en el anillo de 400 muestras de o (índice en +0xE124; bloques de
 * 4 muestras de 0x20 bytes, cada bloque con 4 tiempos y 0x90 bytes, desde +0x10): guarda la
 * posición p y la velocidad v. Si la parábola con altura y0 y gravedad (+0x48 del objeto de +0xE110)
 * tiene discriminante > 0, calcula el tiempo de vuelo t = (√disc + vy)·(D_003B1A80/g), la altura
 * corregida y la nueva vy con el rozamiento +0x4C; guarda 't_muestra' en la tabla de tiempos.
 * Convención: p en EAX, v en EDI, y0 en XMM5, o y t_muestra en la pila (ret 8). */
/* NOMBRE: (sin nombre) — registra un rebote en el anillo de 400 muestras de o (índice en +0xE124; bloques de * 4 muestras de 0x20 bytes, cada bloque con 4 tiempos y 0x90 bytes, desde +0x10): guarda la * posición p y la velocidad v. Si la parábola con altura y0 y gr */
#include "decomp/decomp.h"

extern const float D_003B1A48, D_003B1A80, D_003B1A44;

void fn_000441D0(uint32_t p, uint32_t v, float y0, uint32_t o, uint32_t tm)
{
    XB_COV(187);
    XB_SIN_ENT("fn_000441D0"); /* SINENT */
    int32_t k = S32(o, 0xE124);
    uint32_t q = (uint32_t)k & 3, blk = (uint32_t)(k / 4) * 0x90 + o + 0x10, e = q * 0x20 + blk + 0x10, g;
    uint32_t a0, b0;
    float vy, disc, a1, a2, b1, b2, s, tt, m, z, r;
    U32(o, 0xE124) = (uint32_t)k + 1;
    if ((uint32_t)k + 1 == 400) U32(o, 0xE124) = 0;
    vy = F32(v, 4);
    if (0.0f > vy && 0.0f >= y0) vy = 0.0f - vy;
    g = U32(o, 0xE110);
    disc = vy * vy - F32(g, 0x48) * y0 * D_003B1A48;
    if (0.0f >= disc) {
        a1 = F32(p, 4); a2 = F32(p, 8); a0 = U32(p, 0);
        U32(e, 0) = a0;
        F32(e, 0xC) = a1;
        F32(e, 8) = a2;
        F32(e, 4) = a1;
        b1 = F32(v, 4); b0 = U32(v, 0); b2 = F32(v, 8);
        F32(e, 0x1C) = b1;
        F32(e, 0x14) = b1;
        F32(e, 0x18) = b2;
        U32(e, 0x10) = b0;
        U32(blk, q * 4) = tm;
        return;
    }
    g = U32(o, 0xE110);
    s = __builtin_sqrtf(disc);
    tt = (s + vy) * (D_003B1A80 / F32(g, 0x48));
    m = F32(g, 0x48) * tt;
    z = (0.0f - (m + vy) * F32(g, 0x4C)) - m;
    a2 = F32(p, 8); a1 = F32(p, 4); a0 = U32(p, 0);
    r = (a1 - y0) - z * tt;
    r = r - F32(g, 0x48) * D_003B1A44 * tt * tt;
    U32(e, 0) = a0;
    F32(e, 4) = a1;
    F32(e, 8) = a2;
    F32(e, 0xC) = r;
    b2 = F32(v, 8); b0 = U32(v, 0); b1 = F32(v, 4);
    F32(e, 0x18) = b2;
    F32(e, 0x14) = b1;
    F32(e, 0x1C) = z;
    U32(e, 0x10) = b0;
    U32(blk, q * 4) = tm;
}
