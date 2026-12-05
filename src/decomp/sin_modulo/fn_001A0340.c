/* 0x001A0340 — coloca un agente del tráfico (ECX = agente o) en su recorrido: tabla T = [0x0060EFDC + o.41·0x4C] (o 0 si o.41 = 0xFF):
 * T+0 pares de índices u16 por fila, T+0xC vectores de 16 bytes, T+0x10 nº de filas n. Con el parámetro t (s0, float): i = cvtt(t), acotado
 * a n−2 (y t = n−1) si i ≥ n−1; f = t − i; filas i−1..i+2 acotadas a [0, n−1] → pares (A_k, B_k). Con f (116D0 lee f de {f³, f², f, 1}) y
 * el ancho w = o+0x34 (11540): extremos lerp(A1, A2, f) y lerp(B1, B2, f) → dirección normalizada · [0x38364C]; puntos P_k = lerp(A_k, B_k, w).
 * Luego fn_0019EF40(P0, P1, P2, P3, L+0x180, L+0x140) y fn_0019F3D0({f³, f², f, 1}, L+0x140, L+0x180, s1, dirección).
 * Convención: ECX = agente, pila: t (bits de float), salida (ret 8). EAX de vuelta: sin uso por los llamadores.
 * (30-nov) NATIVA: era la elevada con más tiempo propio del tráfico (1A2490 ~4 ms/fot; esta ~25 µs por agente).
 * 1a0340_elev.on vuelve a la elevada; 1a0340_verifica.on ejecuta las dos sobre una copia de la salida y compara. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include <string.h>
#include <math.h>
extern uint32_t fn_001A0340_elev(uint32_t ecx, uint32_t a_s0, uint32_t a_s1);
#if defined(__vita__) && !defined(XB_PRUEBA)
#include <psp2/io/stat.h>
extern void boot_log(const char *, ...);
static int a03_bandera(const char *n) { SceIoStat st; return sceIoGetstat(n, &st) >= 0; }
#endif

static inline void lerp4_(uint32_t d, uint32_t a, uint32_t b, float s)      /* d = (b − a)·s + a, carril a carril (subps, mulps, addps) */
{
    int k; for (k = 0; k < 4; k++) F32(d, 4 * k) = (F32(b, 4 * k) - F32(a, 4 * k)) * s + F32(a, 4 * k);
}

static uint32_t a03_nat(uint32_t o, uint32_t tb, uint32_t out)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0x1C0), T, idx, rows, vecs;
    int32_t n, i, k;
    float t, f, w, s, len, c, dlt[4];
    union { uint32_t u; float f; } cv; cv.u = tb; t = cv.f;
    idx = U8(o, 0x41);
    T = U32(idx == 0xFFu ? 0u : 0x0060EFDCu + idx * 0x4Cu, 0);
    w = F32(o, 0x34);
    n = (int32_t)U32(T, 0x10);
    i = x86_cvtt(t);
    if (!(i < n - 1)) { i = n - 2; t = (float)(n - 1); }
    vecs = U32(T, 0xC); rows = U32(T, 0);
    f = t - (float)i;
    F32(L, 0x58) = f; F32(L, 0x54) = f * f; F32(L, 0x50) = (f * f) * f; F32(L, 0x5C) = F32(0x003B1A4Cu, 0);
    for (k = 0; k < 4; k++) {
        int32_t r = i + k - 1;
        if (0 > r) r = 0;
        if (r > n - 1) r = n - 1;
        memcpy((void *)xb_ea(L + 0xC0u + 32u * (uint32_t)k), (const void *)xb_ea(vecs + ((uint32_t)U16(rows + (uint32_t)r * 4u, 0) << 4)), 16);
        memcpy((void *)xb_ea(L + 0xD0u + 32u * (uint32_t)k), (const void *)xb_ea(vecs + ((uint32_t)U16(rows + (uint32_t)r * 4u, 2) << 4)), 16);
    }
    s = F32(L, 0x58);      /* 116D0: +8 de {f³, f², f, 1} */
    lerp4_(L + 0xB0u, L + 0xE0u, L + 0x100u, s);
    lerp4_(L + 0xA0u, L + 0xF0u, L + 0x110u, s);
    lerp4_(L + 0x60u, L + 0xC0u, L + 0xD0u, w);      /* 11540: el ancho (+0 del bloque con w) */
    lerp4_(L + 0x70u, L + 0xE0u, L + 0xF0u, w);
    lerp4_(L + 0x80u, L + 0x100u, L + 0x110u, w);
    lerp4_(L + 0x90u, L + 0x120u, L + 0x130u, w);
    for (k = 0; k < 4; k++) dlt[k] = F32(L, 0xB0 + 4 * k) - F32(L, 0xA0 + 4 * k);
    len = sqrtf((dlt[0] * dlt[0] + dlt[1] * dlt[1]) + dlt[2] * dlt[2]);
    c = F32(0x0038364Cu, 0) / len;
    for (k = 0; k < 4; k++) F32(L, 0xB0 + 4 * k) = dlt[k] * c;
    fn_0019EF40(L + 0x60u, L + 0x70u, L + 0x80u, L + 0x90u, L + 0x180u, L + 0x140u);
    fn_0019F3D0(L + 0x50u, L + 0x140u, L + 0x180u, out, L + 0xB0u);
    xb_local_fin(sp);
    return 0u;
}

uint32_t fn_001A0340(uint32_t o, uint32_t tb, uint32_t out)
{
    XB_COV(3255);
#if defined(__vita__) && !defined(XB_PRUEBA)
    {   static int el_ = -1, ve_ = -1; extern int nat_ab_func; extern volatile int nat_ab_modo;
        if (el_ < 0) { el_ = a03_bandera("ux0:data/burnout3/1a0340_elev.on"); ve_ = a03_bandera("ux0:data/burnout3/1a0340_verifica.on"); }
        if (el_ || (nat_ab_func == 13 && !nat_ab_modo)) return fn_001A0340_elev(o, tb, out);
        if (ve_) {      /* comprobación: la elevada y la nativa sobre la misma salida (solo escriben ahí y en su pila) */
            static uint8_t a_[0x80], b_[0x80], s_[0x80]; static unsigned nv_, nd_;
            memcpy(s_, (const void *)xb_ea(out), 0x80); fn_001A0340_elev(o, tb, out); memcpy(a_, (const void *)xb_ea(out), 0x80);
            memcpy((void *)xb_ea(out), s_, 0x80); a03_nat(o, tb, out); memcpy(b_, (const void *)xb_ea(out), 0x80); nv_++;
            if (memcmp(a_, b_, 0x80)) { int q_; for (q_ = 0; q_ < 0x80 && a_[q_] == b_[q_]; q_++) {} if (nd_++ < 20) boot_log("A03VERIF distinto en +%X (t=%08X)", q_, tb); }
            if (!(nv_ & 4095u)) boot_log("A03VERIF comprobadas=%u diferencias=%u", nv_, nd_);
            return 0u; }
    }
#endif
    return a03_nat(o, tb, out);
}
