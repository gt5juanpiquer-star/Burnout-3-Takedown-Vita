/* lift_ext.h — ayudas del elevador para instrucciones poco frecuentes (fxam, fxtract, fcmov, ftst, fld/fstp m80). Solo lo incluyen las funciones elevadas que las usan. */
#ifndef LIFT_EXT_H
#define LIFT_EXT_H
#include <math.h>
static inline uint16_t lf_fxam_sw(x87_t v)
{   /* C3 0x4000, C2 0x0400, C1 0x0200 (signo), C0 0x0100 */
    uint16_t sw = signbit(v) ? 0x0200 : 0;
    if (v != v) sw |= 0x0100; else if (isinf(v)) sw |= 0x0500; else if (v == 0.0) sw |= 0x4000; else sw |= 0x0400;
    return sw;
}
static inline x87_t lf_fx_exp(x87_t v) { int e = 0; if (v == 0.0) return -INFINITY; if (v != v || isinf(v)) return fabs(v); frexp(v, &e); return (x87_t)(e - 1); }
static inline x87_t lf_fx_sig(x87_t v) { int e = 0; if (v == 0.0 || v != v || isinf(v)) return v; return frexp(v, &e) * 2.0; }
static inline x87_t lf_ld80(uint32_t a)
{   /* extendido de 80 bits -> double */
    uint64_t m = ((uint64_t)U32(a, 4) << 32) | U32(a, 0); uint16_t se = U16(a, 8); int e = se & 0x7FFF; double r;
    if (e == 0 && m == 0) r = 0.0;
    else if (e == 0x7FFF) r = (m << 1) ? (double)NAN : (double)INFINITY;
    else r = ldexp((double)m, e - 16383 - 63);
    return (se & 0x8000) ? -r : r;
}
static inline void lf_st80(uint32_t a, x87_t v)
{
    uint64_t m = 0; uint16_t se = signbit(v) ? 0x8000 : 0; int e;
    if (v == 0.0) { /* cero */ }
    else if (v != v) { m = 0xC000000000000000ull; se |= 0x7FFF; }
    else if (isinf(v)) { m = 0x8000000000000000ull; se |= 0x7FFF; }
    else { double f = frexp(fabs(v), &e); m = (uint64_t)ldexp(f, 64); se |= (uint16_t)(e - 1 + 16383); }
    U32(a, 0) = (uint32_t)m; U32(a, 4) = (uint32_t)(m >> 32); U16(a, 8) = se;
}
static inline void lf_cpuid(uint32_t *eax, uint32_t *ebx, uint32_t *ecx, uint32_t *edx)
{   /* Pentium III (Xbox): hoja 0 = "GenuineIntel", hoja 1 = familia 6, FPU/CMOV/MMX/FXSR/SSE */
    uint32_t l = *eax;
    if (l == 0) { *eax = 2; *ebx = 0x756E6547u; *edx = 0x49656E69u; *ecx = 0x6C65746Eu; }
    else if (l == 1) { *eax = 0x000006B1u; *ebx = 0; *ecx = 0; *edx = 0x0383F9FFu; }
    else { *eax = 0; *ebx = 0; *ecx = 0; *edx = 0; }
}
#endif
