// @difftest args=eax:ptr,ecx:ptr,esi:k400000,s0:ptr,s1:ptr,s2:u32,s3:u32,s4:u8 ret=void calls=fn_00182CC0:al,s0,s1,s2,s3,s4,fs5,fs6:pop campos=a2+0x6457C:u32 mascara=fn_00182CC0.0:0xFF cases=4000
/* 0x001889A0 — lanza el sonido de un choque en el mundo g: s = √max(|v_o|², |v_b|²) (sumas (x + y) + z,
 * SSE) y el volumen de la curva t (EAX: s0, s1, v0, v1): 0 si s <= s0, v1 si s >= s1 y, si no,
 * v0 + (s − s0)/(s1 − s0)·(v1 − v0), los dos últimos por el factor del mundo (+0x6457C); por w. Llama a
 * fn_00182CC0(fuerte, g, p, v_o, v_b, D_0040AC90, volumen, y). Convención: t en EAX, v_b en ECX, g en
 * ESI, p, v_o, y, w y fuerte en la pila (stdcall, ret 0x14; y y w son floats). */
/* NOMBRE: (sin nombre) — lanza el sonido de un choque en el mundo g: s = √max(|v_o|², |v_b|²) (sumas (x + y) + z, * SSE) y el volumen de la curva t (EAX: s0, s1, v0, v1): 0 si s <= s0, v1 si s >= s1 y, si no, * v0 + (s − s0)/(s1 − s0)·(v1 − v0), los dos últimos por */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float mod2(uint32_t v)
{
    float x = F32(v, 0) * F32(v, 0), y = F32(v, 4) * F32(v, 4), z = F32(v, 8) * F32(v, 8);
    return (x + y) + z;
}

void fn_001889A0(uint32_t t, uint32_t vb, uint32_t g, uint32_t p, uint32_t vo, uint32_t y, uint32_t w, uint32_t fuerte)
{
    XB_COV(798);
    XB_SIN_ENT("fn_001889A0"); /* SINENT */
    float a = mod2(vb), b = mod2(vo), m, s, r;
    union { float f; uint32_t u; } ww, rr, yy;
    m = b > a ? b : a;
    s = __builtin_sqrtf(m);
    if (F32(t, 0) >= s) r = 0.0f;
    else if (s >= F32(t, 4)) r = F32(t, 0xC) * F32(g, 0x6457C);
    else r = ((s - F32(t, 0)) / (F32(t, 4) - F32(t, 0)) * (F32(t, 0xC) - F32(t, 8)) + F32(t, 8)) * F32(g, 0x6457C);
    ww.u = w;
    rr.f = r * ww.f;
    yy.u = y;
    fn_00182CC0((uint8_t)fuerte, g, p, vo, vb, 0x0040AC90u, rr.f, yy.f);
}
