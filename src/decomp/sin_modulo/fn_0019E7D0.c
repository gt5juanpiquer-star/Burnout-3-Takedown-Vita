// @difftest args=s0:ptr,s1:ptr ret=u32 cases=4000 min=300
/* 0x0019E7D0 — de los dos objetivos del tramo p (bytes +0x44 y +0x45; 0xFF = ninguno; registros de
 * 0x50 bytes en D_0063E060) elige el más cercano a la posición p+0x30 medida sobre la curva de
 * distancias de la ruta (objeto *r: n en +0x10, tabla de pares de 8 bytes en +4, interpolada
 * linealmente con cvttss2si/cvtsi2ss). Devuelve la dirección del registro elegido, o 0.
 * Convención: r y p en la pila (ret 8). */
/* NOMBRE: (sin nombre) — de los dos objetivos del tramo p (bytes +0x44 y +0x45; 0xFF = ninguno; registros de * 0x50 bytes en D_0063E060) elige el más cercano a la posición p+0x30 medida sobre la curva de * distancias de la ruta (objeto *r: n en +0x10, tabla de pare */
#include "decomp/decomp.h"

extern const uint8_t D_0063E060[];

static float curva(uint32_t tab, int32_t n, float x)
{
    int32_t i = x86_cvtt(x), j;
    float a;
    if (i > n) i = n;
    j = (int32_t)((uint32_t)i - 1);             /* con i = INT_MIN da 0x7FFFFFFF, como en x86 */
    a = j < 0 ? 0.0f : F32(tab, (uint32_t)j * 8);
    if (i < n) a = (F32(tab, (uint32_t)i * 8) - a) * (x - (float)i) + a;
    return a;
}

uint32_t fn_0019E7D0(uint32_t r, uint32_t p)
{
    XB_COV(879);
    XB_SIN_ENT("fn_0019E7D0"); /* SINENT */
    uint8_t a = U8(p, 0x44), b = U8(p, 0x45);
    uint32_t ra, rb, c, tab;
    int32_t n;
    float d1, d2;
    if (a == 0xFF) return b == 0xFF ? 0 : (uint32_t)b * 0x50 + XA(D_0063E060);
    ra = (uint32_t)a * 0x50 + XA(D_0063E060);
    if (b == 0xFF) return ra;
    rb = (uint32_t)b * 0x50 + XA(D_0063E060);
    c = U32(r, 0);
    n = S32(c, 0x10);
    tab = U32(c, 4);
    d1 = curva(tab, n, F32(ra, 0x30)) - curva(tab, n, F32(p, 0x30));
    d2 = curva(tab, n, F32(p, 0x30)) - curva(tab, n, F32(rb, 0x30));
    return d2 > d1 ? ra : rb;
}
