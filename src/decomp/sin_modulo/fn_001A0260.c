// @difftest args=eax:ptr ret=f32 globales=D_0054F82C:f32 x87
/* 0x001A0260 — variación aleatoria acotada: fuera de [D_003B1AE0, D_003A6D84] devuelve v (+0x1C)
 * tal cual; dentro, r = aleatorio · D_003B1A54 − D_003B1A48 (x87, guardado como float) limitado a
 * [D_003A5DC8, D_003A5E04] con maxss/minss. Ghidra pierde el retorno.
 * Convención: obj en EAX; resultado en XMM0. */
/* NOMBRE: (sin nombre) — retained, and `FUN_0019FEC0`'s avoidance magnitude with its `[-0.10, +0.10]` latch || `FUN_001A20F0` multi-pass pipeline executes Pass 1 (`FUN_0019F560` speed law with `FUN_0019FEC0` nudge), */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern uint32_t D_00649ED8, D_00649EDC;
extern float D_0054F82C;
extern const float D_003B1AE0, D_003A6D84, D_003A5E04, D_003A5DC8, D_003B1A54, D_003B1A48;

float fn_001A0260(uint32_t o)
{
    XB_COV(890);
    XB_SIN_ENT("fn_001A0260"); /* SINENT */
    uint32_t n;
    x87_t r;
    float v;
    if (D_003B1AE0 > F32(o, 0x1C)) return F32(o, 0x1C);
    if (F32(o, 0x1C) > D_003A6D84) return F32(o, 0x1C);
    n = (D_00649ED8 << 16) + (uint32_t)(int32_t)(int16_t)(D_00649ED8 >> 16) + D_00649EDC;
    D_00649EDC += n;
    D_00649ED8 = n;
    r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                       : x87_mul_ild((int32_t)n, D_0054F82C);
    r = x87_mul(r, x87_ld(D_003B1A54));
    v = x87_f32(x87_sub(r, x87_ld(D_003B1A48)));
    v = v > D_003A5DC8 ? v : D_003A5DC8;       /* maxss */
    v = v < D_003A5E04 ? v : D_003A5E04;       /* minss */
    return v;
}
