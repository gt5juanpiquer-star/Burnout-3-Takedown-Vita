/* 0x00174E30 — avance del punto P (a_s0) a lo largo del tramo t (a_s1, 16 bits) de la ruta (EAX), recortado a la longitud
 * del tramo. Longitud = acumulada[t] − acumulada[t−1] (tabla de 8 bytes en ruta +4 → +4; con t = 0, acumulada[0]).
 * d = P − vértice a del tramo (ruta +4 → +0, índices de 16 bits, vértices de 16 bytes en D_0073A524). Dirección del tramo en
 * un local: fn_00174830(t, ruta, local) y, si da 0, fn_00174A80(t, ruta, local); normalizada con fn_00011640.
 * Devuelve min(dot3(d, dir), longitud) con la suma ((x0+x1)+x2) del x86. Convención: ruta en EAX, P y t en la pila (ret 8).
 * 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

typedef uint32_t (*u_uuu_t)(uint32_t, uint32_t, uint32_t);
typedef void (*v_u_t)(uint32_t);
extern void fn_00174830(void);
extern void fn_00174A80(void);
extern void fn_00011640(void);

float fn_00174E30(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3524);
    uint32_t sp0 = xb_pila_sp, ruta = eax, t = a_s1 & 0xFFFFu, acu = U32(U32(ruta, 4), 4), v, m;
    float lon, d0, d1, d2, r;
    lon = t ? F32(acu + t * 8u, 0) - F32(acu + t * 8u - 8u, 0) : F32(acu + t * 8u, 0);
    v = U32(0x0073A524u, 0) + ((uint32_t)U16(U32(U32(ruta, 4), 0) + t * 4u, 0) << 4);
    d0 = F32(a_s0, 0) - F32(v, 0); d1 = F32(a_s0, 4) - F32(v, 4); d2 = F32(a_s0, 8) - F32(v, 8);
    m = xb_local(0x10);
    if (!(((u_uuu_t)fn_00174830)(a_s1, ruta, m) & 0xFFu)) (void)((u_uuu_t)fn_00174A80)(a_s1, ruta, m);
    ((v_u_t)fn_00011640)(m);
    {
        float m0 = d0 * F32(m, 0), m1 = d1 * F32(m, 4), m2 = d2 * F32(m, 8);
        r = (m0 + m1) + m2;
    }
    r = lf_minss(r, lon);
    xb_local_fin(sp0);
    return r;
}
