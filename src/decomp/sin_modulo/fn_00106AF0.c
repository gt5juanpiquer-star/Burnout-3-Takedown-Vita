// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:ptr,s2:f32,s3:ptr ret=f32 cases=3000 x87
/* 0x00106AF0 — impulso de choque sobre un cuerpo rígido (o): r = p − centro (+0x30 del objeto de
 * +0x204), c = r × n, w = I⁻¹·c (filas +0x40/+0x50/+0x60), k = w × r; j = |−(e + 1)·(n·v) /
 * (1/masa(+0x1F0) + k·n)| (fabs de la x87) y out = n·j (4 carriles). Productos vectoriales con
 * shufps 0xC9/0xD2 y mulps/subps. Convención: o en EAX, n en ECX (alineados); p, v, e y out en la
 * pila (ret 0x10). */
/* NOMBRE: (sin nombre) — at its own call site), the signed FUN_00106720 return it exposed, the || j = FUN_00106720(n = +0x170, pt, vpt, e = +0x1F8) @0x0010A010 */
#include "decomp/decomp.h"

extern const float D_003B1A4C;

float fn_00106AF0(uint32_t o, uint32_t n, uint32_t p, uint32_t v, float e, uint32_t out)
{
    XB_COV(342);
    XB_SIN_ENT("fn_00106AF0"); /* SINENT */
    float n0 = F32(n, 0), n1 = F32(n, 4), n2 = F32(n, 8), n3 = F32(n, 0xC);
    float dot = n0 * F32(v, 0) + n1 * F32(v, 4) + n2 * F32(v, 8);
    uint32_t c0p = U32(o, 0x204);
    float r0 = F32(p, 0) - F32(c0p, 0x30), r1 = F32(p, 4) - F32(c0p, 0x34), r2 = F32(p, 8) - F32(c0p, 0x38);
    float c0 = r1 * n2 - r2 * n1, c1 = r2 * n0 - r0 * n2, c2 = r0 * n1 - r1 * n0;
    float w0 = F32(o, 0x40) * c0 + F32(o, 0x50) * c1 + F32(o, 0x60) * c2;
    float w1 = F32(o, 0x44) * c0 + F32(o, 0x54) * c1 + F32(o, 0x64) * c2;
    float w2 = F32(o, 0x48) * c0 + F32(o, 0x58) * c1 + F32(o, 0x68) * c2;
    float k0 = w1 * r2 - w2 * r1, k1 = w2 * r0 - w0 * r2, k2 = w0 * r1 - w1 * r0;
    float s = k0 * n0 + k1 * n1 + k2 * n2;
    float uno = D_003B1A4C;
    float num = (e + uno) * dot;
    float den = uno / F32(o, 0x1F0) + s;
    float js = (0.0f - num) / den;      /* (16-nov) el original deja este valor CON SIGNO en XMM0 y sus llamadores lo usan (fn_0011B2F0 @0x11BB59: j / masa > umbral -> golpe contra el escenario) */
    float j = x87_fabs(js);
    F32(out, 0) = n0 * j;
    F32(out, 4) = n1 * j;
    F32(out, 8) = n2 * j;
    F32(out, 0xC) = n3 * j;
#ifndef XB_PRUEBA
    { extern float xb_xm0_ret; xb_xm0_ret = js; }
#endif
    return js;
}
