// @difftest args=eax:ptr ret=st0 globales=D_0054F82C:f32 x87
/* 0x00048970 — número aleatorio en coma flotante: avanza el generador (GameRandom) del estado
 * s y devuelve s0 (como entero sin signo) · D_0054F82C, en la x87 (precisión de 24 bits).
 * Convención: estado en EAX; resultado en ST0. */
/* NOMBRE: (sin nombre) — `FUN_00048760` against 0.5 / 0.1 thresholds) is read but not ported; only || | the RNG | `FUN_00048760` @0x00048760 | `s' = (s<<16) + (int16)(s>>16) + c; c' = c + s'`; uniform = `(float)(uint32)s' * 1/2^32`. The traffic manager's own pair i */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern float D_0054F82C;

float fn_00048970(uint32_t s)
{
    XB_COV(197);
    XB_SIN_ENT("fn_00048970"); /* SINENT */
    uint32_t a = U32(s, 0x0), b = U32(s, 0x4);
    uint32_t n = (a << 16) + ((uint32_t)((int32_t)a >> 16) + b);
    U32(s, 0x0) = n;
    U32(s, 0x4) = n + b;
    {
        x87_t r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                                 : x87_mul_ild((int32_t)n, D_0054F82C);
        return x87_f32(r);
    }
}
