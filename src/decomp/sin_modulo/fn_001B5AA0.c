// @difftest args=eax:ptr,xmm0:f32 ret=f32
/* 0x001B5AA0 — normalización y zona muerta de un eje analógico respecto a un rango (+0xC8) y
 * una zona muerta (+0xCC): si x > 0, se recorta a +0xC8, se resta +0xCC y si cae en zona muerta
 * devuelve 0.0f; si x <= 0, se recorta a -(+0xC8), se suma +0xCC y si cae en zona muerta devuelve
 * 0.0f; en caso contrario escala linealmente por 1.0f / (+0xC8 - +0xCC).
 * Convención: objeto en EAX, valor en XMM0; devuelve el resultado en XMM0. */
#include "decomp/decomp.h"

float fn_001B5AA0(uint32_t a, float x)
{
    XB_COV(1015);
    float v;
    if (x > 0.0f) {
        if (x > F32(a, 0xC8)) x = F32(a, 0xC8);
        v = x - F32(a, 0xCC);
        if (0.0f > v) return 0.0f;
    } else {
        float m = 0.0f - F32(a, 0xC8);
        if (m > x) x = m;
        v = F32(a, 0xCC) + x;
        if (v > 0.0f) return 0.0f;
    }
    return (F32(0x003B1A4C, 0) / (F32(a, 0xC8) - F32(a, 0xCC))) * v;
}
