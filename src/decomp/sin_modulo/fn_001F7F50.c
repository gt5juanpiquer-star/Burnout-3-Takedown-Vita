// @difftest args=s0:ptr,s1:ptr,s2:ptr,s3:idx4,s4:idx8 ret=void x87 finitos=1 calls=fn_002001B0:s0,s1:fx0.4.6:lee1.12|fn_001DBE30:s0,s1:st0:fx0.12.3:lee1.12|fn_00175D40:fs0:st0 mascara=fn_002001B0.0:0,fn_002001B0.1:0,fn_001DBE30.0:0,fn_001DBE30.1:0 campos=a0+0x28:fr-4_4,a0+0x2C:fr-4_4,a0+0x30:fr-4_4,a0+0x34:fr-4_4,a0+0x38:fr-4_4,a0+0x3C:fr-4_4,a0+0x40:fr-4_4,a0+0x44:fr-4_4,a0+0x48:fr-4_4,a0+0x4C:fr-4_4,a0+0x50:fr-4_4,a0+0x54:fr-4_4,a0+0x58:fr-4_4,a0+0x5C:fr-4_4,a0+0x60:fr-4_4,a0+0x64:fr-4_4,a0+0x68:fr-4_4,a0+0x6C:fr-4_4,a1+0x0:fr-4_4,a1+0x4:fr-4_4,a1+0x8:fr-4_4,a1+0xC:fr-4_4,a1+0x10:fr-4_4,a1+0x14:fr-4_4,a1+0x18:fr-4_4,a1+0x1C:fr-4_4,a1+0x20:fr-4_4,a1+0x24:fr-4_4,a1+0x28:fr-4_4 cases=3000 min=300
/* 0x001F7F50 — parámetros 3D de una voz (sonido de RenderWare Audio): con el oyente en ESI (a0), la fuente en EDI (a1) y la salida
 * en EBP (a2), d = fuente[0..2] − oyente[+0x28..+0x30] (floats en la pila) y su longitud aproximada con fn_002001B0. Según los bits
 * de a4 (byte bajo):
 *   2 (Doppler): si la longitud no es 0, n = normalizar(d) y s = n · (fuente[+0xC..] − oyente[+0x34..]) · oyente[+0x68], recortada a
 *     [0x36DF64, 0x3B1A98]; out[+4] = q / (q + s) con q = oyente[+0x6C] · 0x36DF60; si es 0, out[+4] = 1.
 *   1 (atenuación): 0 más allá de fuente[+0x28], 1 antes de fuente[+0x24]; en medio (R − l')/(t + R) con l' = l − [+0x24],
 *     R = [+0x28] − [+0x24] (al menos 0x3B1A5C si t < el doble 0x3B1CD0) y t = l' · oyente[+0x64].
 *   4 (panorama): w = normalizar(d.x, oyente[+0x50], d.z) — el original pisa d.y con oyente[+0x50] antes de normalizar — o
 *     oyente[+0x4C..+0x54] si los tres son 0; out[+0xC] y out[+0x10] = 0x3B1A44 − (w · eje) · 0x3B1A44 recortados a [0, 1];
 *     out[+8] = acos(clamp(w · oyente[+0x4C..], −1, 1)), o 0x3B1AF8 − acos si (w × eje) · oyente[+0x40..] > 0; con a3 = 2 o 3,
 *     out[+0xC] se reescala.
 * Cada operación en la x87 (precisión de 24 bits) en el mismo orden que el original. Convención: cdecl, 5 argumentos (la versión
 * elevada declaraba 9; los demás no se leen). El EAX de vuelta no lo usa nadie (1F7D40 → 20D4E0 lo trata como float). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

void fn_002001B0(uint32_t out, uint32_t v);

static inline x87_t ld_(uint32_t a) { return x87_ld(xb_u2f(U32(a, 0))); }
static inline uint32_t st_(x87_t x) { return lf_f2u(x87_f32d(x)); }

uint32_t fn_001F7F50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    XB_COV(4986);
    uint32_t sp0 = xb_pila_sp, b = xb_local(48), D = b, N = b + 12u, L = b + 24u, T = b + 28u;
    uint32_t esi = a0, edi = a1, ebp = a2, bl = a4 & 0xFFu;
    const x87_t c0 = ld_(0x003B1AA0u), c44 = ld_(0x003B1A44u), c4c = ld_(0x003B1A4Cu);
    (void)a5; (void)a6; (void)a7; (void)a8;
    xb_pila_sp = b - 16u;
    U32(D, 0) = st_(x87_sub(ld_(edi), ld_(esi + 0x28u)));
    U32(D, 4) = st_(x87_sub(ld_(edi + 4u), ld_(esi + 0x2Cu)));
    U32(D, 8) = st_(x87_sub(ld_(edi + 8u), ld_(esi + 0x30u)));
    fn_002001B0(L, D);
    if (bl & 2u) {
        if (ld_(L) == c0) U32(ebp, 4) = 0x3F800000u;
        else {
            x87_t v0, v1, v2, s, q;
            (void)fn_001DBE30(N, D);
            v0 = x87_sub(ld_(edi + 0xCu), ld_(esi + 0x34u));
            v1 = x87_sub(ld_(edi + 0x10u), ld_(esi + 0x38u));
            v2 = x87_sub(ld_(edi + 0x14u), ld_(esi + 0x3Cu));
            s = x87_add(x87_add(x87_mul(ld_(N + 4u), v1), x87_mul(ld_(N), v0)), x87_mul(ld_(N + 8u), v2));
            s = x87_mul(s, ld_(esi + 0x68u));
            if (s > ld_(0x003B1A98u)) s = ld_(0x003B1A98u);
            else if (s < ld_(0x0036DF64u)) s = ld_(0x0036DF64u);
            q = x87_mul(ld_(esi + 0x6Cu), ld_(0x0036DF60u));
            U32(ebp, 4) = st_(x87_div(q, x87_add(q, s)));
        }
    }
    if (bl & 1u) {
        x87_t l = ld_(L);
        if (l > ld_(edi + 0x28u)) U32(ebp, 0) = 0;
        else if (l < ld_(edi + 0x24u)) U32(ebp, 0) = 0x3F800000u;
        else {
            x87_t r, t;
            U32(L, 0) = st_(x87_sub(l, ld_(edi + 0x24u)));
            r = x87_sub(ld_(edi + 0x28u), ld_(edi + 0x24u));
            t = x87_mul(ld_(L), ld_(esi + 0x64u));
            U32(T, 0) = st_(t);
            if (t < lf_ldd(0x003B1CD0u) && r < ld_(0x003B1A5Cu)) r = ld_(0x003B1A5Cu);
            U32(ebp, 0) = st_(x87_div(x87_sub(r, ld_(L)), x87_add(ld_(T), r)));
        }
    }
    if (bl & 4u) {
        x87_t a, c, ac, cx, cy, cz;
        int cero = ld_(D) == c0;
        U32(D, 4) = U32(esi, 0x50u);
        if (cero && ld_(D + 4u) == c0 && ld_(D + 8u) == c0) { U32(D, 0) = U32(esi, 0x4Cu); U32(D, 4) = U32(esi, 0x50u); U32(D, 8) = U32(esi, 0x54u); }
        else (void)fn_001DBE30(D, D);
        a = x87_add(x87_add(x87_mul(ld_(D + 4u), ld_(esi + 0x5Cu)), x87_mul(ld_(D), ld_(esi + 0x58u))), x87_mul(ld_(D + 8u), ld_(esi + 0x60u)));
        a = x87_sub(c44, x87_mul(a, c44));
        if (a < c0) a = c0; else if (a > c4c) a = c4c;
        U32(ebp, 0xC) = st_(a);
        a = x87_add(x87_add(x87_mul(ld_(D + 4u), ld_(esi + 0x50u)), x87_mul(ld_(D), ld_(esi + 0x4Cu))), x87_mul(ld_(D + 8u), ld_(esi + 0x54u)));
        a = x87_sub(c44, x87_mul(a, c44));
        if (a < c0) a = c0; else if (a > c4c) a = c4c;
        U32(ebp, 0x10) = st_(a);
        c = x87_add(x87_add(x87_mul(ld_(D + 4u), ld_(esi + 0x50u)), x87_mul(ld_(D), ld_(esi + 0x4Cu))), x87_mul(ld_(D + 8u), ld_(esi + 0x54u)));
        U32(T, 0) = st_(c);
        if (c > c4c) U32(T, 0) = 0x3F800000u;
        else if (ld_(T) < ld_(0x003B1A80u)) U32(T, 0) = 0xBF800000u;
        ac = x87_ld(fn_00175D40(xb_u2f(U32(T, 0))));
        U32(ebp, 8) = st_(ac);
        cx = x87_sub(x87_mul(ld_(D + 4u), ld_(esi + 0x54u)), x87_mul(ld_(D + 8u), ld_(esi + 0x50u)));
        cy = x87_sub(x87_mul(ld_(D + 8u), ld_(esi + 0x4Cu)), x87_mul(ld_(D), ld_(esi + 0x54u)));
        cz = x87_sub(x87_mul(ld_(D), ld_(esi + 0x50u)), x87_mul(ld_(D + 4u), ld_(esi + 0x4Cu)));
        if (x87_add(x87_add(x87_mul(cy, ld_(esi + 0x44u)), x87_mul(cx, ld_(esi + 0x40u))), x87_mul(cz, ld_(esi + 0x48u))) > c0)
            U32(ebp, 8) = st_(x87_sub(ld_(0x003B1AF8u), ac));
        if (a3 == 2u) U32(ebp, 0xC) = st_(x87_add(x87_mul(x87_sub(ld_(ebp + 0xCu), c44), c0), c44));
        else if (a3 == 3u) U32(ebp, 0xC) = st_(x87_mul(x87_add(x87_sub(ld_(ebp + 0xCu), c44), c4c), c44));
    }
    xb_local_fin(sp0);
    return 0;
}
