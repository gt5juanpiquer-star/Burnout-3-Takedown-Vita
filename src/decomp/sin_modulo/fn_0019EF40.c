// @difftest args=esi:ptr,edx:ptr,ecx:ptr,s0:ptr,edi:ptr,s1:ptr ret=void campos=a0+0x0:fr-10_10,a0+0x4:fr-10_10,a0+0x8:fr-10_10,a0+0xC:fr-10_10,a1+0x0:fr-10_10,a1+0x4:fr-10_10,a1+0x8:fr-10_10,a1+0xC:fr-10_10,a2+0x0:fr-10_10,a2+0x4:fr-10_10,a2+0x8:fr-10_10,a2+0xC:fr-10_10,a3+0x0:fr-10_10,a3+0x4:fr-10_10,a3+0x8:fr-10_10,a3+0xC:fr-10_10 cases=1500 min=300
/* 0x0019EF40 — coeficientes de un tramo de curva a partir de los cuatro puntos de control p0 (ESI),
 * p1 (EDX), p2 (ECX) y p3 (pila): cada fila r de la base D_00417760 (8 filas de 4 floats) da
 * ((p0·b0 + p1·b1) + p2·b2) + p3·b3; las filas 0–3 van a a (pila) y las 4–7 a b (EDI).
 * Convención: p0 en ESI, p1 en EDX, p2 en ECX, b en EDI; p3 y a en la pila (cdecl). */
/* NOMBRE: (sin nombre) — coeficientes de un tramo de curva a partir de los cuatro puntos de control p0 (ESI), * p1 (EDX), p2 (ECX) y p3 (pila): cada fila r de la base D_00417760 (8 filas de 4 floats) da * ((p0·b0 + p1·b1) + p2·b2) + p3·b3; las filas 0–3 van a a (pi */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0019EF40(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t b, uint32_t a)
{
    XB_COV(885);
    XB_SIN_ENT("fn_0019EF40"); /* SINENT */
    int32_t r, i;
    uint32_t k, d;
    float v[4];
    for (r = 0; r < 8; r++) {
        k = 0x00417760u + r * 0x10;
        d = r < 4 ? a + r * 0x10 : b + (r - 4) * 0x10;
        for (i = 0; i < 4; i++) {
            float t3 = F32(p3, i * 4) * F32(k, 0xC), t2 = F32(p2, i * 4) * F32(k, 8), t1 = F32(p1, i * 4) * F32(k, 4);
            v[i] = ((F32(p0, i * 4) * F32(k, 0) + t1) + t2) + t3;
        }
        for (i = 0; i < 4; i++) F32(d, i * 4) = v[i];
    }
}
