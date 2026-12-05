// @difftest args=esi:ptr,s0:f32 ret=void x87
/* 0x00135A80 — fija el nivel v del efecto de o: c = min(max(v, D_003A6D84), D_003B1A4C) (maxss/minss:
 * con NaN, el segundo operando), guarda c en +0x4794, c·D_0039CFC0 en +0x4798, D_003EC7F4·c en
 * +0x479C y el byte bajo de _ftol(c·D_003B1A84) (x87, 24 bits) en +0x6B64.
 * Convención: o en ESI, v en la pila (ret 4). */
/* NOMBRE: (sin nombre) — fija el nivel v del efecto de o: c = min(max(v, D_003A6D84), D_003B1A4C) (maxss/minss: * con NaN, el segundo operando), guarda c en +0x4794, c·D_0039CFC0 en +0x4798, D_003EC7F4·c en * +0x479C y el byte bajo de _ftol(c·D_003B1A84) (x87, 24 b */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern float D_003B1A4C, D_003A6D84, D_003B1A84, D_0039CFC0, D_003EC7F4;

void fn_00135A80(uint32_t o, float v)
{
    XB_COV(515);
    XB_SIN_ENT("fn_00135A80"); /* SINENT */
    float hi = D_003B1A4C, lo = D_003A6D84, c;
    x87_t x;
    c = v > lo ? v : lo;
    c = c < hi ? c : hi;
    x = x87_mul(x87_ld(c), x87_ld(D_003B1A84));
    F32(o, 0x4798) = c * D_0039CFC0;
    F32(o, 0x4794) = c;
    F32(o, 0x479C) = D_003EC7F4 * c;
    U8(o, 0x6B64) = (uint8_t)x87_ftol(x);
}
