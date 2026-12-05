// @difftest args=edx:ptr ret=void
/* 0x0019EBA0 — libera las ranuras de un grupo (bytes desde +0x10; tantas como el byte +0x15
 * de su descriptor): los nodos D_0063E070 (0x50 bytes) en estado 2 pasan a 1 con el valor
 * D_003B1A80, y la ranura queda a 0xFF. Convención: grupo en EDX. */
/* NOMBRE: (sin nombre) — libera las ranuras de un grupo (bytes desde +0x10; tantas como el byte +0x15 * de su descriptor): los nodos D_0063E070 (0x50 bytes) en estado 2 pasan a 1 con el valor * D_003B1A80, y la ranura queda a 0xFF. Convención: grupo en EDX. */
#include "decomp/decomp.h"

extern uint8_t D_0063E070[];
extern uint32_t D_003B1A80;

void fn_0019EBA0(uint32_t g)
{
    XB_COV(883);
    XB_SIN_ENT("fn_0019EBA0"); /* SINENT */
    uint32_t v = D_003B1A80;
    uint32_t b = g + 0x10;
    if (U8(U32(g, 0), 0x15) == 0) return;
    do {
        if (U8(b, 0) != 0xFF) {
            uint32_t k = U8(b, 0) * 0x50u;
            if (D_0063E070[k + 0x36] == 2) {
                D_0063E070[k + 0x36] = 1;
                U32(XA(D_0063E070), k) = v;
            }
            U8(b, 0) = 0xFF;
        }
        b++;
    } while ((int32_t)(b - (g + 0x10)) < (int32_t)U8(U32(g, 0), 0x15));
}
