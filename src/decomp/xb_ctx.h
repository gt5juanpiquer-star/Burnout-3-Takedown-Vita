/*
 * xb_ctx.h — estado del traductor por hilo (12-dic, multinúcleo paso 1: docs/decomp/plan_multinucleo.md).
 *
 * La pila Xbox (xb_pila_sp), los registros ocultos que pasan valores entre funciones (xb_ho_*, xb_xr_*, xb_hi_xm*),
 * el float de retorno en xmm0 (xb_xm0_ret), los xmm/mmx compartidos y el contador de los puntos de cesión eran
 * variables globales: dos hilos del juego a la vez se los pisaban, y por eso todo iba por turnos (GIL).
 * Ahora son campos de un contexto; cada hilo de la Vita apunta al suyo con el registro TPIDRURW (el __thread de C no
 * separa nada en la Vita, comprobado). Un hilo sin contexto propio usa el del hilo principal, como antes (xb_ctx_si_falta). En el Mac y en el banco de pruebas, un único contexto.
 */
#ifndef XB_CTX_H
#define XB_CTX_H
#include <stdint.h>
#ifndef XB_XMM_DEF
#define XB_XMM_DEF
typedef union { float f[4]; uint32_t u[4]; } XMM;
#endif
typedef struct xb_ctx {
    uint32_t pila_sp, pila_buena, cnt;
    uint32_t ho_ecx, ho_edx, ho_ebx, ho_esi, ho_edi, ho_ebp, hi_xm6, hi_xm7;
    uint32_t xr_ecx, xr_ebx, xr_esi, xr_edi;
    float xm0_ret;
    uint64_t mmx_g[8];
    XMM xmg[8], xment[8];
    int trabajador;     /* (13-dic) hilo de b3par.c: no cede el candado del juego (no lo tiene) ni debe entrar en el núcleo emulado */
} xb_ctx_t;
extern xb_ctx_t xb_ctx_principal;
#if defined(__vita__) && defined(XB_EN_VITA) && !defined(XB_HOST) && !defined(XB_PRUEBA)
/* TPIDRURW (registro de hilo escribible en modo usuario): el sistema lo guarda y restaura en cada cambio de hilo (comprobado con
 * 4 hilos y 3000 cambios cada uno, 12-dic) y nadie más lo usa (vale 0 en todos los hilos). Una instrucción, sin leer memoria.
 * Todo hilo que ejecute código del juego lo tiene puesto (xk_hilo_rol al arrancar, gil_lock, xespacio_iniciar): sin comprobación
 * de nulo aquí (con ella, 5 instrucciones más en cada acceso: +6 % de tiempo por fotograma). */
static inline __attribute__((always_inline, const)) xb_ctx_t *xb_ctx(void)
{
    xb_ctx_t *p;
    __asm__("mrc p15, 0, %0, c13, c0, 2" : "=r"(p));
    return p;
}
void xb_ctx_si_falta(void);      /* pone el del hilo principal si el hilo aún no tiene contexto */
void xb_ctx_poner(xb_ctx_t *c);      /* xkernel.c: el hilo que llama pasa a usar c (NULL: el del principal); le da pila Xbox si no tiene */
#else
#define xb_ctx() (&xb_ctx_principal)
#endif
#define xb_pila_sp   (xb_ctx()->pila_sp)
#define xb_pila_buena (xb_ctx()->pila_buena)
#define xb_cnt       (xb_ctx()->cnt)
#define xb_ho_ecx    (xb_ctx()->ho_ecx)
#define xb_ho_edx    (xb_ctx()->ho_edx)
#define xb_ho_ebx    (xb_ctx()->ho_ebx)
#define xb_ho_esi    (xb_ctx()->ho_esi)
#define xb_ho_edi    (xb_ctx()->ho_edi)
#define xb_ho_ebp    (xb_ctx()->ho_ebp)
#define xb_hi_xm6    (xb_ctx()->hi_xm6)
#define xb_hi_xm7    (xb_ctx()->hi_xm7)
#define xb_xr_ecx    (xb_ctx()->xr_ecx)
#define xb_xr_ebx    (xb_ctx()->xr_ebx)
#define xb_xr_esi    (xb_ctx()->xr_esi)
#define xb_xr_edi    (xb_ctx()->xr_edi)
#define xb_xm0_ret   (xb_ctx()->xm0_ret)
#define xb_mmx_g     (xb_ctx()->mmx_g)
#define xb_xmg       (xb_ctx()->xmg)
#define xb_xment     (xb_ctx()->xment)
#endif
