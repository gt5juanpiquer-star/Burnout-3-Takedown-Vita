// @difftest args=s0:ptr ret=void campos=a0+0x24:ptr,a0+0x28:ptr,a0+0x2c:ptr,a0+0x30:ptr globales=D_004D6540:ptr,D_004D5730:vobj calls=fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8:lee4.16|fn_0002DEC0:eax,ecx,xmm0:ret0:esc0.8:lee1.8|fn_0002DE80:eax,ecx,s0:pop:ret0:esc0.8:lee1.8:lee2.8 mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0,fn_000F6CE0.5:0,fn_0002DEC0.0:0,fn_0002DE80.0:0,fn_0002DE80.1:0
/* 0x00051B70 — actualiza y dibuja dos textos del HUD (+0x28 y +0x2c) con fn_000F6CE0. Guarda en
 * +0x38 el valor de (+0x30 → +0x2C4) y su carácter (+0x4A = valor + 0x30); calcula el índice (+0x34)
 * como (+0x30 → +0x14) limitado (con signo) a [0, n − 1] (n = método +0x18 del objeto D_004D5730) y su
 * carácter (+0x4E = índice + 0x31). El color es la interpolación entre D_0054FE10 y D_0054FDE0 (por
 * D_003B1AF0 y D_003A59B8). Al final reescala dos vectores 2D de +0x2c (fn_0002DEC0 y fn_0002DE80).
 * Convención: objeto en la pila (ret 4). */
/* NOMBRE: (sin nombre) — actualiza y dibuja dos textos del HUD (+0x28 y +0x2c) con fn_000F6CE0. Guarda en * +0x38 el valor de (+0x30 → +0x2C4) y su carácter (+0x4A = valor + 0x30); calcula el índice (+0x34) * como (+0x30 → +0x14) limitado (con signo) a [0, n − 1] ( */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_vm18_t)(uint32_t);

void fn_00051B70(uint32_t o)
{
    XB_COV(216);
    XB_SIN_ENT("fn_00051B70"); /* SINENT */
    uint32_t sp = xb_pila_sp;
    uint32_t base = xb_local(0x40);
    uint32_t l = base + 0x10;   /* l = B - 0x30 del original */
    uint32_t p, obj, v, n, mode, ret, esi;
    float k, kp, s;
    int j;

    if (U8(o, 0x52)) {
        p = U32(o, 0x24);
        F32(l, 0x00) = 0.0f;
        F32(l, 0x04) = F32(p, 4);
        F32(l, 0x08) = F32(0x003B1A4C, 0);
        F32(l, 0x0C) = 0.0f;
        mode = 0x61;
    } else {
        p = U32(o, 0x24);
        F32(l, 0x00) = F32(p, 0);
        F32(l, 0x04) = F32(0x0038A078, 0);
        F32(l, 0x08) = 0.0f;
        F32(l, 0x0C) = F32(U32(0x004D6540, 0), 0x10);
        mode = 0x21;
    }
    v = U32(U32(o, 0x30), 0x2C4);
    U32(o, 0x38) = v;
    U16(o, 0x4A) = (uint16_t)((uint16_t)v + 0x30);
    k = F32(0x003B1AF0, 0);
    for (j = 0; j < 16; j += 4)
        F32(l, 0x10 + j) = (F32(0x0054FDE0, j) - F32(0x0054FE10, j)) * k + F32(0x0054FE10, j);
    fn_000F6CE0(o + 0x48, l + 8, U32(o, 0x28), l, l + 0x10, 0x0054FDE0u,
                U32(0x0054FC4C, 0), 0x3FC00000u, mode, 0x7F7FFFFFu);

    if (U8(o, 0x52)) {
        F32(l, 0x00) = F32(U32(o, 0x28), 0);
        F32(l, 0x0C) = F32(0x00387FC4, 0);
        kp = F32(0x003B1C44, 0);
    } else {
        F32(l, 0x00) = F32(U32(o, 0x28), 0) - F32(0x003B1A54, 0);
        F32(l, 0x08) = F32(0x003B1A4C, 0);
        kp = F32(0x0038A074, 0);
    }
    F32(base, 0) = kp;
    obj = U32(0x004D5730, 0);
    n = XFNV(fn_vm18_t, U32(U32(obj, 0), 0x18))(obj) - 1u;
    v = U32(U32(o, 0x30), 0x14);
    if ((int32_t)v < 0) v = 0;
    if ((int32_t)v > (int32_t)n) v = n;
    U32(o, 0x34) = v;
    U16(o, 0x4E) = (uint16_t)(U16(o, 0x34) + 0x31);

    k = F32(0x003A59B8, 0);
    for (j = 0; j < 16; j += 4)
        F32(l, 0x10 + j) = (F32(0x0054FDE0, j) - F32(0x0054FE10, j)) * k + F32(0x0054FE10, j);
    fn_000F6CE0(o + 0x4E, l + 8, U32(o, 0x2C), l, 0x0054FE10u, l + 0x10,
                U32(base, 0), 0x3FC00000u, mode, 0x7F7FFFFFu);

    s = F32(o, 0x3C) * F32(0x003A3110, 0);
    esi = U32(o, 0x2C);
    fn_0002DEC0(l + 0x10, esi + 8, s);
    fn_0002DE80(l + 8, l + 0x10, esi);
    ret = l + 8;
    s = s + F32(0x003B1A4C, 0);
    U32(esi, 0) = U32(ret, 0);
    U32(esi, 4) = U32(ret, 4);
    esi = U32(o, 0x2C) + 8;
    fn_0002DEC0(l + 0x10, esi, s);
    ret = l + 0x10;
    U32(esi, 0) = U32(ret, 0);
    U32(esi, 4) = U32(ret, 4);
    xb_local_fin(sp);
}
