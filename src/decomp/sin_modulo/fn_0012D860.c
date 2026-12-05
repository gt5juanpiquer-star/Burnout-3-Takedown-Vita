// @difftest args=eax:idx2,esi:ptr,s0:ptr ret=u32 calls=fn_00011640:eax:lee0.16 enlazar=fn_00129030 mascara=fn_00011640.0:0 campos=a1+0x14:ptr,a1+0x18:ptr zonas=12
/* 0x0012D860 — posición corregida de la rueda i del vehículo o sobre su eje (tabla de salto
 * 0x0012DA1C: rueda 0 → eje de la 4 a la 1, 1 → de la 5 a la 2, 4 → de la 1 a la 4, 5 → de la 2 a la
 * 5, con la variante de anclaje 1 para las dos primeras; las demás usan un índice que el original no
 * inicializa, así que el banco solo prueba 0 y 1). Proyecta el punto +0x160 del modelo (+0x18) sobre
 * el eje (sin componente x, normalizado con fn_00011640 en un local de la pila Xbox), escala su x
 * respecto a +0x7F0 del chasis (+0x14) por |+0x7C0| (sqrtss) y devuelve en out ese punto menos
 * +0x7F0 más el anclaje de fn_00129030(0, o, …, variante) · D_003B1A44. Convención: i en EAX, o en
 * ESI, out en la pila (ret 4); devuelve EAX. */
/* NOMBRE: (sin nombre) — posición corregida de la rueda i del vehículo o sobre su eje (tabla de salto * 0x0012DA1C: rueda 0 → eje de la 4 a la 1, 1 → de la 5 a la 2, 4 → de la 1 a la 4, 5 → de la 2 a la * 5, con la variante de anclaje 1 para las dos primeras; las d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A44;

uint32_t fn_0012D860(uint32_t i, uint32_t o, uint32_t out)
{
    XB_COV(486);
    XB_SIN_ENT("fn_0012D860"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), u = l, w = l + 0x10, a, b, m, e, k, r;
    uint8_t f;
    float g[4], x[4], d, s, v[4];
    switch (i) {
    case 0: a = 4; b = 1; f = 1; break;
    case 1: a = 5; b = 2; f = 1; break;
    case 4: a = 1; b = 4; f = 0; break;
    case 5: a = 2; b = 5; f = 0; break;
    default: a = b = 0; f = 0; break;   /* índice sin inicializar en el original */
    }
    m = U32(o, 0x18);
    for (k = 0; k < 4; k++) F32(u, k * 4) = F32(m, b * 64 + 0xA0 + k * 4) - F32(m, a * 64 + 0xA0 + k * 4);
    F32(u, 0) = 0.0f;
    fn_00011640(u);
    m = U32(o, 0x18);
    for (k = 0; k < 4; k++) {
        g[k] = F32(u, k * 4);
        x[k] = (F32(m, 0x160 + k * 4) - F32(m, a * 64 + 0xA0 + k * 4)) * g[k];
    }
    d = x[0] + x[1];
    d = d + x[2];
    m = U32(o, 0x18);
    e = U32(o, 0x14);
    for (k = 0; k < 4; k++) v[k] = F32(m, a * 64 + 0xA0 + k * 4) + g[k] * d;
    for (k = 0; k < 4; k++) x[k] = F32(e, 0x7C0 + k * 4) * F32(e, 0x7C0 + k * 4);
    s = x[0] + x[1];
    s = sse_sqrt(s + x[2]);
    v[0] = (v[0] - F32(e, 0x7F0)) * s + F32(e, 0x7F0);
    r = fn_00129030(0, o, w, f);
    for (k = 0; k < 4; k++) g[k] = F32(r, k * 4) * D_003B1A44;
    for (k = 0; k < 4; k++) F32(out, k * 4) = (v[k] - F32(e, 0x7F0 + k * 4)) + g[k];
    xb_local_fin(sp);
    return out;
}
