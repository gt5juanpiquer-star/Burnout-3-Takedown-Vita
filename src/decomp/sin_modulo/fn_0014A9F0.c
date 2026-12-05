// @difftest args=eax:ptr,s0:f32 ret=st0 globales=D_0054F82C:f32 x87
/* 0x0014A9F0 — aleatorio en [1 − p, 1 + p): r = aleatorio(obj+0x520) · D_0054F82C · p, y devuelve
 * ((r + r) + D_003B1A4C) − p, todo en la x87 (24 bits). Convención: obj en EAX, p en la pila
 * (stdcall); resultado en ST0. */
/* NOMBRE: (sin nombre) — idiom in `FUN_0014A6B0` uses (`docs/RE_SFX.md` §2). **There is no other || | `DAT_0054F46C = 2^-32` | `[S]` | BSS; the same idiom in `FUN_0014A6B0` fixes the scale | */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern float D_0054F82C;
extern const float D_003B1A4C;

float fn_0014A9F0(uint32_t o, float p)
{
    XB_COV(581);
    XB_SIN_ENT("fn_0014A9F0"); /* SINENT */
    uint32_t a = U32(o, 0x520), b = U32(o, 0x524);
    uint32_t n = (a << 16) + ((uint32_t)((int32_t)a >> 16) + b);
    U32(o, 0x520) = n;
    U32(o, 0x524) = n + b;
    {
        x87_t r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                                 : x87_mul_ild((int32_t)n, D_0054F82C);
        r = x87_mul(r, x87_ld(p));
        r = x87_add(r, r);
        r = x87_add(r, x87_ld(D_003B1A4C));
        return x87_f32(x87_sub(r, x87_ld(p)));
    }
}
