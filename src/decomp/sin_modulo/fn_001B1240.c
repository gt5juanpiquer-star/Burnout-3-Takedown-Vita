// @difftest args=ecx:ptr,s0:ptr ret=void
/* 0x001B1240 — calcula los 8 vértices de una caja orientada (128 bytes) a partir de un
 * punto base (+0x30) y tres vectores (+0x00, +0x10, +0x20) en src; los primeros 4 son
 * las combinaciones de la base con +0x20 y +0x00, y los 4 siguientes les suman además +0x10.
 * Se respeta el orden exacto de lecturas y escrituras de 16 bytes de SSE por posible
 * solapamiento entre origen y destino.
 * Convención: dst en ECX, src en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_001B1240(uint32_t dst, uint32_t src)
{
    XB_COV(985);
    float v0[4], v1[4], v2[4], v3[4], v4[4];
    int i;

    for (i = 0; i < 4; i++) {
        v0[i] = F32(src, 0x30 + i * 4);
        v1[i] = F32(src, 0x20 + i * 4) + v0[i];
        v2[i] = F32(src, i * 4);
        v3[i] = v2[i] + v0[i];
        v2[i] = v2[i] + v1[i];
    }

    for (i = 0; i < 4; i++) {
        F32(dst, i * 4) = v0[i];
        F32(dst, 0x10 + i * 4) = v1[i];
        F32(dst, 0x20 + i * 4) = v2[i];
        F32(dst, 0x30 + i * 4) = v3[i];
    }

    for (i = 0; i < 4; i++) {
        v4[i] = F32(src, 0x10 + i * 4);
    }

    for (i = 0; i < 4; i++) {
        F32(dst, 0x40 + i * 4) = v0[i] + v4[i];
        F32(dst, 0x50 + i * 4) = v1[i] + v4[i];
        F32(dst, 0x60 + i * 4) = v2[i] + v4[i];
        F32(dst, 0x70 + i * 4) = v3[i] + v4[i];
    }
}
