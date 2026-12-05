// @difftest args=eax:k400000 ret=void campos=a0+0x12B778:idx3,a0+0x12B768:k00750000,a0+0x12B774:k00751000,a0+0x144360:fr-10_10,a0+0x144364:fr-10_10,a0+0x144368:fr-10_10,a0+0x14436C:fr-10_10,a0+0x144370:fr-10_10,a0+0x144374:fr-10_10,a0+0x144378:fr-10_10,a0+0x14437C:fr-10_10 globales=D_00750000:k00750100,D_0075000C:idx4,D_00750010:k00750200,D_0075001C:idx4,D_00750100:idx4*8,D_00750200:idx4*8,D_00750102:idx8,D_00750202:idx8,D_00750106:idx8,D_00751000:fr-10_10*32 cases=1000 min=200
/* 0x001AB540 — caja envolvente de la malla m: busca el mayor índice de vértice de sus tiras (+0x12B768,
 * n en +0x12B778, paso 0x10; pares de índices U16, U16(+0xC) + 1 pares) y, desde el vértice 0
 * (+0x12B774, paso 0x10), lleva el máximo en +0x144370 y el mínimo en +0x144360 (el original va de
 * cuatro en cuatro; sin tiras deja la caja como estaba); el centro (mín + máx) / D_003B1A48 va a
 * +0x144350. Convención: m en EAX. */
/* NOMBRE: (sin nombre) — caja envolvente de la malla m: busca el mayor índice de vértice de sus tiras (+0x12B768, * n en +0x12B778, paso 0x10; pares de índices U16, U16(+0xC) + 1 pares) y, desde el vértice 0 * (+0x12B774, paso 0x10), lleva el máximo en +0x144370 y  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001AB540(uint32_t m)
{
    XB_COV(962);
    XB_SIN_ENT("fn_001AB540"); /* SINENT */
    int32_t n = S32(m, 0x12B778), mx = 0, s, j, c, k;
    uint32_t st, v, p;
    float two, r[4];
    if (n > 0) {
        for (s = 0; s < n; s++) {
            st = U32(m, 0x12B768) + s * 0x10;
            c = (int32_t)U16(st, 0xC) + 1;
            p = U32(st, 0);
            for (j = 0; j < c; j++) {
                if ((int32_t)U16(p, j * 4) > mx) mx = U16(p, j * 4);
                if ((int32_t)U16(p, j * 4 + 2) > mx) mx = U16(p, j * 4 + 2);
            }
        }
        v = U32(m, 0x12B774);
        for (k = 0; k < 16; k += 4) U32(m, 0x144360 + k) = U32(v, k);
        v = U32(m, 0x12B774);
        for (k = 0; k < 16; k += 4) U32(m, 0x144370 + k) = U32(v, k);
        for (j = 1; j <= mx; j++) {
            p = U32(m, 0x12B774) + j * 0x10;
            for (k = 0; k < 12; k += 4)
                if (F32(p, k) > F32(m, 0x144370 + k)) U32(m, 0x144370 + k) = U32(p, k);
            for (k = 0; k < 12; k += 4)
                if (F32(m, 0x144360 + k) > F32(p, k)) U32(m, 0x144360 + k) = U32(p, k);
        }
    }
    two = F32(0x003B1A48u, 0);
    for (k = 0; k < 4; k++) r[k] = (F32(m, 0x144360 + k * 4) + F32(m, 0x144370 + k * 4)) / two;
    for (k = 0; k < 4; k++) F32(m, 0x144350 + k * 4) = r[k];
}
