// @difftest args=esi:ptr ret=void finitos=1 cases=2000 min=200
/* 0x0001DCC0 — recorre dos tablas de floats del objeto (ESI): guarda en D_0044D4EC el índice del
 * mayor valor (comparado como entero sin signo) de los 67 de +0x48, y en 4 pasadas de 9 elementos
 * busca el máximo de la tabla +0x20C (D_0044D4F4/F0: valor e índice) y de la tabla +0x2A0
 * (D_0044D4FC/F8), ambos con umbral inicial 0. Convención: ESI = objeto. */
/* NOMBRE: (sin nombre) — recorre dos tablas de floats del objeto (ESI): guarda en D_0044D4EC el índice del * mayor valor (comparado como entero sin signo) de los 67 de +0x48, y en 4 pasadas de 9 elementos * busca el máximo de la tabla +0x20C (D_0044D4F4/F0: valor e */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0001DCC0(uint32_t esi)
{
    XB_COV(117);
    XB_SIN_ENT("fn_0001DCC0"); /* SINENT */
    uint32_t edx = 0, i, b, k;
    float m1 = 0.0f, m2 = 0.0f, v;

    U32(0x0044D4ECu, 0) = 0xFFFFFFFFu;
    for (i = 0; (int32_t)i < 0x43; i++) {
        uint32_t w = U32(esi, 0x48 + 4 * i);
        if (!(edx >= w)) {
            U32(0x0044D4ECu, 0) = i;
            edx = w;
        }
    }
    U32(0x0044D4F0u, 0) = 0xFFFFFFFFu;
    F32(0x0044D4F4u, 0) = 0.0f;
    U32(0x0044D4F8u, 0) = 0xFFFFFFFFu;
    F32(0x0044D4FCu, 0) = 0.0f;
    for (b = 0; (int32_t)b < 0x24; b += 9) {
        for (k = 0; k < 9; k++) {
            v = F32(esi, 0x20C + 4 * (b + k));
            if (v > m1) {
                m1 = v;
                F32(0x0044D4F4u, 0) = m1;
                U32(0x0044D4F0u, 0) = b + k;
            }
            v = F32(esi, 0x2A0 + 4 * (b + k));
            if (v > m2) {
                m2 = v;
                F32(0x0044D4FCu, 0) = m2;
                U32(0x0044D4F8u, 0) = b + k;
            }
        }
    }
}
