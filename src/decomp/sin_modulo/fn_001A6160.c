// @difftest args=edx:ptr,s0:idx,s1:idx,s2:f32 ret=st0 globales=D_0054F82C:f32 x87
/* 0x001A6160 — variación aleatoria de un tiempo: t = D_003B1BA8 / tabla[i][j] (tablas de +0x10) y
 * devuelve ((r − D_003B1A44)·2) · t · D_003B1B10 + t + base, con r aleatorio en [0,1) del
 * generador D_00649ED8 (x87, 24 bits). Convención: obj en EDX; i, j y base en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — * **Rate timers — full FUN_001A5790 including FUN_001A5DC0.** Visit each */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern uint32_t D_00649ED8, D_00649EDC;
extern float D_0054F82C;
extern const float D_003B1BA8, D_003B1A44, D_003B1B10;

float fn_001A6160(uint32_t o, int32_t i, int32_t j, float base)
{
    XB_COV(928);
    XB_SIN_ENT("fn_001A6160"); /* SINENT */
    uint32_t n = (D_00649ED8 << 16) + (uint32_t)(int32_t)(int16_t)(D_00649ED8 >> 16) + D_00649EDC;
    x87_t t;
    D_00649EDC += n;
    D_00649ED8 = n;
    t = x87_div(x87_ld(D_003B1BA8), x87_ld(F32(U32(o, 0x10 + i * 4), j * 4)));
    {
        x87_t r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                                 : x87_mul_ild((int32_t)n, D_0054F82C);
        r = x87_sub(r, x87_ld(D_003B1A44));
        r = x87_add(r, r);
        r = x87_mul(r, t);
        r = x87_mul(r, x87_ld(D_003B1B10));
        r = x87_add(t, r);
        return x87_f32(x87_add(r, x87_ld(base)));
    }
}
