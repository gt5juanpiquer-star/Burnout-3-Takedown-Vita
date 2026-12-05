/* 0x0016FE90 — franja de la ruta en la que cae el punto P (a_s0) para la IA (esi = IA, ebx/edi = nodo y tramo de la ruta).
 * Pone a 0 los tres floats de a_s1..a_s3. Si el ancho de carretera (+0x444) es 0 (ordenado) devuelve 0. a = fn_00174630(edi,
 * ebx, edi) (pila); si |a| no supera 0x3845A8 (comiss: NaN sigue) devuelve 0. Si el tramo no es el del coche (+0x454 → +0x18C4
 * / +0x18C8 de 16 bits) b = fn_00174630 con el del coche; si no b = a. fn_001756D0 deja el origen O en un local, fn_00174BC0 la
 * dirección D en otro, se le anula la Y y fn_00011640 la normaliza. s = dot3(P − O, D) / a − (ancho − izq) / ancho, por b y por
 * 0x5A9A9C; franja = cvtt((0 − s) − 0x3B1F30), recortada con fn_00011510(·, 0) y fn_000114E0(·, 0xFF). fn_00170010(esi, franja,
 * a_s1..a_s3) y devuelve el byte con signo +0x40 de esa franja. Locales en la pila Xbox (los rellenan las llamadas).
 * Convención: ebx, esi, edi en registros, a_s0..a_s3 en la pila (ret 0x10). 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

typedef float (*f_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);
typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*u_uuuuu_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*v_u_t)(uint32_t);
extern void fn_00174630(void);
extern void fn_001756D0(void);
extern void fn_00174BC0(void);
extern void fn_00011640(void);
extern void fn_00011510(void);
extern void fn_000114E0(void);
extern void fn_00170010(void);

uint32_t fn_0016FE90(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3472);
    uint32_t sp0 = xb_pila_sp, m, c, eax, edx;
    float a, b, ab, d, t, s, ancho;
    U32(a_s1, 0) = 0; U32(a_s2, 0) = 0; U32(a_s3, 0) = 0;
    ancho = F32(esi, 0x444);
    if (ancho == 0.f) return 0;                       /* ucomiss + lahf/test 0x44/jnp: solo el igual ordenado sale */
    a = ((f_uuu_t)fn_00174630)(edi, ebx, edi);
    ab = fabsf(a);
    if (F32(0x003845A8u, 0) >= ab) return 0;      /* jb: sigue si c < |a| o sin orden */
    c = U32(esi, 0x454);
    b = a;
    if ((edi & 0xFFFFu) != U16(c, 0x18C8) || ebx != U32(c, 0x18C4)) {
        uint32_t t16 = U16(c, 0x18C8);
        b = ((f_uuu_t)fn_00174630)(t16, U32(c, 0x18C4), t16);
    }
    m = xb_local(0x40);
    (void)((u_uuuu_t)fn_001756D0)(edi, ebx, 1u, m + 0x10u);
    (void)((u_uuu_t)fn_00174BC0)(ebx, edi, m);
    U32(m, 4) = 0;
    ((v_u_t)fn_00011640)(m);
    {
        float m0 = (F32(a_s0, 0) - F32(m, 0x10)) * F32(m, 0);
        float m1 = (F32(a_s0, 4) - F32(m, 0x14)) * F32(m, 4);
        float m2 = (F32(a_s0, 8) - F32(m, 0x18)) * F32(m, 8);
        d = (m0 + m1) + m2;
    }
    t = (F32(esi, 0x444) - F32(esi, 0x44C)) / F32(esi, 0x444);
    s = d / a;
    s = s - t;
    s = s * b;
    s = s * F32(0x005A9A9Cu, 0);
    s = (0.f - s) - F32(0x003B1F30u, 0);
    eax = (uint32_t)x86_cvtt(s);
    eax = ((u_uu_t)fn_00011510)(eax, 0);
    edx = ((u_uu_t)fn_000114E0)(eax, 0xFFu);
    (void)((u_uuuuu_t)fn_00170010)(esi, edx, a_s1, a_s2, a_s3);
    xb_local_fin(sp0);
    return (uint32_t)(int32_t)(int8_t)U8(edx + esi + 0x40u, 0);
}
