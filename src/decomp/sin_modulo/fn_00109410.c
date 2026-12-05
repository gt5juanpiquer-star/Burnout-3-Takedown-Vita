// @difftest args=eax:ptr,edx:ptr,s0:ptr ret=u32
/* 0x00109410 — producto de matrices 3x4 (filas de 4 floats alineadas): fila i de out =
 * (M0·b[i][0] + M1·b[i][1]) + M2·b[i][2] con mulps/addps; calcula las tres filas antes de escribir.
 * Convención: out en EAX, M en EDX, b en la pila (ret 4). */
/* NOMBRE: (sin nombre) — (rebuilt each step as Rᵀ·I₀·R via FUN_00109040 ×2); +0x70 = inverse frame */
#include "decomp/decomp.h"

uint32_t fn_00109410(uint32_t out, uint32_t m, uint32_t b)
{
    XB_COV(353);
    XB_SIN_ENT("fn_00109410"); /* SINENT */
    float r[12];
    int i, k;
    for (i = 0; i < 3; i++) {
        float b0 = F32(b, i * 0x10), b1 = F32(b, i * 0x10 + 4), b2 = F32(b, i * 0x10 + 8);
        for (k = 0; k < 4; k++)
            r[i * 4 + k] = F32(m, k * 4) * b0 + F32(m, 0x10 + k * 4) * b1 + F32(m, 0x20 + k * 4) * b2;
    }
    for (k = 0; k < 12; k++) F32(out, k * 4) = r[k];
    return out;
}

