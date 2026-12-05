// @difftest args=edi:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr ret=void calls=fn_00128C60:s0,eax,ecx:pop:ret0:esc0.64 mascara=fn_00128C60.0:0
/* 0x00128E20 — las dos piezas del vehículo o más cercanas al punto q y la posición de q entre ellas:
 * recorre las piezas 0–6 salvo la 6 (su matriz con fn_00128C60, en un local de la pila Xbox) y guarda
 * las dos de menor distancia al cuadrado a q (empezando en D_003B1AEC) en *pa y *pb; con sus
 * posiciones A y B y el eje d = (A − B) · D_00386534 / |A − B|, si q queda por detrás de A ((q − A)·d
 * < 0) y por delante de B ((q − B)·d > 0) escribe en *t la fracción (q − B)·d / |A − B|; si no, 1
 * (D_003B1A4C) si queda por delante de A y 0 en otro caso. Convención: o en EDI, q (alineado), pa, pb
 * y t en la pila (ret 0x10). */
/* NOMBRE: (sin nombre) — las dos piezas del vehículo o más cercanas al punto q y la posición de q entre ellas: * recorre las piezas 0–6 salvo la 6 (su matriz con fn_00128C60, en un local de la pila Xbox) y guarda * las dos de menor distancia al cuadrado a q (empeza */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1AEC, D_00386534, D_003B1A4C;

static float punto3(const float *p, const float *q)
{
    float r = p[0] * q[0] + p[1] * q[1];
    return r + p[2] * q[2];
}

void fn_00128E20(uint32_t o, uint32_t q, uint32_t pa, uint32_t pb, uint32_t t)
{
    XB_COV(459);
    XB_SIN_ENT("fn_00128E20"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80), m, i, k;
    uint32_t i1 = 7, i2 = 7;
    float b1 = D_003B1AEC, b2 = D_003B1AEC, w[4], d, a[4], b[4], u[4], len, c, s1, s2, x[4];
    for (i = 0; i < 7; i++) {
        if (i == 6) continue;
        m = fn_00128C60(l, o, i);
        for (k = 0; k < 4; k++) {
            w[k] = F32(m, 0x30 + k * 4) - F32(q, k * 4);
            w[k] = w[k] * w[k];
        }
        d = w[0] + w[1];
        d = d + w[2];
        if (b1 > d) {
            i2 = i1;
            b2 = b1;
            i1 = i;
            b1 = d;
        } else if (b2 > d) {
            i2 = i;
            b2 = d;
        }
    }
    U8(pa, 0) = (uint8_t)i1;
    U8(pb, 0) = (uint8_t)i2;
    m = fn_00128C60(l, o, (uint32_t)(int32_t)S8(pa, 0));
    for (k = 0; k < 4; k++) a[k] = F32(m, 0x30 + k * 4);
    m = fn_00128C60(l + 0x40, o, (uint32_t)(int32_t)S8(pb, 0));
    for (k = 0; k < 4; k++) b[k] = F32(m, 0x30 + k * 4);
    for (k = 0; k < 4; k++) {
        u[k] = a[k] - b[k];
        w[k] = u[k] * u[k];
    }
    len = w[0] + w[1];
    len = sse_sqrt(len + w[2]);
    c = D_00386534 / len;
    for (k = 0; k < 4; k++) u[k] = u[k] * c;
    for (k = 0; k < 4; k++) x[k] = F32(q, k * 4) - a[k];
    s1 = punto3(x, u);
    for (k = 0; k < 4; k++) x[k] = F32(q, k * 4) - b[k];
    s2 = punto3(x, u);
    xb_local_fin(sp);
    if (0.0f > s1 && s2 > 0.0f) F32(t, 0) = s2 / len;
    else if (s1 > 0.0f) F32(t, 0) = D_003B1A4C;
    else F32(t, 0) = 0.0f;
}
