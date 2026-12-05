// @difftest args=xmm0:f32 ret=u8
/* 0x0001A0C0 — ¿|x| <= D_003845A8? (umbral de "casi cero"). x en XMM0; retorno en AL. */
/* NOMBRE: (sin nombre) — ¿|x| <= D_003845A8? (umbral de "casi cero"). x en XMM0; retorno en AL. */
#include "decomp/decomp.h"

extern const float D_003845A8;

uint8_t fn_0001A0C0(float x)
{
    XB_COV(96);
    XB_SIN_ENT("fn_0001A0C0"); /* SINENT */
    return __builtin_fabsf(x) <= D_003845A8;
}
