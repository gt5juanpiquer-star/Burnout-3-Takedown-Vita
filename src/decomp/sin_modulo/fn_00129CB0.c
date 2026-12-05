// @difftest args=s0:ptr,xmm3:f32 ret=void calls=fn_000116E0:ecx,s0,s1:pop:esc1.64|fn_001293E0:edi,esi|fn_0014DE90:eax,s0,s1,s2:pop|fn_0014EE40:eax,xmm0:f32,edx mascara=fn_000116E0.1:0 campos=a0+0x14:ptr,a0+0x18:ptr,a0+0x10:ptr cases=6000 min=300 finitos=1
/* 0x00129CB0 — actualiza el estado del coche/modelo o con el valor t (XMM3, oculto) acotado a
 * [0, D_003B1A4C]: marca +0x14→+0x101B, calcula el mínimo de la componente y del vector (fila
 * +0xA0 + 64·D_003EC394 de +0x18) frente a su versión escalada por una máscara según el modo (+0x38),
 * suma t·D_003B1AF0 a +0x1010, resta t a +0x8F4 (con suelo en ese mínimo) y lo copia a +0x8B4.
 * Con q = +0x8F4 / (+0x264 de +0x18) actualiza la primera pieza con el valor 0 y la primera con el
 * valor 1 de la tabla +0xAC4 (matriz con fn_000116E0, copia a +0x940, marca +0x101C), recalcula las
 * matrices 7 y 6 (fn_001293E0) y, si t > D_003B1AA0, lanza el sonido (fn_0014DE90, fn_0014EE40).
 * Los objetos +0x14 y +0x18 pueden solaparse: cada campo se relee tras cada escritura (barreras).
 * Convención: o en la pila (cdecl con ebp), t en XMM3 (oculto). */
/* NOMBRE: (sin nombre) — actualiza el estado del coche/modelo o con el valor t (XMM3, oculto) acotado a * [0, D_003B1A4C]: marca +0x14→+0x101B, calcula el mínimo de la componente y del vector (fila * +0xA0 + 64·D_003EC394 de +0x18) frente a su versión escalada por  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define BAR() __asm__ volatile("" ::: "memory")

typedef union { float f; uint32_t u; } fu_t;

static int32_t buscar(uint32_t o, uint32_t key)
{
    uint32_t g;
    int32_t n, i;
    BAR();
    g = U32(o, 0x18);
    n = S8(g, 0xC);
    for (i = 0; i < n; i++) {
        BAR();
        if (U32(g, 0xAC4 + 4 * (uint32_t)i) == key) return i;
    }
    return -1;
}

static void pieza(uint32_t o, uint32_t key, float q)
{
    int32_t i = buscar(o, key);
    uint32_t c, s, d, g, sp, l, k;
    uint8_t b;
    if (i < 0) return;
    BAR();
    c = U32(o, 0x14);
    b = U8(c, (uint32_t)i + 0x4B2);
    if (!(b == 0 || b == 1)) return;
    s = (uint32_t)i << 7;
    BAR();
    g = U32(o, 0x18);
    F32(c, s + 0xC74) = F32(g, s + 0x2E4) * q;
    BAR();
    c = U32(o, 0x14);
    BAR();
    g = U32(o, 0x18);
    sp = xb_pila_sp;
    l = xb_local(64);
    fn_000116E0(g + s + 0x7B0, l, s + c + 0xC40);
    BAR();
    d = U32(o, 0x14) + s + 0x940;
    for (k = 0; k < 64; k += 16) {
        uint32_t a0 = U32(l, k), a1 = U32(l, k + 4), a2 = U32(l, k + 8), a3 = U32(l, k + 12);
        U32(d, k) = a0; U32(d, k + 4) = a1; U32(d, k + 8) = a2; U32(d, k + 12) = a3;
    }
    xb_local_fin(sp);
    BAR();
    i = buscar(o, key);
    if (i >= 0) {
        BAR();
        U8(U32(o, 0x14), (uint32_t)i + 0x101C) = 1;
    }
}

void fn_00129CB0(uint32_t o, float t)
{
    XB_COV(470);
    XB_SIN_ENT("fn_00129CB0"); /* SINENT */
    float one = F32(0x003B1A4C, 0);
    float c1, c2, m, v1, p1, q, r, tmp, v;
    uint32_t v_addr, mode, mask, c;
    fu_t u;

    c1 = t > 0.0f ? t : 0.0f;
    c1 = c1 < one ? c1 : one;
    c2 = c1;

    U8(U32(o, 0x14), 0x101B) = 1;
    BAR();
    v_addr = (U32(0x003EC394, 0) << 6) + U32(o, 0x18) + 0xA0;
    v1 = F32(v_addr, 4);
    mode = U32(o, 0x38);
    if (mode == 0) mask = 0x0040B2C0;
    else if (mode == 1) mask = 0x0040B300;
    else if (mode == 2) mask = 0x0040B2C0;
    else mask = 0x0040B360;
    p1 = v1 * F32(mask, 4);
    m = p1 < v1 ? p1 : v1;

    c = U32(o, 0x14);
    F32(c, 0x1010) = c2 * F32(0x003B1AF0, 0) + F32(c, 0x1010);
    BAR();
    c = U32(o, 0x14);
    tmp = F32(c, 0x8F4) - c2;
    r = tmp > m ? tmp : m;
    BAR();
    c = U32(o, 0x14);
    F32(c, 0x8F4) = r;
    BAR();
    c = U32(o, 0x14);
    F32(c, 0x8B4) = r;
    BAR();

    q = F32(U32(o, 0x14), 0x8F4) / F32(U32(o, 0x18), 0x264);

    pieza(o, 0, q);
    pieza(o, 1, q);

    fn_001293E0(o, 7);
    fn_001293E0(o, 6);

    if (c1 > F32(0x003B1AA0, 0)) {
        uint32_t p = U32(o, 0x10) + 0x30;
        v = c1 * F32(0x003B1C44, 0);
        if (U32(0x0040FEC0, 0) != 0) {
            if (v > F32(0x0040FBDC, 0)) {
                u.f = v;
                fn_0014DE90(0x0040F640, p, u.u, 0);
            }
            fn_0014EE40(0x0040F640, v, p);
        }
    }
}
