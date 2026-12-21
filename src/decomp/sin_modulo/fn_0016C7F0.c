// @difftest args=esi:ptr ret=void enlazar=fn_00011610,fn_0016F340,fn_0003B270,fn_00013CD0 campos=a0+0x4A4:ptr,a0+0x4A0:ptr,a0+0x440:idx8,a0+0x441:u8,a0+0x442:u8 zonas=16 cases=3000 min=300 finitos=1
/* 0x0016C7F0 — IA: elige el hueco de la carretera hacia el que apuntar (FUN_0016C3F0 de reb3). esi = IA (a). Sobre la huella
 * del coche (+0x442 bajo .. +0x441 alto, +0x440 anchura) en el mapa de ocupación de 256 franjas (+0x140 bytes, ·K 0x3B1ADC; +0x240
 * s16, ·K 0x3B1AE4) busca el hueco libre a cada lado (T1 = derecha, recortado a 1..255; T2 = izquierda, a 0..254), suma la
 * ocupación de cada lado (+0x490/+0x494/+0x498/+0x49C), escoge el lado (+0x4AC = 1 o 2) y deja el punto objetivo en +0x460, la
 * dirección normalizada en +0x470, la distancia en +0x484 y la velocidad recomendada en +0x488. Si la huella ya está libre usa la
 * franja de fn_0016F340. Las ayudas de una instrucción (16C6B0, 16C6D0, 23CB0 = minss, 199F0 = maxss, 59A40 = +0xBC) van en línea.
 * El segundo bucle de la rama libre (franjas hi..hi+4) no se ejecuta nunca en el original (compara hi < hi + 4 y sale): se omite.
 * Nativa del 18-dic (antes elevada, 3378 bytes); 1:1 con el desensamblado. La elevada tenía un fallo en 0x16D152: no recogía el
 * XMM0 de 59A40 (velocidad del coche) y usaba el de antes, así que el objetivo con la carretera libre salía mal; la nativa lo arregla. Convención: esi en registro, sin pila (ret). */

#include <math.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011610(void);
extern void fn_0016F340(void);
extern void fn_0003B270(void);
extern void fn_00013CD0(void);
typedef uint32_t (*u_uuf_t)(uint32_t, uint32_t, float);
typedef uint32_t (*u_u_t)(uint32_t);
typedef uint8_t (*b_u_t)(uint32_t);
typedef float (*f_u_t)(uint32_t);

#define FP(p, o) (*(xb_f32 *)((p) + (o)))
#define UP(p, o) (*(xb_u32 *)((p) + (o)))
#define BP(p, o) (*(uint8_t *)((p) + (o)))
static inline void cp16(void *d, const void *o, int n) { (void)n; const uint32_t *q = (const uint32_t *)o; uint32_t *w = (uint32_t *)d; w[0] = q[0]; w[1] = q[1]; w[2] = q[2]; w[3] = q[3]; }
static inline float K(uint32_t a) { return F32(a, 0); }
static inline float minss(float a, float b) { return a < b ? a : b; }
static inline float maxss(float a, float b) { return a > b ? a : b; }
static inline int32_t acota(int32_t v, int32_t lo, int32_t hi) { v = lo > v ? lo : v; return v > hi ? hi : v; }      /* pcmpgtd/pand/pandn/por del original */

uint32_t fn_0016C7F0(uint32_t esi)
{
    XB_COV(3461);
    const uint32_t sp0 = xb_pila_sp, S = xb_local(0x70);
    uint8_t *a = (uint8_t *)xb_ea(esi), *s = (uint8_t *)xb_ea(S);
    const float k3 = K(0x3B1ADCu), k4 = K(0x3B1AE4u), k70 = K(0x3B1A70u);
#define FR(i) ((float)(int32_t)BP(a, (uint32_t)(i) + 0x140u) * k3)                 /* fn_0016C6B0 */
#define FS(i) ((float)(int32_t)*(xb_s16 *)(a + 0x240 + 2 * (i)) * k4)              /* fn_0016C6D0 */
    int32_t st1c = 0, t48, t50;
    uint32_t g = UP(a, 0x4A4);

    if (U32(g, 0x1BFC) == 0 && (U32(g, 0x1BF8) == 1 || U32(g, 0x1BF8) == 2)) st1c = (int32_t)U32(g, 0x1BF4);
    FP(a, 0x494) = 0.f; FP(a, 0x490) = 0.f; BP(a, 0x4AC) = 0x10;
    float m1, m2;
    {
        int32_t i = BP(a, 0x442);
        m1 = FR(i); m2 = FS(i);
        for (i++; i <= (int32_t)BP(a, 0x441); i++) { m1 = minss(m1, FR(i)); m2 = minss(m2, FS(i)); }
    }
    if (K(0x3B1A50u) > m1) {
        const int32_t lo = BP(a, 0x442), hi = BP(a, 0x441), n = BP(a, 0x440);
        const float k74 = K(0x3A6D74u);
        float th0 = m1 - k74, x1 = th0, x6 = m1, x0, th, v18;
        int32_t e = lo, c, T1, T2, d, b;
        if (0.f > x1) x1 = 0.f;
        if (e <= 0xFF) {
            c = e - n;
            for (;;) {
                x0 = FR(e);
                if (c > hi) { if (x1 > x0) { e--; break; } }
                else { if (x1 > x0) { if (!(x0 >= m1)) break; goto sig; } }
                if (x0 >= x6) x1 = x0 - k74;
                x6 = x0;
            sig:
                e++; c++;
                if (e > 0xFF) break;
            }
        }
        c = e;
        if (e > lo) {
            for (;;) {
                if (x1 > FR(c)) { c++; break; }
                c--;
                if (!(c > (int32_t)BP(a, 0x442))) break;
            }
        }
        T1 = acota((e + c) / 2, 1, 0xFF);
        t48 = T1;
        v18 = m1;
        th = (0.f > th0) ? 0.f : th0;
        d = hi;
        b = n + hi;
        for (;;) {      /* izquierda: de hi hacia abajo */
            if (b >= (int32_t)BP(a, 0x442)) {
                if (th > FR(d)) { if (FR(d) >= m1) goto baja; break; }
            } else {
                if (th > FR(d)) { d++; break; }
            }
            if (FR(d) >= v18) th = FR(d) - k74;
            v18 = FR(d);
        baja:
            d--; b--;
            if (d < 0) break;
        }
        b = d;
        if (d < hi) {
            for (;;) {
                if (th > FR(b)) { b--; break; }
                b++;
                if (!(b < (int32_t)BP(a, 0x441))) break;
            }
        }
        T2 = acota((b + d) / 2, 0, 0xFE);
        t50 = T2;
        FP(a, 0x490) = 0.f;
        {
            int32_t k = T1;
            for (int32_t j = 0; j < (int32_t)BP(a, 0x440); j++, k--) FP(a, 0x490) = (k70 - FR(k)) + FP(a, 0x490);
        }
        const float cnt = (float)(int32_t)BP(a, 0x440), inv = K(0x3B1A4Cu) / cnt;
        const float x18 = inv * FP(a, 0x490);
        FP(a, 0x490) = x18;
        FP(a, 0x498) = 0.f;
        for (int32_t j = lo; j <= T1; j++) if (K(0x3B1A48u) > FR(j)) FP(a, 0x498) = (k70 - FR(j)) + FP(a, 0x498);
        FP(a, 0x494) = 0.f;
        for (int32_t j = 0; j < (int32_t)BP(a, 0x440); j++) FP(a, 0x494) = (k70 - FR(T2 + j)) + FP(a, 0x494);
        const float x20 = FP(a, 0x494) * inv;
        FP(a, 0x494) = x20;
        FP(a, 0x49C) = 0.f;
        for (int32_t j = hi; j >= T2; j--) if (K(0x3B1A48u) > FR(j)) FP(a, 0x49C) = (k70 - FR(j)) + FP(a, 0x49C);
        const float R = FP(a, 0x498) + x18, L = x20 + FP(a, 0x49C);
        float acc = 0.f, med;
        {
            const int32_t nn = BP(a, 0x440);
            for (int32_t j = 0; j < nn; j++) {
                const int8_t t = (int8_t)BP(a, 0x40 + lo + j);
                if (t > 1 && t < 5) acc = (k70 - FR(lo + j)) + acc;
            }
        }
        med = acc / (cnt * k70);
        {
            int lado;      /* 1 = hacia T1, 2 = hacia T2 */
            if (!(x20 == k70) && (st1c == 4 || x18 == k70)) lado = 2;
            else if (hi == T1) lado = 2;
            else if (!(x18 == k70) && (st1c == 2 || x20 == k70)) lado = 1;
            else if (lo == T2) lado = 1;
            else lado = (L > R) ? 1 : 2;
            const int32_t idx = (lado == 1) ? T1 - hi : T2 - lo;
            const uint32_t r = ((u_uuf_t)fn_00011610)(S + 0x30u, UP(a, 0x4A4) + 0x1AE0u, (float)idx * k74);
            cp16(a + 0x460, (const void *)xb_ea(r), 16);
            BP(a, 0x4AC) = (uint8_t)lado;
        }
        {
            const float mx = maxss(5.0f, (m2 / K(0x47A570u)) * K(0x3B1A48u));      /* fn_000199F0(5, x) */
            const uint32_t car = U32(UP(a, 0x4A4), 0x2440);
            cp16(s + 0x30, (const void *)xb_ea(U32(car, 0x204) + 0x30u), 16);
            const uint32_t r = ((u_uuf_t)fn_00011610)(S + 0x60u, UP(a, 0x4A4) + 0x1AD0u, mx);
            const uint8_t *q = (const uint8_t *)xb_ea(r);
            for (int k = 0; k < 4; k++) FP(a, 0x460 + 4 * k) = FP(a, 0x460 + 4 * k) + (FP(q, 4 * k) + FP(s, 0x30 + 4 * k));
        }
        {
            const int32_t q4 = (hi - lo) / 4, fin = hi - q4;
            float v = K(0x3A2BC8u);
            int32_t j = lo + q4;
            if (j < fin) {
                for (; j < fin; j++) {
                    if (!(K(0x3B1A78u) > FP(a, 0x48C)) && BP(a, 0x40 + j) == 6) continue;
                    v = minss(v, FS(j));
                }
                if (K(0x3A82F4u) > v) { UP(a, 0x488) = U32(0x47A55Cu, 0); goto fin_; }
                if (K(0x3A7D10u) > v) { UP(a, 0x488) = U32(0x47A560u, 0); goto fin_; }
                if (K(0x3A7D24u) > v) { UP(a, 0x488) = U32(0x47A564u, 0); goto fin_; }
            }
            if (med > K(0x3A6D80u)) UP(a, 0x488) = (med > K(0x3A6D78u)) ? U32(0x47A568u, 0) : U32(0x47A56Cu, 0);
            else UP(a, 0x488) = U32(UP(a, 0x4A0), 0x1D0);
        }
    } else {      /* huella libre: franja de fn_0016F340 */
        const int32_t r = (int32_t)((u_u_t)fn_0016F340)(esi);
        const float k74 = K(0x3A6D74u);
        st1c = r;
        uint32_t q = ((u_uuf_t)fn_00011610)(S + 0x60u, UP(a, 0x4A4) + 0x1AE0u, (float)(r - 0x80) * k74);
        cp16(a + 0x460, (const void *)xb_ea(q), 16);
        {
            const uint32_t h = UP(a, 0x4A0), gg = UP(a, 0x4A4), car = U32(gg, 0x2440);
            float f = F32(car, 0xBC);
            if (!(U32(h, 0x1FC) == 0 && U32(h, 0x1F8) != 0)) f = f * K(0x3B1A50u);
            q = ((u_uuf_t)fn_00011610)(S + 0x60u, gg + 0x1AD0u, f);
            const uint8_t *qq = (const uint8_t *)xb_ea(q), *pos = (const uint8_t *)xb_ea(U32(car, 0x204) + 0x30u);
            cp16(s + 0x50, pos, 16);
            for (int k = 0; k < 4; k++) FP(a, 0x460 + 4 * k) = FP(s, 0x50 + 4 * k) + (FP(qq, 4 * k) + FP(a, 0x460 + 4 * k));
        }
        for (int32_t e = BP(a, 0x442); e >= (int32_t)BP(a, 0x442) - 4; e--) {
            if (e < 0) continue;
            if (K(0x3B1A4Cu) > FR(e)) {
                FP(a, 0x494) = K(0x3B1A4Cu);
                if (r < (int32_t)BP(a, 0x442)) {
                    const uint32_t gg = UP(a, 0x4A4), car = U32(gg, 0x2440);
                    cp16(s + 0x50, (const void *)xb_ea(U32(car, 0x204) + 0x30u), 16);
                    q = ((u_uuf_t)fn_00011610)(S + 0x60u, gg + 0x1AD0u, F32(car, 0xBC) * K(0x3A82F4u));
                    const uint8_t *qq = (const uint8_t *)xb_ea(q);
                    for (int k = 0; k < 4; k++) FP(a, 0x460 + 4 * k) = FP(s, 0x50 + 4 * k) + FP(qq, 4 * k);
                }
            }
        }
        t48 = r; t50 = r;
        {
            const int32_t hi = BP(a, 0x441), lo = BP(a, 0x442), q4 = (hi - lo) / 4, fin = hi - q4;
            float v = K(0x3A2BC8u);
            int32_t j = lo + q4;
            if (j < fin) {
                for (; j < fin; j++) {
                    if (!(K(0x3B1A78u) > FP(a, 0x48C)) && BP(a, 0x40 + j) == 6) continue;
                    v = minss(v, FS(j));
                }
                if (K(0x3A82F4u) > v) { UP(a, 0x488) = U32(0x47A55Cu, 0); goto fin_; }
                if (K(0x3A7D10u) > v) { UP(a, 0x488) = U32(0x47A560u, 0); goto fin_; }
                if (K(0x3A7D24u) > v) { UP(a, 0x488) = U32(0x47A564u, 0); goto fin_; }
            }
            UP(a, 0x488) = U32(UP(a, 0x4A0), 0x1D0);
        }
    }
fin_:
    {
        const uint32_t car = U32(UP(a, 0x4A4), 0x2440);
        const uint8_t *pos = (const uint8_t *)xb_ea(U32(car, 0x204) + 0x30u);
        cp16(s + 0x30, pos, 16);
        for (int k = 0; k < 4; k++) FP(a, 0x470 + 4 * k) = FP(a, 0x460 + 4 * k) - FP(s, 0x30 + 4 * k);
        if (((b_u_t)fn_0003B270)(esi + 0x470u)) cp16(a + 0x470, (const void *)xb_ea(U32(U32(UP(a, 0x4A4), 0x2440), 0x204) + 0x20u), 16);
        {
            const uint32_t cb = U32(UP(a, 0x4A4), 0x2440);
            if (F32(cb, 0xBC) > K(0x3B1A4Cu)) {
                FP(s, 0x30) = ((f_u_t)fn_00013CD0)(esi + 0x470u);
                FP(a, 0x484) = FP(s, 0x30) / F32(cb, 0xBC);
            } else FP(a, 0x484) = ((f_u_t)fn_00013CD0)(esi + 0x470u);
        }
        {
            float x = FP(a, 0x470), y = FP(a, 0x474), z = FP(a, 0x478);
            const float l = sqrtf((x * x + y * y) + z * z), f = K(0x38364Cu) / l;
            for (int k = 0; k < 4; k++) FP(a, 0x470 + 4 * k) = FP(a, 0x470 + 4 * k) * f;
        }
        BP(a, 0x4AE) = (uint8_t)t48;
        BP(a, 0x4AD) = (uint8_t)t50;
    }
#undef FR
#undef FS
    xb_local_fin(sp0);
    return 0;
}
