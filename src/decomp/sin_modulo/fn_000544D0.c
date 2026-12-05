// @difftest args=s0:ptr ret=void campos=a0+0x30:ptr,a0+0x24:ptr,a0+0x2c:ptr calls=fn_00141BE0:esi,fs0:pop|fn_000342F0:eax,s0,s1,fs2|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.16:lee3.8:lee4.16:lee5.16 mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0,fn_000F6CE0.5:0
/* 0x000544D0 — actualiza y dibuja un indicador del HUD (dígitos +0x40/+0x46): calcula dos colores
 * (local_30 = D_0054FE10, local_40 = interpolación de D_0054FE10 a D_0054FDE0 por D_003A59B8);
 * guarda los índices (+0x34/+0x38) y, si +0x50 y el valor coincide con D_0073A554, anima (+0x4c,
 * llama a fn_00141BE0 y a fn_000342F0 para mezclar los colores). Dibuja con fn_000F6CE0 (texto en
 * +0x40, fuente +0x2c) y luego ajusta el rectángulo +0x2c según la escala.
 * Convención: objeto en la pila (ret 4). */
/* NOMBRE: (sin nombre) — actualiza y dibuja un indicador del HUD (dígitos +0x40/+0x46): calcula dos colores * (local_30 = D_0054FE10, local_40 = interpolación de D_0054FE10 a D_0054FDE0 por D_003A59B8); * guarda los índices (+0x34/+0x38) y, si +0x50 y el valor coin */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000544D0(uint32_t o)
{
    XB_COV(235);
    XB_SIN_ENT("fn_000544D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x60);
    uint32_t c30 = l + 0x40, c40 = l + 0x30, tmp = l + 0x50, st = l + 0x20;
    uint32_t p, r, q, e;
    float s, f, t, v, nv, one, half, x, a0, a1, b0, b1, s1;
    union { float f; uint32_t u; } cv;
    int j;

    s = F32(o, 0x3c) * F32(0x003A3110, 0);
    t = F32(0x003A59B8, 0);
    for (j = 0; j < 16; j += 4) {
        F32(c30, j) = F32(0x0054FE10, j);
        F32(c40, j) = (F32(0x0054FDE0, j) - F32(0x0054FE10, j)) * t + F32(0x0054FE10, j);
    }
    p = U32(o, 0x30);
    if (U8(o, 0x51)) U32(o, 0x34) = U32(p, 4);
    else U32(o, 0x34) = (uint32_t)(int32_t)S16(p, 0);
    U32(o, 0x38) = U32(0x0073A554, 0);
    if (U8(o, 0x50) && (int32_t)S16(p, 0) == S32(0x0073A554, 0)) {
        f = 0.0f;
        v = F32(o, 0x4c);
        if (!(0.0f >= v)) {
            if (F32(0x003B1A44, 0) >= v) {
                f = v * F32(0x003B1A48, 0);
                if (f > F32(0x003A6D78, 0)) fn_00141BE0(0x00411930, 0.9f);
            }
            nv = F32(o, 0x4c) - F32(0x0060EDCC, 0);
        } else {
            nv = F32(0x003B1A4C, 0);
        }
        F32(o, 0x4c) = nv;
        s = (f * f) * F32(0x003B1AF0, 0);
        fn_000342F0(tmp, c30, 0x0054FDE0, f);
        for (j = 0; j < 16; j += 4) F32(c30, j) = F32(tmp, j);
        fn_000342F0(tmp, c40, 0x0054FE00, f);
        for (j = 0; j < 16; j += 4) F32(c40, j) = F32(tmp, j);
    }
    U16(o, 0x46) = (uint16_t)(U16(o, 0x38) + 0x30);
    U16(o, 0x40) = (uint16_t)(U16(o, 0x34) + 0x30);
    if (U8(o, 0x52)) {
        q = U32(o, 0x24);
        x = (F32(q, 8) + F32(q, 0)) + F32(0x003B1A50, 0);
        F32(st, 8) = x;
        F32(st, 0xC) = F32(q, 4);
        F32(st, 0) = 0.0f;
        F32(st, 4) = F32(0x00387FC4, 0);
        cv.f = F32(0x003B1C44, 0);
    } else {
        e = U32(0x004D6540, 0);
        F32(st, 8) = 0.0f;
        F32(st, 0) = 0.0f;
        F32(st, 4) = F32(e, 0x10);
        cv.f = F32(0x0038A074, 0);
        F32(st, 0xC) = F32(0x0038A078, 0);
    }
    fn_000F6CE0(o + 0x40, st, U32(o, 0x2c), st + 8, c30, c40, cv.u, 0x3FC00000u, 0x41, 0x7F7FFFFFu);
    r = U32(o, 0x2c);
    one = F32(0x003B1A4C, 0);
    half = F32(0x003B1A44, 0);
    b0 = F32(r, 8) * s;
    b1 = F32(r, 0xC) * s;
    s1 = s + one;
    a0 = b0 * half;
    a1 = b1 * half;
    F32(r, 0) = F32(r, 0) - a0;
    F32(r, 4) = F32(r, 4) - a1;
    r = U32(o, 0x2c);
    b0 = F32(r, 8) * s1;
    b1 = F32(r, 0xC) * s1;
    F32(r, 8) = b0;
    F32(r, 0xC) = b1;
    xb_local_fin(sp);
}
