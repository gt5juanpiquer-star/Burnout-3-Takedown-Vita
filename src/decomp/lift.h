/*
 * lift.h — ayudantes del código "elevado" automáticamente (tools/decomp/lift.py).
 *
 * El elevador traduce cada instrucción x86 a C a nivel de registro: los registros son variables locales,
 * la pila de la función vive en el espacio Xbox (xb_local) y los flags se calculan con estas funciones
 * (GCC elimina los que no se usan). La verificación sigue siendo la del banco diferencial.
 */
#ifndef LIFT_H
#define LIFT_H

#include "decomp/decomp.h"
#include "decomp/x87.h"
#include <math.h>

typedef struct { uint32_t cf, zf, sf, of, pf; } LF;
/* registros extra que algunas funciones de biblioteca devuelven (docs/decomp/ret_extra.json) */
 
/* (4-dic) floats ocultos en xmm: el llamador deja xmN en xb_xment[N] y la función elevada que lo lee al entrar lo recoge (tools/decomp/xmm_ocultos_elevadas.py) */
 extern int xb_xment_activo;      /* xmm_ocultos_off.on lo apaga (prueba A/B) */
#define XB_XMENT_LEE(n) (xb_xment_activo ? xb_xment[n] : (XMM){{0}})


#if defined(XB_HOST)
#define XB_AI __attribute__((always_inline))
#else
#define XB_AI
#endif
static B3_INL_LI XB_AI uint32_t lf_par(uint32_t r) { r &= 0xFF; r ^= r >> 4; r ^= r >> 2; r ^= r >> 1; return (~r) & 1u; }
static B3_INL_LI XB_AI void lf_zsp(LF *f, uint32_t r, uint32_t s) { f->zf = (r == 0); f->sf = (r & s) != 0; f->pf = lf_par(r); }

static B3_INL_LI XB_AI uint32_t lf_add(LF *f, uint32_t a, uint32_t b, uint32_t m, uint32_t s)
{
    uint64_t t = (uint64_t)(a & m) + (b & m);
    uint32_t r = (uint32_t)t & m;
    f->cf = t > m;
    f->of = ((~(a ^ b)) & (a ^ r) & s) != 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_adc(LF *f, uint32_t a, uint32_t b, uint32_t m, uint32_t s)
{
    uint64_t t = (uint64_t)(a & m) + (b & m) + f->cf;
    uint32_t r = (uint32_t)t & m;
    f->cf = t > m;
    f->of = ((~(a ^ b)) & (a ^ r) & s) != 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_sub(LF *f, uint32_t a, uint32_t b, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, bm = b & m, r = (am - bm) & m;
    f->cf = am < bm;
    f->of = ((a ^ b) & (a ^ r) & s) != 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_sbb(LF *f, uint32_t a, uint32_t b, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, bm = b & m, c = f->cf, r = (am - bm - c) & m;
    f->cf = (uint64_t)am < (uint64_t)bm + c;
    f->of = ((a ^ b) & (a ^ r) & s) != 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_logic(LF *f, uint32_t r, uint32_t m, uint32_t s)
{
    r &= m;
    f->cf = 0;
    f->of = 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_inc(LF *f, uint32_t a, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, r = (am + 1) & m;
    f->of = (am == s - 1);
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_dec(LF *f, uint32_t a, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, r = (am - 1) & m;
    f->of = (am == s);
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_neg(LF *f, uint32_t a, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, r = (0u - am) & m;
    f->cf = am != 0;
    f->of = (am == s);
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_shl(LF *f, uint32_t a, uint32_t c, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, r;
    unsigned w = (m == 0xFFu) ? 8 : (m == 0xFFFFu) ? 16 : 32;
    c &= 31;
    if (c == 0) return am;
    r = (c >= 32) ? 0 : (am << c) & m;
    f->cf = (c <= w) ? ((am >> (w - c)) & 1u) : 0;
    f->of = ((r & s) != 0) ^ f->cf;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_shr(LF *f, uint32_t a, uint32_t c, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, r;
    c &= 31;
    if (c == 0) return am;
    r = am >> c;
    f->cf = (am >> (c - 1)) & 1u;
    f->of = (am & s) != 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_sar(LF *f, uint32_t a, uint32_t c, uint32_t m, uint32_t s)
{
    uint32_t am = a & m, r;
    int32_t sv = (m == 0xFFu) ? (int32_t)(int8_t)am : (m == 0xFFFFu) ? (int32_t)(int16_t)am : (int32_t)am;
    c &= 31;
    if (c == 0) return am;
    r = (uint32_t)(sv >> c) & m;
    f->cf = ((uint32_t)sv >> (c - 1)) & 1u;
    f->of = 0;
    lf_zsp(f, r, s);
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_rcr(LF *f, uint32_t a, uint32_t c, uint32_t m)
{
    unsigned w = (m == 0xFFu) ? 8 : (m == 0xFFFFu) ? 16 : 32, i;
    uint32_t v = a & m;
    c &= 31;
    for (i = 0; i < c; i++) { uint32_t nc = v & 1u; v = ((v >> 1) | ((uint32_t)f->cf << (w - 1))) & m; f->cf = nc; }
    return v;
}
static B3_INL_LI XB_AI uint32_t lf_rcl(LF *f, uint32_t a, uint32_t c, uint32_t m)
{
    unsigned w = (m == 0xFFu) ? 8 : (m == 0xFFFFu) ? 16 : 32, i;
    uint32_t v = a & m;
    c &= 31;
    for (i = 0; i < c; i++) { uint32_t nc = (v >> (w - 1)) & 1u; v = ((v << 1) | f->cf) & m; f->cf = nc; }
    return v;
}
static B3_INL_LI XB_AI uint32_t lf_rol(LF *f, uint32_t a, uint32_t c, uint32_t m)
{
    unsigned w = (m == 0xFFu) ? 8 : (m == 0xFFFFu) ? 16 : 32;
    uint32_t am = a & m, r;
    c %= w;
    if (c == 0) return am;
    r = ((am << c) | (am >> (w - c))) & m;
    f->cf = r & 1u;
    return r;
}
static B3_INL_LI XB_AI uint32_t lf_ror(LF *f, uint32_t a, uint32_t c, uint32_t m)
{
    unsigned w = (m == 0xFFu) ? 8 : (m == 0xFFFFu) ? 16 : 32;
    uint32_t am = a & m, r;
    c %= w;
    if (c == 0) return am;
    r = ((am >> c) | (am << (w - c))) & m;
    f->cf = (r >> (w - 1)) & 1u;
    return r;
}

/* condiciones */
#define CC_E(f)  ((f).zf)
#define CC_NE(f) (!(f).zf)
#define CC_B(f)  ((f).cf)
#define CC_AE(f) (!(f).cf)
#define CC_BE(f) ((f).cf | (f).zf)
#define CC_A(f)  (!((f).cf | (f).zf))
#define CC_S(f)  ((f).sf)
#define CC_NS(f) (!(f).sf)
#define CC_P(f)  ((f).pf)
#define CC_NP(f) (!(f).pf)
#define CC_L(f)  ((f).sf != (f).of)
#define CC_GE(f) ((f).sf == (f).of)
#define CC_LE(f) ((f).zf | ((f).sf != (f).of))
#define CC_G(f)  (!(f).zf && ((f).sf == (f).of))
#define CC_O(f)  ((f).of)
#define CC_NO(f) (!(f).of)

/* partes de registros */
#define LO8(r)   ((r) & 0xFFu)
#define HI8(r)   (((r) >> 8) & 0xFFu)
#define LO16(r)  ((r) & 0xFFFFu)
#define SET_LO8(r, v)  ((r) = ((r) & ~0xFFu) | ((v) & 0xFFu))
#define SET_HI8(r, v)  ((r) = ((r) & ~0xFF00u) | (((v) & 0xFFu) << 8))
#define SET_LO16(r, v) ((r) = ((r) & ~0xFFFFu) | ((v) & 0xFFFFu))
#define SX8(v)  ((uint32_t)(int32_t)(int8_t)(v))
#define SX16(v) ((uint32_t)(int32_t)(int16_t)(v))

/* x87 */
static B3_INL_LF XB_AI uint32_t lf_f2u(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }
static B3_INL_LF XB_AI x87_t lf_ldd(uint32_t a) { return x87_dbl(((uint64_t)U32(a, 4) << 32) | U32(a, 0)); }
static B3_INL_LF XB_AI void lf_std(uint32_t a, x87_t v) { uint64_t u = x87_bits(v); U32(a, 0) = (uint32_t)u; U32(a, 4) = (uint32_t)(u >> 32); }
static B3_INL_LF XB_AI void lf_fcomi(LF *f, x87_t a, x87_t b)
{
    /* (7-dic) sin ramas: CF = menor o desordenado, ZF = igual o desordenado, PF = desordenado. GCC lo deja en un solo vcmp + vmrs
     * junto con el salto que lo lee (antes tres comparaciones con su vmrs cada una). Mismos resultados (banco: comparar_flags.c). */
    f->of = 0; f->sf = 0;
    f->pf = __builtin_isunordered(a, b);
    f->cf = !__builtin_isgreaterequal(a, b);
    f->zf = !__builtin_islessgreater(a, b);
}

static B3_INL_LF XB_AI uint16_t lf_fcom_sw(x87_t a, x87_t b)
{
    /* (7-dic) sin ramas, como lf_fcomi: C0 = menor o desordenado, C2 = desordenado, C3 = igual o desordenado */
    return (uint16_t)(((uint32_t)!__builtin_isgreaterequal(a, b) << 8) | ((uint32_t)__builtin_isunordered(a, b) << 10)
                      | ((uint32_t)!__builtin_islessgreater(a, b) << 14));
}
static B3_INL_LF XB_AI x87_t lf_frndint(x87_t v, uint16_t cw)
{
    switch ((cw >> 10) & 3) { case 0: return nearbyint(v); case 1: return floor(v); case 2: return ceil(v); default: return trunc(v); }
}
static B3_INL_LM XB_AI uint64_t lf_mm_punpcklwd(uint64_t a, uint64_t b)
{
    return (a & 0xFFFFull) | ((b & 0xFFFFull) << 16) | (((a >> 16) & 0xFFFFull) << 32) | (((b >> 16) & 0xFFFFull) << 48);
}
static B3_INL_LM XB_AI uint64_t lf_mm_punpckhwd(uint64_t a, uint64_t b)
{
    return ((a >> 32) & 0xFFFFull) | (((b >> 32) & 0xFFFFull) << 16) | (((a >> 48) & 0xFFFFull) << 32) | (((b >> 48) & 0xFFFFull) << 48);
}

static B3_INL_LM XB_AI int32_t lf_rint32(float f)
{
#ifdef B3_CVT_FAST
    if (__builtin_expect(__builtin_fabsf(f) < 0x1p30f, 1)) return b3_vcvtr_f(f);      /* (7-dic) vcvtr en vez de lrintf */
#endif
    return (int32_t)lrintf(f);
}      /* redondeo al más cercano (par) como cvtps2pi */
/* MMX: desplazamientos, empaquetados y barajado (audio del XDK) */
static B3_INL_LM XB_AI uint64_t lf_mm_psllw(uint64_t x, uint64_t c) { uint64_t r = 0; int i; if (c > 15) return 0; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)(((x >> (16 * i)) & 0xFFFF) << c) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_psrlw(uint64_t x, uint64_t c) { uint64_t r = 0; int i; if (c > 15) return 0; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)(((x >> (16 * i)) & 0xFFFF) >> c) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_psraw(uint64_t x, uint64_t c) { uint64_t r = 0; int i; if (c > 15) c = 15; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)((int16_t)((x >> (16 * i)) & 0xFFFF) >> c) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pslld(uint64_t x, uint64_t c) { if (c > 31) return 0; return (uint64_t)(uint32_t)((uint32_t)x << c) | ((uint64_t)(uint32_t)((uint32_t)(x >> 32) << c) << 32); }
static B3_INL_LM XB_AI uint64_t lf_mm_psrld(uint64_t x, uint64_t c) { if (c > 31) return 0; return (uint64_t)(uint32_t)((uint32_t)x >> c) | ((uint64_t)(uint32_t)((uint32_t)(x >> 32) >> c) << 32); }
static B3_INL_LM XB_AI uint64_t lf_mm_psrad(uint64_t x, uint64_t c) { if (c > 31) c = 31; return (uint64_t)(uint32_t)((int32_t)(uint32_t)x >> c) | ((uint64_t)(uint32_t)((int32_t)(uint32_t)(x >> 32) >> c) << 32); }
static B3_INL_LM XB_AI uint64_t lf_mm_psllq(uint64_t x, uint64_t c) { return c > 63 ? 0 : x << c; }
static B3_INL_LM XB_AI uint64_t lf_mm_psrlq(uint64_t x, uint64_t c) { return c > 63 ? 0 : x >> c; }
static B3_INL_LM XB_AI int16_t lf_sat16(int32_t v) { return v > 32767 ? 32767 : v < -32768 ? -32768 : (int16_t)v; }
static B3_INL_LM XB_AI int8_t lf_sat8(int16_t v) { return v > 127 ? 127 : v < -128 ? -128 : (int8_t)v; }
static B3_INL_LM XB_AI uint8_t lf_satu8(int16_t v) { return v > 255 ? 255 : v < 0 ? 0 : (uint8_t)v; }
static B3_INL_LM XB_AI uint64_t lf_mm_packssdw(uint64_t a, uint64_t b)
{ return (uint64_t)(uint16_t)lf_sat16((int32_t)(uint32_t)a) | ((uint64_t)(uint16_t)lf_sat16((int32_t)(uint32_t)(a >> 32)) << 16) | ((uint64_t)(uint16_t)lf_sat16((int32_t)(uint32_t)b) << 32) | ((uint64_t)(uint16_t)lf_sat16((int32_t)(uint32_t)(b >> 32)) << 48); }
static B3_INL_LM XB_AI uint64_t lf_mm_packsswb(uint64_t a, uint64_t b)
{ uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint8_t)lf_sat8((int16_t)(a >> (16 * i))) << (8 * i); for (i = 0; i < 4; i++) r |= (uint64_t)(uint8_t)lf_sat8((int16_t)(b >> (16 * i))) << (32 + 8 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_packuswb(uint64_t a, uint64_t b)
{ uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)lf_satu8((int16_t)(a >> (16 * i))) << (8 * i); for (i = 0; i < 4; i++) r |= (uint64_t)lf_satu8((int16_t)(b >> (16 * i))) << (32 + 8 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pshufw(uint64_t s, unsigned imm)
{ uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= ((s >> (16 * ((imm >> (2 * i)) & 3))) & 0xFFFFull) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_paddw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)((uint16_t)(a >> (16 * i)) + (uint16_t)(b >> (16 * i))) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_psubw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)((uint16_t)(a >> (16 * i)) - (uint16_t)(b >> (16 * i))) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_paddsw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)lf_sat16((int32_t)(int16_t)(a >> (16 * i)) + (int16_t)(b >> (16 * i))) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_psubsw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)lf_sat16((int32_t)(int16_t)(a >> (16 * i)) - (int16_t)(b >> (16 * i))) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pmullw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)((int32_t)(int16_t)(a >> (16 * i)) * (int16_t)(b >> (16 * i))) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pavgb(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 8; i++) r |= (uint64_t)(uint8_t)((((a >> (8 * i)) & 255) + ((b >> (8 * i)) & 255) + 1) >> 1) << (8 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pavgw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)((((a >> (16 * i)) & 65535) + ((b >> (16 * i)) & 65535) + 1) >> 1) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pmaxub(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 8; i++) { uint8_t x = (uint8_t)(a >> (8 * i)), y = (uint8_t)(b >> (8 * i)); r |= (uint64_t)(x > y ? x : y) << (8 * i); } return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pminub(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 8; i++) { uint8_t x = (uint8_t)(a >> (8 * i)), y = (uint8_t)(b >> (8 * i)); r |= (uint64_t)(x < y ? x : y) << (8 * i); } return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pmaxsw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) { int16_t x = (int16_t)(a >> (16 * i)), y = (int16_t)(b >> (16 * i)); r |= (uint64_t)(uint16_t)(x > y ? x : y) << (16 * i); } return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pminsw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) { int16_t x = (int16_t)(a >> (16 * i)), y = (int16_t)(b >> (16 * i)); r |= (uint64_t)(uint16_t)(x < y ? x : y) << (16 * i); } return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pmulhw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= (uint64_t)(uint16_t)(((int32_t)(int16_t)(a >> (16 * i)) * (int16_t)(b >> (16 * i))) >> 16) << (16 * i); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pmaddwd(uint64_t a, uint64_t b)
{ int32_t lo = (int32_t)(int16_t)a * (int16_t)b + (int32_t)(int16_t)(a >> 16) * (int16_t)(b >> 16), hi = (int32_t)(int16_t)(a >> 32) * (int16_t)(b >> 32) + (int32_t)(int16_t)(a >> 48) * (int16_t)(b >> 48); return (uint64_t)(uint32_t)lo | ((uint64_t)(uint32_t)hi << 32); }

/* MMX: comparaciones, intercalados y aritmética por bytes/palabras */
#define LF_MM_LANES8(name, expr) static B3_INL_LM XB_AI uint64_t name(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 8; i++) { uint8_t x = (uint8_t)(a >> (8 * i)), y = (uint8_t)(b >> (8 * i)); (void)x; (void)y; r |= (uint64_t)(uint8_t)(expr) << (8 * i); } return r; }
#define LF_MM_LANES16(name, expr) static B3_INL_LM XB_AI uint64_t name(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) { uint16_t x = (uint16_t)(a >> (16 * i)), y = (uint16_t)(b >> (16 * i)); (void)x; (void)y; r |= (uint64_t)(uint16_t)(expr) << (16 * i); } return r; }
LF_MM_LANES8(lf_mm_pcmpeqb, x == y ? 0xFF : 0)
LF_MM_LANES16(lf_mm_pcmpeqw, x == y ? 0xFFFF : 0)
LF_MM_LANES8(lf_mm_pcmpgtb, (int8_t)x > (int8_t)y ? 0xFF : 0)
LF_MM_LANES16(lf_mm_pcmpgtw, (int16_t)x > (int16_t)y ? 0xFFFF : 0)
LF_MM_LANES8(lf_mm_paddb, x + y)
LF_MM_LANES8(lf_mm_psubb, x - y)
LF_MM_LANES8(lf_mm_paddusb, (x + y) > 255 ? 255 : (x + y))
LF_MM_LANES8(lf_mm_psubusb, x > y ? x - y : 0)
LF_MM_LANES8(lf_mm_paddsb, lf_sat8((int16_t)(int8_t)x + (int8_t)y))
LF_MM_LANES8(lf_mm_psubsb, lf_sat8((int16_t)(int8_t)x - (int8_t)y))
LF_MM_LANES16(lf_mm_paddusw, (x + y) > 65535 ? 65535 : (x + y))
LF_MM_LANES16(lf_mm_psubusw, x > y ? x - y : 0)
LF_MM_LANES16(lf_mm_pmulhuw, ((uint32_t)x * y) >> 16)
static B3_INL_LM XB_AI uint64_t lf_mm_pcmpeqd(uint64_t a, uint64_t b) { return ((uint32_t)a == (uint32_t)b ? 0xFFFFFFFFull : 0) | (((uint32_t)(a >> 32) == (uint32_t)(b >> 32) ? 0xFFFFFFFFull : 0) << 32); }
static B3_INL_LM XB_AI uint64_t lf_mm_punpckldq(uint64_t a, uint64_t b) { return (a & 0xFFFFFFFFull) | (b << 32); }
static B3_INL_LM XB_AI uint64_t lf_mm_punpckhdq(uint64_t a, uint64_t b) { return (a >> 32) | (b & 0xFFFFFFFF00000000ull); }
static B3_INL_LM XB_AI uint64_t lf_mm_punpcklbw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= ((a >> (8 * i)) & 0xFFull) << (16 * i) | ((b >> (8 * i)) & 0xFFull) << (16 * i + 8); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_punpckhbw(uint64_t a, uint64_t b) { uint64_t r = 0; int i; for (i = 0; i < 4; i++) r |= ((a >> (32 + 8 * i)) & 0xFFull) << (16 * i) | ((b >> (32 + 8 * i)) & 0xFFull) << (16 * i + 8); return r; }
static B3_INL_LM XB_AI uint64_t lf_mm_pcmpgtd(uint64_t x, uint64_t y)
{
    return (uint64_t)((int32_t)x > (int32_t)y ? 0xFFFFFFFFu : 0u) | ((uint64_t)((int32_t)(x >> 32) > (int32_t)(y >> 32) ? 0xFFFFFFFFu : 0u) << 32);
}
static B3_INL_LM XB_AI uint64_t lf_mm_add2(uint64_t x, uint64_t y) { return (uint64_t)(uint32_t)((uint32_t)x + (uint32_t)y) | ((uint64_t)(uint32_t)((uint32_t)(x >> 32) + (uint32_t)(y >> 32)) << 32); }
static B3_INL_LM XB_AI uint64_t lf_mm_sub2(uint64_t x, uint64_t y) { return (uint64_t)(uint32_t)((uint32_t)x - (uint32_t)y) | ((uint64_t)(uint32_t)((uint32_t)(x >> 32) - (uint32_t)(y >> 32)) << 32); }
static B3_INL_LF XB_AI int32_t lf_fist32(x87_t x, uint16_t cw)
{
    double r;
#ifdef B3_CVT_FAST
    /* (7-dic) |x| < 2^30: vcvtr (redondeo al par, el del FPSCR) o vcvt (truncar) en vez de nearbyint/floor/ceil de la libm */
    if (__builtin_expect(__builtin_fabs(x) < 0x1p30, 1)) { unsigned m_ = (cw >> 10) & 3; if (m_ == 0) return b3_vcvtr_d(x); if (m_ == 3) return (int32_t)x; }
#endif
    switch ((cw >> 10) & 3) { case 1: r = floor(x); break; case 2: r = ceil(x); break; case 3: r = trunc(x); break; default: r = nearbyint(x); }
    if (!(r >= -2147483648.0 && r < 2147483648.0)) return (int32_t)0x80000000;
    return (int32_t)r;
}
static B3_INL_LF XB_AI int64_t lf_fist64(x87_t x, uint16_t cw)
{
    double r;
#ifdef B3_CVT_FAST
    if (__builtin_expect(__builtin_fabs(x) < 0x1p30, 1)) { unsigned m_ = (cw >> 10) & 3; if (m_ == 0) return b3_vcvtr_d(x); if (m_ == 3) return (int32_t)x; }
#endif
    switch ((cw >> 10) & 3) { case 1: r = floor(x); break; case 2: r = ceil(x); break; case 3: r = trunc(x); break; default: r = nearbyint(x); }
    if (!(r >= -9223372036854775808.0 && r < 9223372036854775808.0)) return (int64_t)0x8000000000000000ull;
    return (int64_t)r;
}
extern uint64_t xb_rdtsc(void);

/* SSE */
static B3_INL_LS XB_AI void lf_comiss(LF *f, float a, float b)
{
    /* (7-dic) sin ramas: CF = menor o desordenado, ZF = igual o desordenado, PF = desordenado. GCC lo deja en un solo vcmp + vmrs
     * junto con el salto que lo lee (antes tres comparaciones con su vmrs cada una). Mismos resultados (banco: comparar_flags.c). */
    f->of = 0; f->sf = 0;
    f->pf = __builtin_isunordered(a, b);
    f->cf = !__builtin_isgreaterequal(a, b);
    f->zf = !__builtin_islessgreater(a, b);
}
static B3_INL_LS XB_AI float lf_minss(float d, float s) { return (d < s) ? d : s; }
static B3_INL_LS XB_AI float lf_maxss(float d, float s) { return (d > s) ? d : s; }
/* una sola traducción de dirección por acceso de 128 bits (antes cuatro, cada una con su comprobación completa) */
static B3_INL_LS XB_AI void lf_load_ps(XMM *d, uint32_t a) { const xb_u32 *p = (const xb_u32 *)xb_ea((uintptr_t)a); d->u[0] = p[0]; d->u[1] = p[1]; d->u[2] = p[2]; d->u[3] = p[3]; }
static B3_INL_LS XB_AI void lf_store_ps(uint32_t a, const XMM *s) { xb_u32 *p = (xb_u32 *)xb_ea((uintptr_t)a); p[0] = s->u[0]; p[1] = s->u[1]; p[2] = s->u[2]; p[3] = s->u[3]; }
/* (7-dic) las mismas sobre la pila simulada (base esp): sin la comprobación de rango de xb_ea, como P_U32 */
static B3_INL_LS XB_AI void lf_load_ps_p(XMM *d, uint32_t a) { const xb_u32 *p = &P_U32(a, 0); d->u[0] = p[0]; d->u[1] = p[1]; d->u[2] = p[2]; d->u[3] = p[3]; }
static B3_INL_LS XB_AI void lf_store_ps_p(uint32_t a, const XMM *s) { xb_u32 *p = &P_U32(a, 0); p[0] = s->u[0]; p[1] = s->u[1]; p[2] = s->u[2]; p[3] = s->u[3]; }
static B3_INL_LS XB_AI void lf_shufps(XMM *d, const XMM *s, unsigned imm)
{
    XMM t;
    t.u[0] = d->u[imm & 3];
    t.u[1] = d->u[(imm >> 2) & 3];
    t.u[2] = s->u[(imm >> 4) & 3];
    t.u[3] = s->u[(imm >> 6) & 3];
    *d = t;
}
static B3_INL_LS XB_AI void lf_unpcklps(XMM *d, const XMM *s) { XMM t; t.u[0] = d->u[0]; t.u[1] = s->u[0]; t.u[2] = d->u[1]; t.u[3] = s->u[1]; *d = t; }
static B3_INL_LS XB_AI void lf_unpckhps(XMM *d, const XMM *s) { XMM t; t.u[0] = d->u[2]; t.u[1] = s->u[2]; t.u[2] = d->u[3]; t.u[3] = s->u[3]; *d = t; }

#endif /* LIFT_H */
