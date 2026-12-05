// @difftest args=esi:ptr ret=u8
/* 0x001A6330 — elige un índice 0..7 al azar según los 8 pesos (en %) de +8: avanza el
 * generador D_00649ED8/D_00649EDC y devuelve el primer i con r % 100 <= suma de pesos (8 si
 * ninguno). Convención: tabla en ESI; resultado en AL (Ghidra la da por void). */
/* NOMBRE: (sin nombre) — | PAINT | `FUN_001A5F90` @0x001A5F90 | `k = rng % 100` against eight cumulative percentage bytes at record **+0x08..+0x0F** (same `<=` compare). US_C3_V1 ships `10,18,18,18,18,18,0,0` for most records. | || `FUN_00048760`, `FUN_001A6590`, ` */
#include "decomp/decomp.h"

extern uint32_t D_00649ED8, D_00649EDC;

uint8_t fn_001A6330(uint32_t t)
{
    XB_COV(931);
    XB_SIN_ENT("fn_001A6330"); /* SINENT */
    uint32_t s0 = (D_00649ED8 << 16) + (uint32_t)(int32_t)(int16_t)(D_00649ED8 >> 16) + D_00649EDC;
    int32_t r, acc = 0;
    uint8_t i = 0;
    D_00649EDC += s0;
    D_00649ED8 = s0;
    r = (int32_t)(s0 % 100u);
    do {
        acc += U8(t, 8 + i);
        if (r <= acc) break;
        i++;
    } while (i < 8);
    return i;
}
