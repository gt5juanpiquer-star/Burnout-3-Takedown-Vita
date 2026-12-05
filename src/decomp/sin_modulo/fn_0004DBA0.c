// @difftest args=ecx:ptr,edx:ptr,s0:ptr,s1:ptr ret=u32
/* 0x0004DBA0 — genera las coordenadas UV de un quad (8 floats / 4 vértices): escala el
 * origen (src) y el tamaño (d) por el inverso de las dimensiones de la textura (c),
 * calculando (u0, v0), (u1, v1), (u1, v0) y (u0, v1); los escribe en dst y devuelve dst.
 * Convención: c en ECX, d en EDX, dst en la pila ([ebp+8]), src en la pila ([ebp+0xC]);
 * retorno en EAX (dst). */
#include "decomp/decomp.h"

uint32_t fn_0004DBA0(uint32_t c, uint32_t d, uint32_t dst, uint32_t src)
{
    float inv0 = F32(0x003B1A4C, 0) / F32(c, 0);
    float inv1 = F32(0x003B1A4C, 0) / F32(c, 4);
    float u0 = F32(src, 0) * inv0;
    float v0 = F32(src, 4) * inv1;
    float du = F32(d, 0) * inv0;
    float dv = F32(d, 4) * inv1;
    float u1 = du + u0;
    float v1 = dv + v0;

    F32(dst, 0) = u0;
    F32(dst, 4) = v0;
    F32(dst, 8) = u1;
    F32(dst, 0xC) = v1;
    F32(dst, 0x10) = u1;
    F32(dst, 0x14) = v0;
    F32(dst, 0x18) = u0;
    F32(dst, 0x1C) = v1;

    return dst;
}
