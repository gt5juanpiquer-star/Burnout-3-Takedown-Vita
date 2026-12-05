// @difftest args=s0:ptr,ebx:k400000 ret=void campos=a0+0x204:ptr,a0+0x2b0:ptr,a1+0x64558:u32,a1+0x6455C:u32 calls=fn_00106A70:eax,ecx,s0:pop:esc0.16:ret0|fn_00045100:edi,edx,s0,s1,s2,s3:pop|fn_001881E0:eax,s0,s1:pop|fn_001809F0:eax,ecx|fn_001834E0:eax,ecx,s0,s1,s2,s3,s4,fs5,fs6:pop|fn_00182470:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop mascara=fn_00106A70.0:0,fn_00106A70.2:0,fn_00045100.2:0,fn_00045100.3:0 cases=3000 finitos=1 min=200
/* 0x00186C40 — efecto de chispas/rozamiento de un coche: si la componente y de la velocidad
 * (+0x174) supera D_003A39CC, avanza el generador aleatorio de ebx (+0x64558/+0x6455c), calcula un
 * desplazamiento y añade un punto a la estela (fn_00045100) en la posición +0x30 del objeto de
 * +0x204 más el desplazamiento. Después calcula la velocidad del punto (fn_00106A70); si el byte
 * +0x2BA es 2, el producto con -dir es menor que D_003B1DE0 y +0x194 > D_003B20D8, lanza los tres
 * efectos (fn_001809F0, fn_001834E0 x2, fn_00182470) y llama a fn_001881E0. Si +0x2BA no es 2 llama
 * también a fn_001881E0. Convención: car en la pila (ret 4); EBX es un argumento oculto (objeto de
 * juego), aquí se toma de la variable fn_00186C40_ebx. */
/* NOMBRE: (sin nombre) — efecto de chispas/rozamiento de un coche: si la componente y de la velocidad * (+0x174) supera D_003A39CC, avanza el generador aleatorio de ebx (+0x64558/+0x6455c), calcula un * desplazamiento y añade un punto a la estela (fn_00045100) en l */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

void fn_00186C40(uint32_t car, uint32_t ebx)
{
    XB_COV(792);
    XB_SIN_ENT("fn_00186C40"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x100);
    uint32_t s = U32(car, 0x204) + 0x30;
    uint32_t i;
    float d;

    for (i = 0; i < 16; i += 4) U32(l + 0x40, i) = U32(s, i);
    for (i = 0; i < 0x60; i += 4) U32(l + 0x60, i) = U32(car + 0x160, i);
    F32(l, 0x44) = F32(l, 0x64);
    d = (0.0f * F32(l, 0x70) + F32(0x003B1A4C, 0) * F32(l, 0x74)) + 0.0f * F32(l, 0x78);
    if (d > F32(0x003A39CC, 0)) {
        uint32_t a = U32(ebx, 0x64558), c = U32(ebx, 0x6455c), e;
        x87_t r, t;
        float v;
        e = ((uint32_t)((int32_t)a >> 16)) + c;
        a = (a << 16) + e;
        U32(ebx, 0x64558) = a;
        r = x87_ild((int32_t)a);
        a += c;
        U32(ebx, 0x6455c) = a;
        if ((int32_t)U32(ebx, 0x64558) < 0) r = x87_add(r, x87_ld(F32(0x003B1A68, 0)));
        r = x87_mul(r, x87_ld(F32(0x0054F82C, 0)));
        r = x87_mul(r, x87_ld(F32(0x0041A8F0, 0)));
        t = x87_mul(x87_ld(F32(0x0041A8F0, 0)), x87_ld(F32(0x003B1A44, 0)));
        v = x87_f32(x87_add(r, t));
        F32(l, 0x10) = F32(l, 0x40) + v;
        F32(l, 0x14) = F32(l, 0x44) + 0.0f;
        F32(l, 0x18) = F32(l, 0x48) + v;
        F32(l, 0x1C) = F32(l, 0x4C);
        fn_00045100(car + 0x290, ebx + 0x5B9B0, l + 0x10, l + 0x70, 0, 0);
    }
    for (i = 0; i < 16; i += 4) U32(l + 0x10, i) = U32(car + 0x160, i);
    for (i = 0; i < 16; i += 4) U32(l + 0x40, i) = U32(car + 0x170, i);
    F32(l, 0x28) = F32(car, 0x194);
    fn_00106A70(l + 0x50, car, l + 0x10);
    if (U8(car, 0x2BA) == 2) {
        float n0 = -F32(l, 0x40), n1 = -F32(l, 0x44), n2 = -F32(l, 0x48);
        float w0 = F32(l, 0x50), w1 = F32(l, 0x54), w2 = F32(l, 0x58), w3 = F32(l, 0x5C);
        float r = (w0 * n0 + w1 * n1) + w2 * n2;
        if (!(F32(0x003B1DE0, 0) > r) || !(F32(l, 0x28) > F32(0x003B20D8, 0))) {
            xb_local_fin(sp);
            return;
        }
        {
            float k = F32(0x003A59B8, 0);
            uint32_t o = U32(car, 0x2B0);
            F32(l, 0x28) = k;
            F32(l, 0x30) = w0 * k;
            F32(l, 0x34) = w1 * k;
            F32(l, 0x38) = w2 * k;
            F32(l, 0x3C) = w3 * k;
            fn_001809F0(U32(o, 0xCC0) + 0x5C, l + 0x28);
        }
        fn_001834E0(l + 0x30, 3, ebx, l + 0x10, l + 0x30, l + 0x50, l + 0x40, 75.0f, 0.0f);
        fn_001834E0(l + 0x30, 1, ebx, l + 0x10, l + 0x30, 0, l + 0x40, 75.0f, 0.0f);
        fn_00182470(2, ebx, l + 0x10, l + 0x30, l + 0x30, 0x41000000u, l + 0x28, 0x3F800000u, 0, 0, 0);
    }
    fn_001881E0(car, ebx, 0x0060E380u);
    xb_local_fin(sp);
}
