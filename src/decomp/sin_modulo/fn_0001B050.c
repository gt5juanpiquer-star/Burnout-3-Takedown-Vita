// @difftest args=s0:f32 ret=f32 x87 cases=4000
/* 0x0001B050 — floor con la x87: i = fist(x) (redondeo al par; fuera de rango o NaN, 0x80000000),
 * fr = x − i (fisub, guardado como float) y se resta 1 si los bits de fr son > 0x80000000 (fr
 * negativo y no −0); el entero se convierte con cvtsi2ss. Convención: cdecl, resultado en XMM0. */
/* NOMBRE: (sin nombre) — floor con la x87: i = fist(x) (redondeo al par; fuera de rango o NaN, 0x80000000), * fr = x − i (fisub, guardado como float) y se resta 1 si los bits de fr son > 0x80000000 (fr * negativo y no −0); el entero se convierte con cvtsi2ss. Conve */
#include "decomp/decomp.h"

float fn_0001B050(float x)
{
    XB_COV(99);
    XB_SIN_ENT("fn_0001B050"); /* SINENT */
    union { float f; uint32_t u; } v;
    int32_t i;
    int menos;
    v.f = x;
    if ((v.u & 0x7F800000u) == 0x7F800000u && (v.u & 0x007FFFFFu)) {
        i = (int32_t)0x80000000u;               /* NaN: entero indefinido; fr = NaN con el signo de x */
        menos = (v.u >> 31) != 0;
    } else if ((v.u & 0x7F800000u) == 0) {
        i = 0;                                  /* cero o denormal: fr = x */
        menos = v.u > 0x80000000u;
    } else if (x >= 2147483648.0f || x < -2147483648.0f) {
        i = (int32_t)0x80000000u;               /* fuera de rango (o infinito): fr = x + 2^31 */
        menos = x < 0.0f;
    } else {
        double d = x;
        int64_t t = (int64_t)d;
        double r = d - (double)t;
        if (r > 0.5 || (r == 0.5 && (t & 1))) t++;
        else if (r < -0.5 || (r == -0.5 && (t & 1))) t--;
        if (t > 0x7FFFFFFFll) {
            i = (int32_t)0x80000000u;           /* redondea a 2^31: fuera de rango, fr = x + 2^31 > 0 */
            menos = 0;
        } else {
            i = (int32_t)t;
            menos = d < (double)t;
        }
    }
    return (float)(int32_t)((uint32_t)i - (uint32_t)menos);
}
