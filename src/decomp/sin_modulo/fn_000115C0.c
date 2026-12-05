// @difftest args=eax:ptr,ecx:ptr,xmm0:f32 ret=void
/* 0x000115C0 — v *= s (4 componentes) y copia el resultado a dst.
 * Convención original: dst en EAX, v en ECX, s en XMM0. */
/* NOMBRE: (sin nombre) — v *= s (4 componentes) y copia el resultado a dst. * Convención original: dst en EAX, v en ECX, s en XMM0. */
#include "decomp/decomp.h"

void fn_000115C0(uint32_t dst, uint32_t v, float s)
{
    XB_COV(12);
    XB_SIN_ENT("fn_000115C0"); /* SINENT */
    F32(v, 0x0) *= s;
    F32(v, 0x4) *= s;
    F32(v, 0x8) *= s;
    F32(v, 0xC) *= s;
    F32(dst, 0x0) = F32(v, 0x0);
    F32(dst, 0x4) = F32(v, 0x4);
    F32(dst, 0x8) = F32(v, 0x8);
    F32(dst, 0xC) = F32(v, 0xC);
}
