/* 0x00109930 — paso de integración de un sólido rígido (ECX = sólido, a_s0 = dt), 65 llamadas por fotograma en carrera.
 * G = vector 0x40AC70 · (K, masa +0x1F0, K, ·) (gravedad por la masa en Y). Sin contacto (+0x210 = 0) y tipo +0x215 ≠ 6:
 * fuerza +0xF0 += G; si no, fn_00106960 con el punto (matriz +0x204: fila 1 · +0x1F4 + posición) y el par sale en +0x100.
 * Reinicio (+0x20E): velocidades, momentos y acumuladores a 0. Integra: momento lineal +0x110 += F·dt, angular +0x120 += τ·dt;
 * velocidad +0xB0 = +0xB0 + p/m (X, Y, Z; Y recortada a 0x3A1DC0); L +0xE0 += +0x120; ω +0xD0 = I⁻¹ (+0x40/+0x50/+0x60) · L;
 * si |ω|² > 0x3A37CC se normaliza (fn_00011640) y se escala por K/|ω|·0x3A2CE8, y L por 0x3A6D78. Posición += v·dt;
 * filas de la matriz −= fila × (ω·dt); fn_000FF670 la ortonormaliza; posición += +0x130. I⁻¹ del mundo = R·I⁻¹cuerpo·Rᵀ con
 * fn_00109410 dos veces; copia de la matriz en +0x70 (fn_00040CF0) y fn_00100080 con la velocidad.
 * Mismas operaciones y orden que el SSE (carril 3 incluido). El marco de pila Xbox está en las MISMAS direcciones que el de la
 * versión elevada: dos locales tienen el carril 3 sin inicializar (dt en S+0x8C, escala en S+0x2C) y así se lee lo mismo.
 * Devuelve EAX = dirección del local de la velocidad, como el x86. Convención: sólido en ECX, dt en la pila (ret 4).
 * 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include <math.h>

typedef void (*v_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*v_u_t)(uint32_t);
typedef void (*v_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef void (*v_uu_t)(uint32_t, uint32_t);
extern void fn_00106960(void);
extern void fn_00011640(void);
extern void fn_000FF670(void);
extern void fn_00109410(void);
extern void fn_00040CF0(void);
extern void fn_00100080(void);

static inline void cp16_(uint32_t d, uint32_t s) { int k; for (k = 0; k < 4; k++) U32(d, k * 4) = U32(s, k * 4); }
static inline void cero16_(uint32_t d) { int k; for (k = 0; k < 4; k++) U32(d, k * 4) = 0; }
/* fila −= fila × w  (cruz con los barajados 0xC9/0xD2; carril 3 = r3·w3 − r3·w3) */
static inline void rot_(uint32_t r, const float *w)
{
    float r0 = F32(r, 0), r1 = F32(r, 4), r2 = F32(r, 8), r3 = F32(r, 12);
    float c0 = r1 * w[2] - r2 * w[1], c1 = r2 * w[0] - r0 * w[2], c2 = r0 * w[1] - r1 * w[0], c3 = r3 * w[3] - r3 * w[3];
    F32(r, 0) = r0 - c0; F32(r, 4) = r1 - c1; F32(r, 8) = r2 - c2; F32(r, 12) = r3 - c3;
}

uint32_t fn_00109930(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3029);
    uint32_t sp0 = xb_pila_sp, lf_base = xb_local(384), esp0, ebpv, S, b = ecx, m, k;
    float dt[4], w[4], x;
    esp0 = lf_base + 384 - 8;
    P_U32(esp0, 0) = 0; P_U32(esp0, 4) = a_s0;
    ebpv = esp0 - 4; P_U32(ebpv, 0) = 0;                       /* push ebp (0 en la elevada) */
    S = ((ebpv & ~15u) - 0xE4u) - 12u;                          /* esp tras push ebx/esi/edi */
    P_U32(S, 8) = b; P_U32(S, 4) = 0; P_U32(S, 0) = 0;
    U32(S, 0x30) = U32(0x0040AC70u, 0); U32(S, 0x34) = U32(0x0040AC74u, 0);
    U32(S, 0x38) = U32(0x0040AC78u, 0); U32(S, 0x3C) = U32(0x0040AC7Cu, 0);
    F32(S, 0x80) = F32(S, 0x84) = F32(S, 0x88) = xb_u2f(a_s0);
    if (U8(b, 0x211)) U8(b, 0x20E) = 0;
    F32(S, 0x20) = F32(0x003B1A4Cu, 0); F32(S, 0x28) = F32(0x003B1A4Cu, 0); F32(S, 0x24) = F32(b, 0x1F0);
    for (k = 0; k < 4; k++) F32(S, 0x30 + k * 4) = F32(S, 0x30 + k * 4) * F32(S, 0x20 + k * 4);
    if (!U8(b, 0x210) && U8(b, 0x215) != 6u) {
        for (k = 0; k < 4; k++) F32(b, 0xF0 + k * 4) = F32(b, 0xF0 + k * 4) + F32(S, 0x30 + k * 4);
    } else {
        float s = F32(b, 0x1F4), q[4];
        m = U32(b, 0x204);
        F32(S, 0x14) = s;
        for (k = 0; k < 4; k++) q[k] = F32(m, 0x10 + k * 4) * s + F32(m, 0x30 + k * 4);
        for (k = 0; k < 4; k++) F32(b, 0xF0 + k * 4) = F32(b, 0xF0 + k * 4) + F32(S, 0x30 + k * 4);
        P_U32(S - 4, 0) = S + 0x30; P_U32(S - 8, 0) = S + 0x20; P_U32(S - 12, 0) = S + 0x70;
        for (k = 0; k < 4; k++) F32(S, 0x20 + k * 4) = q[k];
        xb_pila_sp = S - 12 - 16;
        ((v_uuuu_t)fn_00106960)(b, S + 0x70, S + 0x20, S + 0x30);
        for (k = 0; k < 4; k++) F32(b, 0x100 + k * 4) = F32(b, 0x100 + k * 4) + F32(S, 0x70 + k * 4);
    }
    if (U8(b, 0x20E)) {
        cero16_(b + 0xD0); cero16_(b + 0xE0); cero16_(b + 0xB0);
        cp16_(b + 0xC0, U32(b, 0x204) + 0x20u);
        cero16_(b + 0xF0); cero16_(b + 0x100); cero16_(b + 0x110); cero16_(b + 0x120); cero16_(b + 0x130);
        F32(b, 0x194) = 0.f; U32(b, 0x198) = 0; U8(b, 0x212) = 0; U8(b, 0x213) = 0;
    }
    for (k = 0; k < 4; k++) dt[k] = F32(S, 0x80 + k * 4);
    for (k = 0; k < 4; k++) {
        float f = F32(b, 0xF0 + k * 4) * dt[k], t = F32(b, 0x100 + k * 4) * dt[k];
        F32(b, 0x110 + k * 4) = F32(b, 0x110 + k * 4) + f;
        F32(b, 0xF0 + k * 4) = 0.f;
        F32(b, 0x120 + k * 4) = F32(b, 0x120 + k * 4) + t;
    }
    x = F32(b, 0x1F0);
    F32(S, 0x14) = x;
    for (k = 0; k < 4; k++) F32(S, 0x20 + k * 4) = F32(b, 0xB0 + k * 4) + F32(b, 0x110 + k * 4) / x;
    cero16_(b + 0x100);
    F32(b, 0xB0) = F32(S, 0x20); F32(b, 0xB4) = F32(S, 0x24); F32(b, 0xB8) = F32(S, 0x28);
    cp16_(S + 0x20, b + 0xB0);
    cero16_(S + 0x70); cero16_(b + 0x110);
    if (F32(S, 0x24) > F32(0x003A1DC0u, 0)) {
        F32(b, 0xB4) = F32(0x003A1DC0u, 0); F32(b, 0xB0) = F32(S, 0x20); F32(b, 0xB8) = F32(S, 0x28);
    }
    for (k = 0; k < 4; k++) F32(b, 0xE0 + k * 4) = F32(b, 0xE0 + k * 4) + F32(b, 0x120 + k * 4);
    cero16_(b + 0x120);
    {
        float l0 = F32(b, 0xE0), l1 = F32(b, 0xE4), l2 = F32(b, 0xE8);
        F32(S, 0x18) = l0; F32(S, 0x1C) = l1; F32(S, 0x14) = l2;
        for (k = 0; k < 4; k++) {
            float a1 = F32(b, 0x60 + k * 4) * l2, a3 = F32(b, 0x50 + k * 4) * l1, a4 = F32(b, 0x40 + k * 4) * l0;
            F32(b, 0xD0 + k * 4) = (a4 + a3) + a1;
        }
    }
    {
        float q0 = F32(b, 0xD0) * F32(b, 0xD0), q1 = F32(b, 0xD4) * F32(b, 0xD4), q2 = F32(b, 0xD8) * F32(b, 0xD8), s = (q0 + q1) + q2;
        F32(S, 0x14) = s;
        if (s > F32(0x003A37CCu, 0)) {
            float r, e;
            xb_pila_sp = S - 16;
            ((v_u_t)fn_00011640)(b + 0xD0u);
            s = F32(S, 0x14);
            F32(S, 0x18) = s;
            r = sqrtf(s);
            F32(S, 0x1C) = r;
            e = (F32(0x003B1A4Cu, 0) / r) * F32(0x003A2CE8u, 0);
            F32(S, 0x18) = e;
            for (k = 0; k < 4; k++) F32(b, 0xD0 + k * 4) = F32(b, 0xD0 + k * 4) * e;
            e = F32(0x003A6D78u, 0);
            F32(S, 0x18) = e;
            for (k = 0; k < 4; k++) F32(b, 0xE0 + k * 4) = F32(b, 0xE0 + k * 4) * e;
            for (k = 0; k < 4; k++) dt[k] = F32(S, 0x80 + k * 4);
        }
    }
    m = U32(b, 0x204);
    for (k = 0; k < 4; k++) F32(m, 0x30 + k * 4) = F32(m, 0x30 + k * 4) + F32(b, 0xB0 + k * 4) * dt[k];
    m = U32(b, 0x204);
    for (k = 0; k < 4; k++) w[k] = F32(b, 0xD0 + k * 4) * dt[k];
    rot_(m + 0x20u, w); rot_(m + 0x10u, w); rot_(m, w);
    xb_pila_sp = S - 16;
    ((v_u_t)fn_000FF670)(m);
    for (k = 0; k < 4; k++) F32(m, 0x30 + k * 4) = F32(m, 0x30 + k * 4) + F32(b, 0x130 + k * 4);
    cp16_(b + 0x130, S + 0x70);
    cp16_(S + 0x90, m); cp16_(S + 0xA0, m + 0x10u); cp16_(S + 0xB0, m + 0x20u);
    U32(S, 0x40) = U32(S, 0x90); U32(S, 0x44) = U32(S, 0xA0); U32(S, 0x48) = U32(S, 0xB0);
    U32(S, 0x50) = U32(S, 0x94); U32(S, 0x54) = U32(S, 0xA4); U32(S, 0x58) = U32(S, 0xB4);
    U32(S, 0x60) = U32(S, 0x98); U32(S, 0x64) = U32(S, 0xA8); U32(S, 0x68) = U32(S, 0xB8);
    for (k = 0; k < 12; k++) U32(S, 0xC0 + k * 4) = U32(S, 0x40 + k * 4);
    P_U32(S - 4, 0) = S + 0xC0;
    xb_pila_sp = S - 4 - 16;
    ((v_uuu_t)fn_00109410)(S + 0x40, b + 0x10u, S + 0xC0);
    cp16_(b + 0x40, S + 0x40); cp16_(b + 0x50, S + 0x50); cp16_(b + 0x60, S + 0x60);
    P_U32(S - 4, 0) = b + 0x40;
    xb_pila_sp = S - 4 - 16;
    ((v_uuu_t)fn_00109410)(S + 0x40, S + 0x90, b + 0x40);
    cp16_(b + 0x40, S + 0x40); cp16_(b + 0x50, S + 0x50); cp16_(b + 0x60, S + 0x60);
    m = U32(b, 0x204);
    cp16_(b + 0x70, m); cp16_(b + 0x80, m + 0x10u); cp16_(b + 0x90, m + 0x20u); cp16_(b + 0xA0, m + 0x30u);
    P_U32(S - 4, 0) = b + 0x70;
    xb_pila_sp = S - 4 - 16;
    ((v_u_t)fn_00040CF0)(b + 0x70u);
    cp16_(S + 0x70, b + 0xB0);
    xb_pila_sp = S - 16;
    ((v_uu_t)fn_00100080)(b, S + 0x70);
    xb_local_fin(sp0);
    return S + 0x70u;
}
