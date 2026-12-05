// @difftest args=esi:ptr,edx:idx,s0:f32 ret=s32 globales=D_0054F82C:f32 x87
/* 0x001A6930 — elige al azar un índice 0..5 según los pesos acumulados de la tabla j (+0x10):
 * r = aleatorio · D_0054F82C · escala (x87, guardado como float) y devuelve el primer i cuya suma
 * de pesos supera r; 1 si ninguno. Convención: obj en ESI, j en EDX, escala en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | vehicle CLASS | `FUN_001A6590` @0x001A6590 | `r = uniform() * rate_sum; acc = 0; for cls in 0..5 { acc += rate[cls]; if (acc > r) return cls; } return 1`. The 6-float table lives at `[record + slot*4 + 0x10]` and is indexed **by class cod */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern uint32_t D_00649ED8, D_00649EDC;
extern float D_0054F82C;

int32_t fn_001A6930(uint32_t o, int32_t j, float escala)
{
    XB_COV(934);
    XB_SIN_ENT("fn_001A6930"); /* SINENT */
    uint32_t n = (D_00649ED8 << 16) + (uint32_t)(int32_t)(int16_t)(D_00649ED8 >> 16) + D_00649EDC;
    x87_t r;
    float lim, acc = 0.0f;
    int32_t i;
    D_00649EDC += n;
    D_00649ED8 = n;
    r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                       : x87_mul_ild((int32_t)n, D_0054F82C);
    lim = x87_f32(x87_mul(r, x87_ld(escala)));
    for (i = 0; i < 6; i++) {
        if (i == 0xB) continue;                 /* en el original; nunca se cumple */
        acc = F32(U32(o, 0x10 + j * 4), i * 4) + acc;
        if (acc > lim) return i;
    }
    return 1;
}
