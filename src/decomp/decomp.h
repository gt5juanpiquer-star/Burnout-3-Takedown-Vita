/*
 * decomp.h — Convenciones del código decompilado 1:1 (src/decomp/).
 *
 * - Cada función se llama fn_XXXXXXXX (su dirección en el default.xbe de referencia)
 *   hasta que se conozca su nombre real. Encima lleva un comentario con la dirección,
 *   la convención original y la prueba que la verifica (tests/difftest/fn_XXXXXXXX.py).
 * - Los datos del original (.rdata/.data/BSS) se referencian con símbolos D_XXXXXXXX.
 *   En las pruebas diferenciales el enlazador los coloca en su dirección original; en el
 *   port se definirán a partir de los datos extraídos del XBE (pendiente).
 * - Las estructuras aún sin tipar se acceden por offset con estos macros, que conservan
 *   el tamaño y el signo exactos de cada acceso del original.
 */
#ifndef DECOMP_H
#define DECOMP_H

#include <stdint.h>
#include "decomp/b3_inl.h"
#include "decomp/xb_ctx.h"
/* prefijo de los nombres de símbolo en las etiquetas __asm__ (Mach-O antepone un guion bajo a todo símbolo de C) */
#ifdef __APPLE__
#define XB_SYM "_"
#else
#define XB_SYM ""
#endif

/* Espacio de direcciones Xbox (docs/decomp/README.md, "Direcciones"): los punteros del juego son
 * direcciones Xbox y cada acceso suma XB. En el banco de pruebas y en los builds actuales XB = 0;
 * el port nativo definirá XB_EN_VITA y XB será la base del bloque de 64 MB. Acceder a la memoria
 * del juego SOLO con estas macros (nunca p[i] ni *p): así el mismo C vale para los dos casos. */
#if defined(XB_PRUEBA)                   /* banco de pruebas: memoria del juego en + XB_PRUEBA */
#define XB ((uintptr_t)(XB_PRUEBA))
#elif defined(XB_EN_VITA) && defined(XB_ESTATICO) && !defined(XB_HOST)
/* bloque estático (BSS): su dirección es una constante de enlazado, el compilador no la recarga tras cada escritura (antes xb_base, variable) */
extern uint8_t xb_espacio[];
#define XB ((uintptr_t)xb_espacio)
#elif defined(XB_EN_VITA)
extern uintptr_t xb_base;
#define XB xb_base
#else
#define XB 0
#endif
/* Dirección Xbox de un global del juego (un símbolo D_XXXXXXXX de C tiene la dirección nativa
 * XB + X). Hay que usarla al pasar la dirección de un global a las macros o al guardarla. */
#define XA(sym) ((uint32_t)((uintptr_t)(sym) - XB))
/* Puntero a función del juego (dirección Xbox) → función C. En el banco de pruebas los dobles están
 * en su dirección nativa (identidad); en el port se busca en la tabla generada (tabla_fn.h). */
#if defined(XB_EN_VITA) && !defined(XB_PRUEBA)
#include "decomp/tabla_fn.h"
extern const char *xb_fn_quien;      /* (4-dic) función que hizo la última llamada por puntero (para el aviso FALTA) */
#define XFN(T, addr) (xb_fn_quien = __func__, (T)xb_fn((uint32_t)(addr)))
/* llamada virtual (this como primer argumento): si el elevador omitió ecx en el destino se usa su adaptador (boot_adapt_this.c) */
extern void *xb_adapt_this(uint32_t dir);
static B3_INL void *xb_fn_this(uint32_t dir) { void *p = xb_adapt_this(dir); return p ? p : (void *)xb_fn(dir); }
#define XFNV(T, addr) (xb_fn_quien = __func__, (T)xb_fn_this((uint32_t)(addr)))
#else
#define XFN(T, addr) ((T)(uintptr_t)(addr))
#define XFNV(T, addr) XFN(T, addr)
#endif
/* Pila Xbox: los locales cuya dirección se pasa a otra función del juego tienen que estar en el
 * espacio Xbox (el llamado recibe una dirección de 32 bits). xb_local(n) reserva n bytes alineados a
 * 16 (como el and esp, −16 del original) y xb_local_fin(n) los devuelve, en orden de pila. En el
 * banco de pruebas vive en la zona de pila (0x00D00000–0x00E00000), cuyas escrituras no se comparan;
 * en el port, en un trozo del bloque de 64 MB (xespacio.c). */
#if !(defined(XB_EN_VITA) && !defined(XB_PRUEBA))
__attribute__((weak)) xb_ctx_t xb_ctx_principal = { .pila_sp = 0x00D80000u };   /* uno solo para todas las unidades enlazadas (banco de pruebas) */
#endif
#if defined(XB_EN_VITA) && !defined(XB_PRUEBA) && !defined(XB_HOST)
/* En la Vita no hay instrumentación de funciones: los puntos de cesión (reloj/ISR de la GPU emulada y cambio de hilo) se cuentan aquí, en cada
 * función con locales (todas las elevadas), y se ejecutan cada 1024 entradas. */
 void xk_punto(void);
/* (17-nov) cada cuántas entradas cede el hilo principal: máscara configurable con ux0:data/burnout3/cesion.txt (por defecto 128 y 32) */
extern uint32_t xb_punto_m, xb_punto_mm;
#define XB_PUNTO() do { if (__builtin_expect((++xb_cnt & xb_punto_m) == 0, 0)) xk_punto(); } while (0)
#define XB_PUNTO_MMIO() do { if (__builtin_expect((++xb_cnt & xb_punto_mm) == 0, 0)) xk_punto(); } while (0)
#else
#define XB_PUNTO() do { } while (0)
#define XB_PUNTO_MMIO() do { } while (0)
#endif
#if defined(XB_EN_VITA) && !defined(XB_HOST) && !defined(XB_PRUEBA) && !defined(B3_SIN_ANILLO)
extern uintptr_t *xb_anillo_p; extern uint32_t *xb_ai_p;      /* diagnóstico: direcciones de retorno de las últimas entradas a funciones (quién llamó), un anillo por hilo del juego */
extern volatile int xb_trail_on; void xb_trail(uintptr_t a) __attribute__((noinline));
#define XB_ANILLO() do { xb_anillo_p[(*xb_ai_p)++ & 1023u] = (uintptr_t)__builtin_return_address(0); if (__builtin_expect(xb_trail_on, 0)) xb_trail((uintptr_t)__builtin_return_address(0)); } while (0)
#else
#define XB_ANILLO() ((void)0)
#endif
/* cobertura por escena (B3_COBERTURA): cada función marca en xb_cov[n] el bit de la escena en curso; tools/decomp/insertar_cobertura.py pone XB_COV(n) al principio de cada función */
#if defined(B3_COBERTURA) && defined(XB_EN_VITA) && !defined(XB_HOST) && !defined(XB_PRUEBA)
extern uint64_t xb_cov[]; extern volatile uint64_t xb_esc_bit;
extern volatile uint32_t xb_fn_actual; extern volatile int xk_diagp;       /* (11-dic) los diagnósticos las usan también con la cobertura */
static inline __attribute__((always_inline)) void xb_cov_rest(uint32_t *p) { xb_fn_actual = *p; }
#define XB_COV(n) uint32_t xb_cov_prev_ __attribute__((cleanup(xb_cov_rest), unused)) = xb_fn_actual; xb_fn_actual = (uint32_t)(n); xb_cov[n] |= xb_esc_bit
#define XB_SIN_ENT(nm) ((void)xb_cnt++)
#elif defined(XB_EN_VITA) && !defined(XB_HOST) && !defined(XB_PRUEBA)
/* (17-nov) diagnóstico: número de la última función (nativa o elevada) que entró; lo usan los avisos de acceso inválido y el perro guardián */
extern volatile uint32_t xb_fn_actual;
/* al salir de la función (cualquier return) se restaura el número de la que la llamó: el perfil ve la función que se ejecuta de verdad */
static inline __attribute__((always_inline)) void xb_cov_rest(uint32_t *p) { xb_fn_actual = *p; }
/* (17-nov) entrada de función nativa al anillo de diagnóstico: solo con diag.on (antes era una llamada en cada entrada) */
extern volatile int xk_diagp; void xb_sin_ent(const char *);
      /* contador de los puntos de cesión (XB_PUNTO): las nativas también cuentan, como hacía xb_sin_ent */
#define XB_SIN_ENT(nm) do { if (__builtin_expect(xk_diagp, 0)) xb_sin_ent(nm); else xb_cnt++; } while (0)
#define XB_COV(n) uint32_t xb_cov_prev_ __attribute__((cleanup(xb_cov_rest), unused)) = xb_fn_actual; xb_fn_actual = (uint32_t)(n)
#else
extern volatile uint32_t xb_fn_actual; extern volatile int xk_diagp;      /* (19-nov) también en el Mac (b3host) y en el banco: los diagnósticos de hoy las usan */
#define XB_COV(n) ((void)0)
#define XB_SIN_ENT(nm) ((void)0)
#endif
#if defined(XB_EN_VITA) && !defined(XB_PRUEBA)
 uint32_t xb_pila_mala(uint32_t malo, void *llamador) __attribute__((noinline));
#endif
#if defined(B3_PERFIL) && defined(XB_EN_VITA) && !defined(XB_PRUEBA) && !defined(XB_HOST)
/* perfil exacto por funcion (cmake -DB3_PERFIL=ON + perfil.on): cada xb_local abre un tramo y xb_local_fin lo cierra; tiempo exclusivo e inclusivo, hilo principal */
void xb_prf_ent(uint32_t sp_prev, void *pc) __attribute__((noinline)); void xb_prf_sal(uint32_t sp_ant) __attribute__((noinline)); extern int xb_prf_on;
#define XB_PRF_ENT() do { if (__builtin_expect(xb_prf_on, 0)) { void *pc_; __asm__ volatile("mov %0, pc" : "=r"(pc_)); xb_prf_ent(xb_pila_sp, pc_); } } while (0)
#define XB_PRF_SAL(sp) do { if (__builtin_expect(xb_prf_on, 0)) xb_prf_sal(sp); } while (0)
#else
#define XB_PRF_ENT() do { } while (0)
#define XB_PRF_SAL(sp) do { } while (0)
#endif
static B3_INL uint32_t xb_local(uint32_t n)
{
    XB_ANILLO();
    XB_PUNTO();
    XB_PRF_ENT();
#if defined(XB_EN_VITA) && !defined(XB_PRUEBA)
    if (__builtin_expect((xb_pila_sp - 0x100000u) >= 0x3F00000u, 0)) xb_pila_sp = xb_pila_mala(xb_pila_sp, __builtin_return_address(0));      /* la pila del juego tiene una dirección imposible (un decimal escrito encima): se restaura la última válida */
    else xb_pila_buena = xb_pila_sp;
#endif
    xb_pila_sp = (xb_pila_sp - n) & ~15u;
    return xb_pila_sp;
}
static B3_INL void xb_local_fin(uint32_t sp_anterior) { XB_PRF_SAL(sp_anterior); xb_pila_sp = sp_anterior; }
/* bits de un float guardados como entero (U32) -> float, para pasarlos como argumento float */
static B3_INL float xb_u2f(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }
#if defined(XB_EN_VITA) && !defined(XB_PRUEBA)
/* Las direcciones 0x80000000+ de la Xbox son el espejo de la RAM física (el XBE también está en 0x80010000).
 * Más allá de los 64 MB del bloque (0xFD000000+: registros de la GPU NV2A, APU, USB…) no hay RAM: los accesos
 * van a una página ficticia de 1 MB (lecturas a 0 hasta que se emule el dispositivo). */
extern uint8_t xb_mmio[0x1100000];   /* 0xFD000000-0xFEFFFFFF: NV2A, APU, AC97, USB… (32 MB, como el mapa de la referencia) */
#ifdef XB_HOST
extern volatile uint32_t *xb_watch_p; extern uint32_t xb_watch_v; void xb_watch_hit(void);
extern uint32_t xb_rd_lo, xb_rd_hi; void xb_rd_hit(uintptr_t a);
#endif
void xb_ea_malo(uintptr_t a) __attribute__((noinline));
uintptr_t xb_ea_lento(uintptr_t a) __attribute__((noinline));
#ifdef B3_VIG557
extern void xb_vig557(uintptr_t a, void *pc);      /* diagnóstico: registra los accesos de ESTE fichero a 0x557E20..0x557E2F con su PC (se define B3_VIG557 al principio del .c) */
#endif
static B3_INL_DE uintptr_t xb_ea(uintptr_t a)
{
#ifdef B3_VIG557
    if (__builtin_expect(((a & 0x7FFFFFFFu) - 0x557E20u) < 0x10u, 0)) { void *pc_; __asm__ volatile("mov %0, pc" : "=r"(pc_)); xb_vig557(a, pc_); }
#endif
#ifdef XB_HOST
    if (__builtin_expect(xb_watch_p != 0, 0) && *xb_watch_p != xb_watch_v) xb_watch_hit();
    if (__builtin_expect(xb_rd_hi != 0, 0) && (a & 0x7FFFFFFFu) >= xb_rd_lo && (a & 0x7FFFFFFFu) < xb_rd_hi) xb_rd_hit(a);
#endif
    {   uintptr_t r = a & 0x7FFFFFFFu;                              /* camino rápido: RAM normal (y su espejo 0x80000000) */
#ifdef B3_PAGINAS      /* (12-dic) DIAG multinúcleo: páginas de 4 KB que toca cada fase (xkernel.c pag_*) */
        { extern volatile uint32_t xb_pag_fase; extern void xb_pag_marca(uint32_t); if (__builtin_expect(xb_pag_fase != 0, 0)) xb_pag_marca(r); }
#endif
        if (__builtin_expect(r < 0x04000000u, 1)) return XB + r;
    }
    return xb_ea_lento(a);      /* resto de casos (alias, registros de dispositivo, direcciones malas): función aparte, no en línea en cada acceso */
}
#define FIELD(p, off, T)  (*(T *)xb_ea((uintptr_t)(p) + (off)))
#else
#define FIELD(p, off, T)  (*(T *)(XB + (uintptr_t)(p) + (off)))
/* banco de pruebas y demás compilaciones sin el bloque Xbox: la dirección efectiva es XB + a (lift.h la usa en las cargas SSE de 128 bits) */
static B3_INL uintptr_t xb_ea(uintptr_t a) { return XB + a; }
#endif
/* x86 admite accesos sin alinear; en ARM, ldrd/ldm/vldr con direcciones sin alinear fallan. Los tipos con alineación 1 hacen que el
 * compilador solo use ldr/str sueltos (que el procesador sí admite sin alinear). */
typedef uint16_t __attribute__((aligned(1), may_alias)) xb_u16;
typedef int16_t __attribute__((aligned(1), may_alias)) xb_s16;
typedef uint32_t __attribute__((aligned(1), may_alias)) xb_u32;
typedef int32_t __attribute__((aligned(1), may_alias)) xb_s32;
typedef float __attribute__((aligned(1), may_alias)) xb_f32;
#define U8(p, off)   FIELD(p, off, uint8_t)
#define S8(p, off)   FIELD(p, off, int8_t)
#define U16(p, off)  FIELD(p, off, xb_u16)
#define S16(p, off)  FIELD(p, off, xb_s16)
#define S32(p, off)  FIELD(p, off, xb_s32)
#define U32(p, off)  FIELD(p, off, xb_u32)
#define F32(p, off)  FIELD(p, off, xb_f32)
#define PTR(p, off)  FIELD(p, off, void *)
/* Accesos a la pila simulada (base esp): siempre caen en la RAM del juego, así que no pasan por la comprobación de xb_ea (máscara, comparación y salto: ≈4 de las ≈7 instrucciones ARM por acceso). Solo en la Vita
 * (sin diagnósticos del banco del Mac); B3_EA_COMPLETO vuelve a la comprobación en todos los accesos. */
#if defined(XB_EN_VITA) && !defined(XB_PRUEBA) && !defined(XB_HOST) && !defined(B3_EA_COMPLETO)
#define P_FIELD(p, off, T) (*(T *)(XB + (((uint32_t)(p) + (uint32_t)(off)) & 0x7FFFFFFFu)))   /* misma máscara que xb_ea (espejo 0x80000000), sin la comprobación de rango */
#else
#define P_FIELD(p, off, T) FIELD(p, off, T)
#endif
#define P_U8(p, off)   P_FIELD(p, off, uint8_t)
#define P_S8(p, off)   P_FIELD(p, off, int8_t)
#define P_U16(p, off)  P_FIELD(p, off, xb_u16)
#define P_S16(p, off)  P_FIELD(p, off, xb_s16)
#define P_S32(p, off)  P_FIELD(p, off, xb_s32)
#define P_U32(p, off)  P_FIELD(p, off, xb_u32)
#define P_F32(p, off)  P_FIELD(p, off, xb_f32)
#define P_PTR(p, off)  P_FIELD(p, off, void *)

/* cvttss2si de x86: truncar hacia cero; con NaN o fuera de rango da 0x80000000 (en ARM, (int)x
 * satura o da 0). */
static B3_INL int32_t x86_cvtt(float x)
{
    if (!(x > -2147483904.0f && x < 2147483648.0f)) return (int32_t)0x80000000u;
    return (int32_t)x;
}
/* cvtss2si de x86 con el MXCSR por defecto: redondeo al más cercano (par); NaN o fuera de rango: 0x80000000 (21-nov) */
static B3_INL int32_t x86_cvtr(float x)
{
#ifdef B3_CVT_FAST
    if (__builtin_expect(__builtin_fabsf(x) < 0x1p30f, 1)) return b3_vcvtr_f(x);      /* (7-dic) vcvtr en vez de lrintf */
#endif
    if (!(x >= -2147483648.0f && x < 2147483648.0f)) return (int32_t)0x80000000u;
    return (int32_t)__builtin_lrintf(x);
}

/* fld dword / fabs / fstp dword de la x87: quita el signo y convierte un NaN señalizador en
 * silencioso (lo hace fld). Sin libm: en el banco de pruebas ARM no se enlaza. */
static B3_INL float x87_fabs(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u &= 0x7FFFFFFFu;
    if ((v.u & 0x7F800000u) == 0x7F800000u && (v.u & 0x007FFFFFu)) v.u |= 0x00400000u;
    return v.f;
}

/* andps con 0x7FFFFFFF (valor absoluto de SSE): solo quita el signo, también a los NaN. */
static B3_INL float sse_fabs(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u &= 0x7FFFFFFFu;
    return v.f;
}

/* sqrtss de SSE: raíz exacta (IEEE). __builtin_sqrtf puede dejar una llamada a sqrtf (errno) que en
 * el banco de pruebas no se enlaza; en ARM se usa vsqrt directamente. */
static B3_INL float sse_sqrt(float x)
{
#if defined(__arm__) && defined(__VFP_FP__) && !defined(__SOFTFP__)
    float r;
    __asm__("vsqrt.f32 %0, %1" : "=t"(r) : "t"(x));
    return r;
#else
    return __builtin_sqrtf(x);
#endif
}

#include "decomp/nombres.h"   /* alias legibles de las fn_ (docs/decomp/nombres_maestro.csv) */

#endif /* DECOMP_H */
