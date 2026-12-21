/* b3_inl.h — B3_INL*: «inline» obligatorio en la Vita. GCC -O2 dejaba SIN incrustar xb_ea / lf_add / lf_sub / lf_zsp… en las ~750 funciones elevadas
 * más grandes (límite de crecimiento de función): cada acceso a memoria y cada suma con indicadores era una llamada. -DB3_SIN_INLINE vuelve atrás.
 * Por grupos (para acotar el fallo del mundo sin dibujar, 15-nov): D = decomp.h (xb_ea, xb_local…), X = x87.h, LI = lift.h enteros/indicadores,
 * LF = lift.h x87/coma flotante, LM = lift.h MMX, LS = lift.h SSE. -DB3_SIN_INL_<grupo> desactiva solo ese grupo. */
#ifndef B3_INL_SI
#if defined(__vita__) && !defined(B3_SIN_INLINE)
#define B3_INL_SI inline __attribute__((always_inline))
#else
#define B3_INL_SI inline
#endif
#define B3_INL_NO inline
#ifdef B3_SIN_INL_D
#define B3_INL B3_INL_NO
#else
#define B3_INL B3_INL_SI
#endif
#if defined(B3_SIN_INL_DE) && !defined(B3_FORZAR_EA)
#define B3_INL_DE B3_INL_NO
#else
#define B3_INL_DE B3_INL_SI
#endif
#ifdef B3_SIN_INL_X
#define B3_INL_X B3_INL_NO
#else
#define B3_INL_X B3_INL_SI
#endif
#ifdef B3_SIN_INL_LI
#define B3_INL_LI B3_INL_NO
#else
#define B3_INL_LI B3_INL_SI
#endif
#ifdef B3_SIN_INL_LF
#define B3_INL_LF B3_INL_NO
#else
#define B3_INL_LF B3_INL_SI
#endif
#ifdef B3_SIN_INL_LM
#define B3_INL_LM B3_INL_NO
#else
#define B3_INL_LM B3_INL_SI
#endif
#ifdef B3_SIN_INL_LS
#define B3_INL_LS B3_INL_NO
#else
#define B3_INL_LS B3_INL_SI
#endif
#endif

/* (7-dic) conversión a entero con el redondeo del FPSCR (al más cercano, par) en una sola instrucción: vcvtr. Solo en ARM de 32 bits;
 * quien la usa comprueba antes el rango (|x| < 2^30) y deja el resto a su camino exacto. B3_CVT_FAST indica si existe. */
#if defined(__arm__) && !defined(__aarch64__) && !defined(B3_SIN_VCVTR) && !defined(B3_CVT_FAST)
#define B3_CVT_FAST 1
static inline __attribute__((always_inline)) int b3_vcvtr_d(double x) { float r; int i; __asm__("vcvtr.s32.f64 %0, %P1" : "=t"(r) : "w"(x)); __builtin_memcpy(&i, &r, 4); return i; }
static inline __attribute__((always_inline)) int b3_vcvtr_f(float x) { float r; int i; __asm__("vcvtr.s32.f32 %0, %1" : "=t"(r) : "t"(x)); __builtin_memcpy(&i, &r, 4); return i; }
#endif
