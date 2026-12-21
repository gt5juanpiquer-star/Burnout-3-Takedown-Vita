/* 0x0016F740 — franja ocupada por el coche en el tramo idx de la carretera (tabla de 256 franjas de la IA en ebx).
 * Puntos izquierdo y derecho del tramo interpolados con t = max(min([+0x454]+0x18CC, 0x3B1A4C), 0) entre los vértices de los dos
 * extremos (V de D_0073A524); su distancia lateral al eje del coche (dot((P − ebx+0x10)·ebx+0x30) − ebx+0x44C) por la escala de
 * 0x5A9A9C, +128, da la franja inicial y final. Para cada franja del intervalo (recortado a 0..255): si su valor (byte +0x140 ×
 * 0x3B1ADC) supera la velocidad a_s1, se rebaja con ftol(a_s1 · 0x3B1A84 · 0x3B1AE8) y se anota el coche a_s0 en +0x40; y si su
 * límite de 16 bits (+0x240, × 0x3B1AE4) supera a_s2, se rebaja a clamp(a_s2, 0x3B1C0C, 0x3A2BC8) · 0x3B1C08 · 0x3B1BF4.
 * Mismas operaciones y orden que el x86 (SSE y x87). Devuelve EAX como el x86.
 * Convención: eax (ruta), dx (tramo), ebx (tabla de la IA) en registros; a_s0, a_s1, a_s2 en la pila (ret 0xC).
 * 27 llamadas por fotograma en carrera, la función de IA más cara (20-nov, plan 30 fps). */
#include "decomp/decomp.h"
#include "decomp/lift.h"

/* dot((C + (S − C)·t − O) · A) en el orden del SSE del x86: ((x0 + x1) + x2) */
static inline float lado_(uint32_t c, uint32_t s, float t, uint32_t ebx)
{
    float p[4]; int k;
    for (k = 0; k < 4; k++) p[k] = ((F32(s, 4 * k) - F32(c, 4 * k)) * t + F32(c, 4 * k) - F32(ebx + 0x10u, 4 * k)) * F32(ebx + 0x30u, 4 * k);
    return (p[0] + p[1]) + p[2];
}

uint32_t fn_0016F740(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3470);
    uint32_t e = U32(U32(eax, 4), 0) + (edx & 0xFFFFu) * 4u, vb = U32(0x0073A524u, 0), pc, ps, pa, pd;
    int32_t ini, fin;
    float t, izq, der, esc;
    t = lf_maxss(lf_minss(F32(U32(ebx, 0x454), 0x18CC), F32(0x003B1A4Cu, 0)), 0.f);
    pc = vb + ((uint32_t)U16(e, 0) << 4); ps = vb + ((uint32_t)U16(e, 4) << 4);
    pd = vb + ((uint32_t)U16(e, 2) << 4); pa = vb + ((uint32_t)U16(e, 6) << 4);
    izq = lado_(pc, ps, t, ebx) - F32(ebx, 0x44C);
    der = lado_(pd, pa, t, ebx);
    esc = F32(0x005A9A9Cu, 0);
    ini = x86_cvtt(esc * izq) + 0x80;
    fin = x86_cvtt((der - F32(ebx, 0x44C)) * esc) + 0x80;
    eax = pa;
    if (ini < 0 || fin >= 0x100) return eax;
    if (fin < 0) fin = 0;
    if (ini >= 0x100) ini = 0xFF;
    if (fin > ini) return eax;
    eax = ebx + (uint32_t)ini * 2u + 0x242u;      /* EAX del x86 al salir del bucle */
    {   /* (17-dic) los valores que se escriben solo dependen de a_s1 y a_s2: se calculan una vez (mismas operaciones x87/SSE) y el
         * bucle va con punteros directos (antes cada franja repetía el producto x87 emulado, tres traducciones y un punto de cesión) */
        uint8_t *vel = (uint8_t *)xb_ea(ebx + 0x140u), *quien = (uint8_t *)xb_ea(ebx + 0x40u); uint8_t *lim8 = (uint8_t *)xb_ea(ebx + 0x240u);
        const float kv = F32(0x003B1ADCu, 0), kl = F32(0x003B1AE4u, 0), s1 = xb_u2f(a_s1), s2 = xb_u2f(a_s2);
        int qv = 0, ql = 0; uint8_t q8 = 0; uint16_t l16 = 0;
        for (; fin <= ini; fin++) {
            float v = (float)(int32_t)vel[fin] * kv, lim; int16_t l_;
            if (v > s1) {
                if (!qv) { q8 = (uint8_t)x87_ftol64(x87_mul(x87_mul(x87_ld(s1), x87_ld(xb_u2f(U32(0x003B1A84u, 0)))), x87_ld(xb_u2f(U32(0x003B1AE8u, 0))))); qv = 1; }
                vel[fin] = q8; quien[fin] = (uint8_t)a_s0;
            }
            __builtin_memcpy(&l_, lim8 + fin * 2, 2);
            lim = (float)(int32_t)l_ * kl;
            if (lim > s2) {
                if (!ql) { float c = lf_minss(lf_maxss(s2, F32(0x003B1C0Cu, 0)), F32(0x003A2BC8u, 0)); l16 = (uint16_t)x86_cvtt(c * F32(0x003B1C08u, 0) * F32(0x003B1BF4u, 0)); ql = 1; }
                __builtin_memcpy(lim8 + fin * 2, &l16, 2);
            }
        }
        XB_PUNTO();
    }
    return eax;
}
