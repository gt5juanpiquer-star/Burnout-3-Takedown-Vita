// @difftest args=s0:ptr,s1:ptr,ecx:ptr,edx:ptr,edi:ptr,esi:ptr,s2:ptr,s3:ptr ret=f32
/* 0x001100E0 — puntos más cercanos entre dos segmentos 2D: AB (a=s0, b=s1) y CD (c=ECX, d=EDX).
 * Si son casi paralelos (D_003845a8 >= |d1·d2|, comparación ordenada) devuelve D_003B1A8C. Si no
 * (incluido NaN), proyecta C y D sobre AB y A y B sobre CD (parámetros acotados a [0,1]) y se
 * queda con el par de menor distancia al cuadrado. Escribe el punto en AB en o1 (EDI), el punto en
 * CD en o2 (ESI), el parámetro sobre AB en t1 (s2) y sobre CD en t2 (s3). Devuelve la distancia
 * (sqrtss) en XMM0.
 * Convención: cdecl con registros ocultos (ECX, EDX, EDI, ESI); s0..s3 en la pila. */
/* NOMBRE: (sin nombre) — | 6 | `0x0011308E` | the RESPONSE narrow phase is a **2-D CAPSULE** test in (x,z): each body's axis runs `at*(bbmin.z + bbmax.x)` -> `at*(bbmax.z - bbmax.x)` about its origin, radius `bbmax.x`. `FUN_0010FCE0` returns the closest points and  */
#include "decomp/decomp.h"

float fn_001100E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t o1, uint32_t o2,
                  uint32_t t1, uint32_t t2)
{
    XB_COV(392);
    XB_SIN_ENT("fn_001100E0"); /* SINENT */
    float x1, y1, x2, y2, dot, len1, inv, one, zero;
    float s, u, q1, q2, tmp;
    float p1x, p1y, p2x, p2y, dx, dy;
    float d1, d2, best, cax, cay, dax, day;

    x1 = F32(b, 0) - F32(a, 0);
    y1 = F32(b, 4) - F32(a, 4);
    x2 = F32(d, 0) - F32(c, 0);
    y2 = F32(d, 4) - F32(c, 4);
    dot = y2 * y1 + x1 * x2;
    dot = x87_fabs(dot);
    if (F32(0x003845A8, 0) >= dot) return F32(0x003B1A8C, 0);

    zero = 0.0f;
    len1 = y1 * y1 + x1 * x1;
    cax = F32(c, 0) - F32(a, 0);
    cay = F32(c, 4) - F32(a, 4);
    tmp = cay * y1 + cax * x1;
    dax = F32(d, 0) - F32(a, 0);
    day = F32(d, 4) - F32(a, 4);
    one = F32(0x003B1A4C, 0);
    inv = one / len1;
    s = inv * tmp;
    s = s > zero ? s : zero;
    s = s < one ? s : one;
    tmp = (day * y1 + dax * x1) * inv;
    u = tmp > zero ? tmp : zero;
    u = u < one ? u : one;

    p1x = s * x1 + F32(a, 0);
    p1y = y1 * s + F32(a, 4);
    p2x = u * x1 + F32(a, 0);
    p2y = y1 * u + F32(a, 4);
    dx = F32(c, 0) - p1x;
    dy = F32(c, 4) - p1y;
    F32(o1, 0) = p1x;
    F32(o1, 4) = p1y;
    U32(o2, 0) = U32(c, 0);
    U32(o2, 4) = U32(c, 4);
    F32(t1, 0) = s;
    F32(t2, 0) = zero;
    best = dy * dy + dx * dx;
    dx = F32(d, 0) - p2x;
    dy = F32(d, 4) - p2y;
    d2 = dy * dy + dx * dx;
    if (best > d2) {
        F32(o1, 0) = p2x;
        F32(o1, 4) = p2y;
        U32(o2, 0) = U32(d, 0);
        U32(o2, 4) = U32(d, 4);
        F32(t1, 0) = u;
        F32(t2, 0) = one;
        best = d2;
    }

    {
        float len2, inv2, acx, acy, bcx, bcy, q1x, q1y, q2x, q2y;
        len2 = y2 * y2 + x2 * x2;
        acx = F32(a, 0) - F32(c, 0);
        acy = F32(a, 4) - F32(c, 4);
        tmp = acy * y2 + acx * x2;
        bcx = F32(b, 0) - F32(c, 0);
        bcy = F32(b, 4) - F32(c, 4);
        inv2 = one / len2;
        tmp = inv2 * tmp;
        q1 = tmp > zero ? tmp : zero;
        q1 = q1 < one ? q1 : one;
        tmp = (bcy * y2 + bcx * x2) * inv2;
        q2 = tmp > zero ? tmp : zero;
        q2 = q2 < one ? q2 : one;

        q1x = F32(c, 0) + q1 * x2;
        q1y = y2 * q1 + F32(c, 4);
        q2x = F32(c, 0) + q2 * x2;
        q2y = y2 * q2 + F32(c, 4);

        dx = F32(a, 0) - q1x;
        dy = F32(a, 4) - q1y;
        d1 = dy * dy + dx * dx;
        if (best > d1) {
            U32(o1, 0) = U32(a, 0);
            U32(o1, 4) = U32(a, 4);
            F32(o2, 0) = q1x;
            F32(o2, 4) = q1y;
            F32(t1, 0) = zero;
            F32(t2, 0) = q1;
            best = d1;
        }
        dx = F32(b, 0) - q2x;
        dy = F32(b, 4) - q2y;
        d2 = dy * dy + dx * dx;
        if (best > d2) {
            U32(o1, 0) = U32(b, 0);
            U32(o1, 4) = U32(b, 4);
            F32(o2, 0) = q2x;
            F32(o2, 4) = q2y;
            F32(t1, 0) = one;
            F32(t2, 0) = q2;
            best = d2;
        }
    }
    return sse_sqrt(best);
}
