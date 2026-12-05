// @difftest args=eax:ptr,ecx:ptr,xmm0:f32 ret=u32
/* 0x0002DEC0 — dst = src * s para un vector de 2 floats. dst en EAX, src en ECX, s en XMM0. */
/* NOMBRE: (sin nombre) — dst = src * s para un vector de 2 floats. dst en EAX, src en ECX, s en XMM0. */
#include "decomp/decomp.h"

uint32_t fn_0002DEC0(uint32_t dst, uint32_t src, float s)
{
    XB_COV(143);
    XB_SIN_ENT("fn_0002DEC0"); /* SINENT */
    float y = F32(src, 0x4);
    F32(dst, 0x0) = F32(src, 0x0) * s;
    F32(dst, 0x4) = y * s;
    return dst;
}

