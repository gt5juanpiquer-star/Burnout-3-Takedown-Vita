/*
 * x87.h — aritmética de la x87 del juego reproducida exactamente en C.
 *
 * main (0x00156740) fija la x87 en precisión de 24 bits: cada operación redondea la mantisa a
 * 24 bits, pero el valor sigue en la pila con el rango de exponentes extendido (no hay
 * desbordamiento ni denormales de float por el camino) y la x87 NO pone a cero los denormales
 * (el DAZ/FTZ del juego es solo de SSE).
 *
 * Aquí: un valor x87 es un double (su rango cubre el de los datos del juego); tras cada operación
 * se redondea la mantisa a 24 bits (x87_r24). Como double tiene 53 >= 2·24+2 bits, operar en
 * double y redondear a 24 da el mismo resultado que la x87 (+, −, ·, /). Los floats se cargan desde
 * sus bits (x87_ld) para que el flush-to-zero del ARM no borre los denormales.
 */
#ifndef X87_H
#define X87_H

#include <stdint.h>
#include "decomp/b3_inl.h"

typedef double x87_t;

static B3_INL_X uint64_t x87_bits(double d) { union { double d; uint64_t u; } v = { d }; return v.u; }
static B3_INL_X double x87_dbl(uint64_t u) { union { uint64_t u; double d; } v = { u }; return v.d; }

/* Redondeo al par más cercano a 24 bits de mantisa, sin tocar el exponente. */
static __attribute__((noinline, unused)) x87_t x87_r24_lento(x87_t x)
{
    uint64_t u = x87_bits(x), e = (u >> 52) & 0x7FF, resto, mitad = 1ull << 28;
    if (e == 0x7FF || e == 0) return x;             /* inf/NaN/cero (denormales double: no aparecen) */
    resto = u & ((1ull << 29) - 1);                 /* 52 − 23 = 29 bits sobrantes */
    u &= ~((1ull << 29) - 1);
    if (resto > mitad || (resto == mitad && (u & (1ull << 29)))) u += 1ull << 29;   /* puede subir el exponente: correcto */
    return x87_dbl(u);
}
/* (7-dic) camino rápido: con el exponente en el rango normal de float (2^-126 ≤ |x| < 2^127) el VFP redondea a 24 bits igual
 * (al par más cercano, sin desbordar ni pasar por denormales, así que el flush-to-zero no interviene): dos vcvt en vez de sacar el
 * double a registros enteros. El resto (cero, denormales, exponentes de fuera, inf/NaN) por el camino exacto de siempre.
 * Banco: 200 millones de casos (empates exactos y bordes incluidos) iguales a x87_r24_lento. */
static B3_INL_X x87_t x87_r24(x87_t x)
{
    uint32_t hi = (uint32_t)(x87_bits(x) >> 32);
    if (__builtin_expect(((hi >> 20) & 0x7FFu) - 897u < 253u, 1)) return (double)(float)x;
    return x87_r24_lento(x);
}

/* fld de un float (exacto, denormales incluidos). */
static B3_INL_X x87_t x87_ld(float f)
{
    union { float f; uint32_t u; } v = { f };
    uint32_t e = (v.u >> 23) & 0xFF, m = v.u & 0x7FFFFF;
    uint64_t s = (uint64_t)(v.u >> 31) << 63;
    if (__builtin_expect(e - 1u < 254u, 1)) return (double)f;     /* (7-dic) normal: vcvt exacto (banco: los 2^32 floats iguales) */
    if (e == 0xFF) return x87_dbl(s | 0x7FF0000000000000ull | ((uint64_t)m << 29));
    if (e == 0) {                                   /* cero o denormal: m · 2^−149 */
        if (!m) return x87_dbl(s);
        {
            int k = 0;
            while (!(m & 0x800000)) { m <<= 1; k++; }
            return x87_dbl(s | ((uint64_t)(1023 - 126 - k) << 52) | ((uint64_t)(m & 0x7FFFFF) << 29));
        }
    }
    return x87_dbl(s | ((uint64_t)(e - 127 + 1023) << 52) | ((uint64_t)m << 29));
}

/* fild de un entero de 32 bits con signo (exacto). */
static B3_INL_X x87_t x87_ild(int32_t i) { return (double)i; }

static B3_INL_X x87_t x87_add(x87_t a, x87_t b) { return x87_r24(a + b); }
static B3_INL_X x87_t x87_sub(x87_t a, x87_t b) { return x87_r24(a - b); }
static B3_INL_X x87_t x87_mul(x87_t a, x87_t b) { return x87_r24(a * b); }
static B3_INL_X x87_t x87_div(x87_t a, x87_t b) { return x87_r24(a / b); }

/* fild (32 bits, exacto) · float: el producto exacto tiene hasta 56 bits y no cabe en un double,
 * así que se hace en enteros y se redondea una vez a 24 bits. */
static B3_INL_X x87_t x87_mul_ild(int32_t i, float c)
{
    x87_t cc = x87_ld(c);
    uint64_t cu = x87_bits(cc), e = (cu >> 52) & 0x7FF, m, p, a;
    int sh = 0, neg;
    if (i == 0 || e == 0 || e == 0x7FF) return x87_mul(x87_ild(i), cc);
    neg = (i < 0) ^ (int)(cu >> 63);
    a = i < 0 ? (uint64_t)(-(int64_t)i) : (uint64_t)i;
    m = (cu & 0xFFFFFFFFFFFFFull) | (1ull << 52);   /* mantisa de c: 24 bits útiles, desplazados 29 */
    m >>= 29;
    p = a * m;                                      /* exacto, < 2^56 */
    while (p >> 53) { p = (p >> 1) | (p & 1); sh++; }   /* conserva el bit pegajoso para el redondeo */
    {
        x87_t r = x87_r24((double)p);               /* p ya cabe en 53 bits: conversión exacta */
        uint64_t ru = x87_bits(r);
        ru += (uint64_t)((int64_t)e - 1023 - 23 + sh) << 52;   /* · 2^(exp(c) − 23 + sh) */
        return neg ? -x87_dbl(ru) : x87_dbl(ru);
    }
}

/* fild qword (entero de 64 bits, exacto en la x87 pero no en un double) · float, redondeado una vez
 * a 24 bits: el producto exacto (hasta 87 bits) se hace en enteros, se comprime a 53 bits con bit
 * pegajoso (redondeo "a impar", válido porque 53 >= 24 + 2) y se redondea con x87_r24. */
static B3_INL_X x87_t x87_mul_ild64(int64_t i, float c)
{
    x87_t cc = x87_ld(c);
    uint64_t cu = x87_bits(cc), e = (cu >> 52) & 0x7FF, m, a, al, ah, p1, hi, p;
    int sh = 0, neg, s, nb;
    if (i == 0 || e == 0 || e == 0x7FF) return x87_mul((double)i, cc);
    neg = (i < 0) ^ (int)(cu >> 63);
    a = i < 0 ? (uint64_t)0 - (uint64_t)i : (uint64_t)i;
    m = ((cu & 0xFFFFFFFFFFFFFull) | (1ull << 52)) >> 29;   /* mantisa de c: 24 bits */
    al = a & 0xFFFFFFFFu;
    ah = a >> 32;
    p1 = al * m;                                    /* < 2^56 */
    hi = ah * m + (p1 >> 32);                       /* producto = hi · 2^32 + (p1 & 0xFFFFFFFF) */
    if (hi >> 32) {                                 /* más de 64 bits: comprimir con pegajoso */
        for (nb = 0; hi >> nb; nb++) {}
        s = nb - 32;
        p = (hi << (32 - s)) | ((p1 & 0xFFFFFFFFu) >> s) | ((p1 & ((1ull << s) - 1)) != 0);
        sh = s;
    } else {
        p = (hi << 32) | (p1 & 0xFFFFFFFFu);
    }
    while (p >> 53) { p = (p >> 1) | (p & 1); sh++; }
    {
        x87_t r = x87_r24((double)p);
        uint64_t ru = x87_bits(r);
        ru += (uint64_t)((int64_t)e - 1023 - 23 + sh) << 52;
        return neg ? -x87_dbl(ru) : x87_dbl(ru);
    }
}

/* _ftol del CRT con los 64 bits del resultado (EDX:EAX). */
static B3_INL_X uint64_t x87_ftol64(x87_t x)
{
#ifdef B3_CVT_FAST
    if (__builtin_expect(__builtin_fabs(x) < 0x1p30, 1)) return (uint64_t)(int64_t)(int32_t)x;      /* (7-dic) vcvt en vez de __aeabi_d2lz */
#endif
    if (!(x > -9223372036854775808.0 && x < 9223372036854775808.0)) return 0x8000000000000000ull;
    return (uint64_t)(int64_t)x;
}

/* _ftol del CRT (0x002451A0): ST0 truncado hacia cero a entero de 64 bits; devuelve EAX (los 32
 * bits bajos). Con NaN o |x| >= 2^63, fistp da el entero indefinido 0x8000000000000000 (EAX = 0). */
static B3_INL_X uint32_t x87_ftol(x87_t x)
{
#ifdef B3_CVT_FAST
    if (__builtin_expect(__builtin_fabs(x) < 0x1p30, 1)) return (uint32_t)(int32_t)x;      /* (7-dic) vcvt en vez de __aeabi_d2lz */
#endif
    if (!(x > -9223372036854775808.0 && x < 9223372036854775808.0)) return 0;
    return (uint32_t)(uint64_t)(int64_t)x;
}

/* Paso final: el valor de ST0 como float (lo que ve quien lo guarda con fstp dword). */
/* fstp m32 exacto (lo usa el elevador): redondeo a float; los resultados denormales se construyen por bits (la VFP con FZ los pondría a cero). */
static B3_INL_X float x87_f32(x87_t x) { return (float)x; }
static __attribute__((noinline, unused)) float x87_f32d_lento(x87_t x)
{
    double a = x < 0 ? -x : x;
    if (a < 1.1754943508222875e-38 && a > 0) {
        uint64_t u = x87_bits(a), e = (u >> 52) & 0x7FF;
        int sh = (int)(1023 - 149 - (int64_t)e) ;      /* a·2^149 con redondeo al par */
        double sc = a;
        union { uint32_t u; float f; } v;
        uint64_t m;
        (void)sh;
        sc = a * 713623846352979940529142984724747568191373312.0;     /* 2^149 */
        m = (uint64_t)sc;
        {
            double fr = sc - (double)m;
            if (fr > 0.5 || (fr == 0.5 && (m & 1))) m++;
        }
        v.u = (uint32_t)m | (x < 0 ? 0x80000000u : 0);
        return v.f;
    }
    return (float)x;
}
/* (7-dic) |x| ≥ 2^-126 (con inf/NaN) por el exponente de la palabra alta: una transferencia en vez de dos vcmpe.f64 + vmrs.
 * Banco: 200 millones de casos iguales a x87_f32d_lento. */
static B3_INL_X float x87_f32d(x87_t x)
{
    uint32_t hi = (uint32_t)(x87_bits(x) >> 32);
    if (__builtin_expect(((hi >> 20) & 0x7FFu) >= 897u, 1)) return (float)x;
    return x87_f32d_lento(x);
}

#endif /* X87_H */
