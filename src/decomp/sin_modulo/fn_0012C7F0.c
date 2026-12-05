// @difftest args=eax:ptr,s0:ptr ret=s32 cases=3000 min=300
/* 0x0012C7F0 — pieza del vehículo más cercana al punto q: para cada una de las n piezas (n = +0xC
 * del modelo de +0x40 del objeto de +0x10; cajas de 0x20 bytes desde +0xEA0) lleva el centro de su
 * caja ((max + min)·D_003B1A44) al mundo con su matriz (objeto de +0x14, 0x40 bytes desde +0x180)
 * y guarda la de menor distancia² (< D_003B1AEC). Devuelve su índice o −1. Operaciones de 4
 * carriles (mulps/addps). Convención: o en EAX, q en la pila (alineado; ret 4). */
/* NOMBRE: (sin nombre) — pieza del vehículo más cercana al punto q: para cada una de las n piezas (n = +0xC * del modelo de +0x40 del objeto de +0x10; cajas de 0x20 bytes desde +0xEA0) lleva el centro de su * caja ((max + min)·D_003B1A44) al mundo con su matriz (ob */
#include "decomp/decomp.h"

extern const float D_003B1AEC, D_003B1A44;

int32_t fn_0012C7F0(uint32_t o, uint32_t q)
{
    XB_COV(478);
    XB_SIN_ENT("fn_0012C7F0"); /* SINENT */
    uint32_t t = U32(U32(o, 0x10), 0x40), caja = 0xEA0, mat = 0x180, m;
    float mejor = D_003B1AEC, h = D_003B1A44, c[4], p[4], d0, d1, d2, s;
    int32_t i = 0, r = -1;
    int k;
    if (S8(t, 0xC) <= 0) return -1;
    do {
        for (k = 0; k < 4; k++) c[k] = (F32(t + caja, 0x10 + k * 4) + F32(t + caja, k * 4)) * h;
        m = U32(o, 0x14) + mat;
        for (k = 0; k < 4; k++)
            p[k] = c[0] * F32(m, k * 4) + F32(m, 0x30 + k * 4) + c[1] * F32(m, 0x10 + k * 4)
                   + c[2] * F32(m, 0x20 + k * 4);
        d0 = p[0] - F32(q, 0);
        d1 = p[1] - F32(q, 4);
        d2 = p[2] - F32(q, 8);
        s = d0 * d0 + d1 * d1 + d2 * d2;
        if (mejor > s) {
            mejor = s;
            r = i;
        }
        mat += 0x40;
        t = U32(U32(o, 0x10), 0x40);
        i++;
        caja += 0x20;
    } while (i < S8(t, 0xC));
    return r;
}
