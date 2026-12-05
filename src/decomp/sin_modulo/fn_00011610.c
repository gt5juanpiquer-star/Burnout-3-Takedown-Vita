// @difftest args=eax:ptr,edx:ptr,xmm0:f32 ret=u32
/* 0x00011610 — dst = src * s (4 componentes). Convención original: dst en EAX, src en EDX,
 * s en XMM0 (ECX no se usa). */
/* NOMBRE: (sin nombre) — dst = src * s (4 componentes). Convención original: dst en EAX, src en EDX, * s en XMM0 (ECX no se usa). */
#include "decomp/decomp.h"

uint32_t fn_00011610(uint32_t dst, uint32_t src, float s)
{
    XB_COV(13);
    XB_SIN_ENT("fn_00011610"); /* SINENT */
    float y = F32(src, 0x4), z = F32(src, 0x8), w = F32(src, 0xC);
    F32(dst, 0x0) = F32(src, 0x0) * s;
    F32(dst, 0x4) = y * s;
    F32(dst, 0x8) = z * s;
    F32(dst, 0xC) = w * s;
    return dst;
}

