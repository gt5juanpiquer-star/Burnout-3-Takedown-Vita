// @difftest args=eax:ptr,edx:ptr,esi:ptr,s0:ptr ret=void cases=4000
/* 0x0010DDB0 — clasifica el punto p respecto a un rectángulo r (esquinas (r0, r2) y (r4, r6)):
 * u = (p0 − r4)/(r0 − r4), w = (p2 − r6)/(r2 − r6). En *a el triángulo de la diagonal (0..3, según
 * w frente a u y a 1 − u) y en *b la zona fuera de [D_003B1B10, D_003B1B98] (0 = dentro, 1..4 =
 * lados). Comparaciones como comiss. Convención: r en EAX, a en EDX, b en ESI, p en la pila
 * (ret 4). */
/* NOMBRE: (sin nombre) — clasifica el punto p respecto a un rectángulo r (esquinas (r0, r2) y (r4, r6)): * u = (p0 − r4)/(r0 − r4), w = (p2 − r6)/(r2 − r6). En *a el triángulo de la diagonal (0..3, según * w frente a u y a 1 − u) y en *b la zona fuera de [D_003B1B1 */
#include "decomp/decomp.h"

extern const float D_003B1A4C, D_003B1B10, D_003B1B98;

void fn_0010DDB0(uint32_t r, uint32_t a, uint32_t b, uint32_t p)
{
    XB_COV(376);
    XB_SIN_ENT("fn_0010DDB0"); /* SINENT */
    float u = (F32(p, 0) - F32(r, 0x10)) / (F32(r, 0) - F32(r, 0x10));
    float w = (F32(p, 8) - F32(r, 0x18)) / (F32(r, 8) - F32(r, 0x18));
    float c = D_003B1A4C - u, lo, hi;
    if (w > u) U32(a, 0) = w > c ? 0 : 2;
    else U32(a, 0) = w > c ? 3 : 1;
    lo = D_003B1B10;
    U32(b, 0) = 0;
    if (lo > u) {
        if (lo > w) U32(b, 0) = 2;
        else if (w > D_003B1B98) U32(b, 0) = 1;
    } else {
        hi = D_003B1B98;
        if (u > hi) {
            if (lo > w) U32(b, 0) = 4;
            else if (w > hi) U32(b, 0) = 3;
        }
    }
}
