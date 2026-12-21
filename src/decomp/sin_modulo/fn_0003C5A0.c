/* 0x0003C5A0 — dibujo de una estela de partículas giratorias (edi = d: [d] = vértices (34F150 con 12 palabras), [d+4] = partículas de
 * 0x60 bytes, [d+8] = cuántas, [d+0x10] = malla para 1D80F0; s0 = tiempo t; cdecl). Color c99 = +0x40 de la primera partícula con xyz
 * limitado por [0x3A6D74] y w = 1. Por partícula viva ([+0x30] < t < [+0x34]): u = t − [+0x30]; P = (pos + vel·u) + [0x3FC2A0]·u²;
 * eje Q = +0x20 con w = frac((u + 1)·Q.w)·[0x3B1FDC]; giro 1CF611(eje, ángulo = Q.w·[0x3A1608]) por la traslación (P.x, max(P.y, P.w), P.z)
 * (1CF513), por la vista 0x4D6AB0, traspuesta, a c112 (34FC90 0x70), color a c96 (34FBE0 0x60) y 1D80F0(6, 0, malla).
 * Nativa del 18-dic (antes elevada, 1024 bytes). 1:1 con el desensamblado.
 * (21-dic) EN LOTE: con el dibujo propio, cada trozo se transforma en la CPU (nativo.c nat_escomb_pieza) y todos salen en un solo dibujo
 * con c112 = identidad; al final c112 queda con la matriz del último trozo, como en el original. Sin dibujo propio, un dibujo por trozo. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_001CF513(void);
extern void fn_001D7400(void);
int nat_escomb_ini(void); int nat_escomb_pieza(const float *m, uint32_t n); void nat_escomb_fin(void);
extern void fn_001CF611(void);
extern void fn_001D80F0(void);
extern void fn_0034F150(void);
extern void fn_0034FBE0(void);
extern void fn_0034FC90(void);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*q_uuu_t)(uint32_t, uint32_t, uint32_t);

#define FL(p, o) (*(xb_f32 *)((p) + (o)))
enum { C10 = 0x00, T20 = 0x10, D0 = 0x50, R110 = 0x90, EJE = 0xD0, TAM = 0xE0 };

static inline uint32_t fbits(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static inline float mn(float a, float b) { return a < b ? a : b; }
static inline float mx(float a, float b) { return a > b ? a : b; }

uint32_t fn_0003C5A0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1532);
    ((u_uuu_t)fn_0034F150)(0, U32(edi, 0), 0xCu);
    uint32_t p = U32(edi, 4);
    const uint32_t sp0 = xb_pila_sp, S = xb_local(TAM);
    uint8_t *s = (uint8_t *)xb_ea(S);
    memcpy(s + C10, (const void *)xb_ea(p + 0x40u), 16);
    float t; memcpy(&t, &a_s0, 4);
    ((void (*)(void))fn_001D7400)();      /* estado de RenderWare al día (lo hace 1D80F0 en cada dibujo) */
    const int lote = nat_escomb_ini();
    int hubo = 0;
    for (uint32_t i = 0; i < U32(edi, 8); i++, p += 0x60u) {
        if (!(F32(p, 0x34) > t) || !(t > F32(p, 0x30))) continue;
        const float u = t - F32(p, 0x30), u2 = u * u;
        float P[4];
        for (int k = 0; k < 4; k++) P[k] = (F32(p, 4 * k) + F32(p, 0x10 + 4 * k) * u) + F32(0x3FC2A0u, 4 * k) * u2;
        const float uno = F32(0x3B1A4Cu, 0);
        float w = (u + uno) * F32(p, 0x2C);
        w = (w - (float)(int32_t)w) * F32(0x3B1FDCu, 0);
        const float ang = w * F32(0x3A1608u, 0);
        FL(s, EJE + 0) = F32(p, 0x20); FL(s, EJE + 4) = F32(p, 0x24); FL(s, EJE + 8) = F32(p, 0x28);
        ((u_uuu_t)fn_001CF611)(S + EJE, S + R110, fbits(ang));
        for (int k = 0; k < 16; k++) FL(s, T20 + 4 * k) = (k % 5 == 0) ? uno : 0.f;
        FL(s, T20 + 0x30) = P[0]; FL(s, T20 + 0x34) = mx(P[1], P[3]); FL(s, T20 + 0x38) = P[2];
        ((q_uuu_t)fn_001CF513)(S + T20, S + R110, S + T20);
        ((q_uuu_t)fn_001CF513)(S + D0, S + T20, 0x4D6AB0u);
        float m[16];
        memcpy(m, s + D0, 64);
        for (int f = 0; f < 4; f++) for (int k = 0; k < 4; k++) FL(s, D0 + 16 * f + 4 * k) = m[4 * k + f];
        const float K = F32(0x3A6D74u, 0);
        FL(s, C10 + 8) = mn(FL(s, C10 + 8), K); FL(s, C10 + 4) = mn(FL(s, C10 + 4), K); FL(s, C10 + 0) = mn(FL(s, C10 + 0), K);
        FL(s, C10 + 12) = uno;
        if (lote && nat_escomb_pieza(m, U32(edi, 0x10))) { hubo = 1; continue; }
        ((u_uu_t)fn_0034FC90)(0x70u, S + D0);
        ((u_uu_t)fn_0034FBE0)(0x60u, S + C10);
        ((u_uuu_t)fn_001D80F0)(6u, 0u, U32(edi, 0x10));
    }
    if (lote) {
        if (hubo) {
            float ult[16];
            memcpy(ult, s + D0, 64);      /* la matriz del último trozo (traspuesta), para dejarla en c112 como el original */
            const float uno = F32(0x3B1A4Cu, 0);
            const float K = F32(0x3A6D74u, 0);
            FL(s, C10 + 8) = mn(FL(s, C10 + 8), K); FL(s, C10 + 4) = mn(FL(s, C10 + 4), K); FL(s, C10 + 0) = mn(FL(s, C10 + 0), K);
            FL(s, C10 + 12) = uno;
            for (int k = 0; k < 16; k++) FL(s, D0 + 4 * k) = (k % 5 == 0) ? 1.f : 0.f;
            ((u_uu_t)fn_0034FC90)(0x70u, S + D0);
            ((u_uu_t)fn_0034FBE0)(0x60u, S + C10);
            nat_escomb_fin();
            memcpy(s + D0, ult, 64);
            ((u_uu_t)fn_0034FC90)(0x70u, S + D0);
        } else nat_escomb_fin();
    }
    xb_local_fin(sp0);
    return U32(edi, 8);
}
