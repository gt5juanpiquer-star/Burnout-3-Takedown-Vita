// @difftest args=eax:ptr,ecx:ptr ret=void globales=D_00754B8C:f32,D_0041A918:f32,D_0041A91C:f32,D_0041A920:f32,D_0041A924:f32,D_0041A928:f32 cases=4000
/* 0x001809F0 — mezcla de dos entradas (in0, in1 escaladas por D_003B1A48) en dos pesos: u y w son
 * cada entrada normalizada a [0, 1] con su umbral/escala; k = clamp(D_0041A918·(min(u, w) +
 * (u + w)²), 0, 1) va a out[1] y out[0] = clamp(D_0041A91C·min(in0, in1), 0, 1 − k). Con
 * maxss/minss (con NaN se queda el segundo operando). Convención: in en EAX, out en ECX. */
/* NOMBRE: (sin nombre) — mezcla de dos entradas (in0, in1 escaladas por D_003B1A48) en dos pesos: u y w son * cada entrada normalizada a [0, 1] con su umbral/escala; k = clamp(D_0041A918·(min(u, w) + * (u + w)²), 0, 1) va a out[1] y out[0] = clamp(D_0041A91C·min(in */
#include "decomp/decomp.h"

extern const float D_003B1A48, D_003B1A4C;
extern float D_00754B8C, D_0041A918, D_0041A91C, D_0041A920, D_0041A924, D_0041A928;

static float maxss(float a, float b) { return a > b ? a : b; }
static float minss(float a, float b) { return a < b ? a : b; }

void fn_001809F0(uint32_t in, uint32_t out)
{
    XB_COV(774);
    XB_SIN_ENT("fn_001809F0"); /* SINENT */
    float c = D_003B1A48, uno = D_003B1A4C;
    float a = F32(in, 0) * c, b = F32(in, 4) * c;
    float m = minss(b, a);
    float u = minss(maxss((a - D_00754B8C) * D_0041A928, 0.0f), uno);
    float w = minss(maxss((b - D_0041A924) * D_0041A920, 0.0f), uno);
    float s2 = (w + u) * (w + u), r, k;
    r = w > u ? u + s2 : w + s2;
    k = minss(maxss(D_0041A918 * r, 0.0f), uno);
    F32(out, 4) = k;
    F32(out, 0) = minss(maxss(D_0041A91C * m, 0.0f), uno - k);
}
