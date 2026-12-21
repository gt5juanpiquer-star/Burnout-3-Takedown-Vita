/* 0x001CF611 — matriz de giro (RW, 4x4 por filas) alrededor de un eje: ecx = eje (3 floats), s0 = destino, s1 = ángulo
 * (stdcall, ret 8). El eje se normaliza en una copia como 1CF4A3: |e|² (1CF443) dentro de [0x3B1A60, 0x3B1A5C] de 1 → tal cual;
 * si no, > [0x3B1BB4] → e/√|e|² (1CF41E); si no, eje cero. Con c = cos, s = sin, t = 1 − c:
 *   fila 0 = (c + x²t,  xyt + zs, xzt − ys, 0)
 *   fila 1 = (xyt − zs, c + y²t,  yzt + xs, 0)
 *   fila 2 = (xzt + ys, yzt − xs, c + z²t,  0),  fila 3 = (0, 0, 0, 1).
 * Nativa del 20-dic: la elevada (con 1CF4A3/1CF41E elevadas) devolvía matrices no ortonormales (1CF41E se llamaba como si
 * devolviera EAX y la copia del eje leía memoria cualquiera): los escombros de choque de 3C5A0 salían como planos gigantes.
 * Única llamada: 3C5A0. Devuelve el destino. */
#include <math.h>
#include <string.h>
#include "decomp/decomp.h"

uint32_t fn_001CF611(uint32_t ecx, uint32_t dst, uint32_t a_ang)
{
    float ang, x = F32(ecx, 0), y = F32(ecx, 4), z = F32(ecx, 8);
    memcpy(&ang, &a_ang, 4);
    {   /* 1CF4A3 */
        const float l2 = x * x + y * y + z * z, d = l2 - 1.0f;
        if (!(F32(0x3B1A60u, 0) <= d && d <= F32(0x3B1A5Cu, 0))) {
            if (l2 > F32(0x3B1BB4u, 0)) { const float k = 1.0f / sqrtf(l2); x *= k; y *= k; z *= k; }
            else x = y = z = 0.f;
        }
    }
    const float c = cosf(ang), s = sinf(ang), t = 1.0f - c;
    const float xyt = x * y * t, yzt = y * z * t, zxt = z * x * t;
    float *m = (float *)xb_ea(dst);
    m[0] = c + x * x * t; m[1] = xyt + z * s;     m[2] = zxt - y * s;     m[3] = 0.f;
    m[4] = xyt - z * s;   m[5] = c + y * y * t;   m[6] = yzt + x * s;     m[7] = 0.f;
    m[8] = zxt + y * s;   m[9] = yzt - x * s;     m[10] = c + z * z * t;  m[11] = 0.f;
    m[12] = 0.f; m[13] = 0.f; m[14] = 0.f; m[15] = 1.f;
    return dst;
}
