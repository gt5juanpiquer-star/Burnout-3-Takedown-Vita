// @difftest args=eax:ptr,ecx:idx8,s0:ptr ret=void zonas=16
/* 0x0010B6E0 — centro de la caja envolvente de n vectores de 4 floats alineados (a): mínimo y máximo
 * por componente con minps/maxps (con NaN se queda el del vector), out = (min + max) y después
 * out = (min + max)·D_003B1A44. Convención: a en EAX, n en ECX (con signo), out en la pila (cdecl). */
/* NOMBRE: (sin nombre) — ├─ FUN_0010B310 AABB centre ├─ FUN_0010C000 closest plane || 8. **Contact point** = centre of the AABB of all points (`FUN_0010B310`, */
#include "decomp/decomp.h"

extern const float D_003B1A44;

void fn_0010B6E0(uint32_t a, int32_t n, uint32_t out)
{
    XB_COV(364);
    XB_SIN_ENT("fn_0010B6E0"); /* SINENT */
    float mn[4], mx[4], h;
    int k;
    for (k = 0; k < 4; k++) mn[k] = mx[k] = F32(a, k * 4);
    if (n > 1) {
        for (n--; n; n--) {
            a += 0x10;
            for (k = 0; k < 4; k++) {
                float e = F32(a, k * 4);
                mn[k] = mn[k] < e ? mn[k] : e;          /* minps */
                mx[k] = mx[k] > e ? mx[k] : e;          /* maxps */
            }
        }
    }
    h = D_003B1A44;
    for (k = 0; k < 4; k++) F32(out, k * 4) = mn[k] + mx[k];
    for (k = 0; k < 4; k++) F32(out, k * 4) = (mn[k] + mx[k]) * h;
}
