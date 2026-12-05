// @difftest args=eax:ptr ret=void campos=a0+0:vobj,a0+0x2b0:ptr,a0+0x204:ptr,a0+0x2ba:idx3 virtuales=t2 vtabla=2:t2 calls=fn_000116E0:ecx,s0,s1:pop|fn_00040CF0:s0:pop|fn_00106A70:eax,ecx,s0:pop:ret0:esc0.16|fn_00100080:eax,esi|fn_00031540:eax,s0,s1:ret0:esc0.16|fn_00156850:eax,ecx,edx cases=6000 min=300 finitos=1 mascara=fn_000116E0.1:0,fn_00106A70.0:0,fn_00100080.1:0,fn_00031540.0:0
/* 0x001072F0 — reinicia el estado de un cuerpo rígido a partir de su objeto de referencia (+0x2b0):
 * llama al método virtual +8 si el byte +0x218 del padre es >= 0, calcula la matriz
 * (+0x204) * (padre +0x204), la copia a +0x204 y a +0x70 y la invierte en +0x70, calcula la velocidad
 * de un punto (fn_00106A70) escalada por D_003B1A4C; en modo 2 le suma un vector aleatorio (x87)
 * generado con el LCG global 0x64B098/0x64B09C; fija la velocidad (fn_00100080); según el modo
 * (+0x2ba) calcula +0x100 o +0xE0; en modo 1 resta +0x260 de +0x1E0 y +0x1D0; por último inicializa
 * la tabla de punteros de +0x2C0 y llama a fn_00156850.
 * Convención: objeto en EAX. */
/* NOMBRE: (sin nombre) — slot — and the flight seeding by `FUN_00106F20`. All addresses [C]: || FUN_00106F20 @0x00107173 ratio = piece+0x1F0 / veh+0x1F0 = 260 / m_car */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef void (*fn_vm8_t)(uint32_t, uint32_t, uint32_t);

static x87_t rng_cvt(int32_t e)
{
    x87_t x = x87_ild(e);
    if (e < 0) x = x87_add(x, x87_ld(F32(0x003B1A68, 0)));
    return x87_mul(x, x87_ld(F32(0x0054F82C, 0)));
}

void fn_001072F0(uint32_t eax)
{
    XB_COV(345);
    XB_SIN_ENT("fn_001072F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, m, v, p, a, i, r, q, e;
    uint32_t e0, e1, e2, e3, ecx, edx;
    float w;
    int32_t al;
    uint32_t t[16];

    m = xb_local(64);
    v = xb_local(16);

    p = U32(eax, 0x2b0);
    al = S8(p, 0x218);
    if (al >= 0) {
        XFNV(fn_vm8_t, U32(U32(eax, 0), 8))(eax, (uint32_t)al, 0);
    }
    fn_000116E0(U32(eax, 0x204), m, U32(U32(eax, 0x2b0), 0x204));
    for (i = 0; i < 16; i++) t[i] = U32(m, i * 4);
    a = U32(eax, 0x204);
    for (i = 0; i < 16; i++) U32(a, i * 4) = t[i];
    for (i = 0; i < 16; i++) U32(eax + 0x70, i * 4) = t[i];
    fn_00040CF0(eax + 0x70);

    fn_00106A70(v, U32(eax, 0x2b0), U32(eax, 0x204) + 0x30);
    w = F32(0x003B1A4C, 0);
    for (i = 0; i < 16; i += 4) F32(v, i) = F32(v, i) * w;

    if (U8(eax, 0x2ba) == 2) {
        float f0, f1, f2, f3;
        e0 = (U32(0x0064B098, 0) << 16) + (uint32_t)(int32_t)S16(0x0064B09A, 0) + U32(0x0064B09C, 0);
        ecx = U32(0x0064B09C, 0) + e0;
        U32(0x0064B098, 0) = e0;
        f0 = x87_f32(x87_sub(rng_cvt((int32_t)e0), x87_ld(F32(0x003B1A44, 0))));
        e1 = (e0 << 16) + (uint32_t)((int32_t)e0 >> 16) + ecx;
        ecx += e1;
        U32(0x0064B098, 0) = e1;
        f1 = x87_f32(x87_mul(rng_cvt((int32_t)e1), x87_ld(F32(0x003B1A44, 0))));
        e2 = (e1 << 16) + (uint32_t)((int32_t)e1 >> 16) + ecx;
        ecx += e2;
        U32(0x0064B098, 0) = e2;
        f2 = x87_f32(x87_sub(rng_cvt((int32_t)e2), x87_ld(F32(0x003B1A44, 0))));
        e3 = (e2 << 16) + (uint32_t)((int32_t)e2 >> 16) + ecx;
        ecx += e3;
        U32(0x0064B098, 0) = e3;
        U32(0x0064B09C, 0) = ecx;
        {
            x87_t x = rng_cvt((int32_t)e3);
            x = x87_add(x, x87_ld(F32(0x003B1A4C, 0)));
            x = x87_mul(x, x87_ld(F32(0x003B1A74, 0)));
            f3 = x87_f32(x);
        }
        F32(v, 0) = F32(v, 0) + f0 * f3;
        F32(v, 4) = F32(v, 4) + f1 * f3;
        F32(v, 8) = F32(v, 8) + f2 * f3;
    }
    fn_00100080(eax, v);

    if (U8(eax, 0x2ba) == 0) {
        w = F32(eax, 0xbc) / F32(eax, 0x10);
        edx = U32(eax, 0x204);
        for (i = 0; i < 16; i += 4) {
            float x = F32(edx, i);
            F32(eax, 0x100 + i) = x * w;
        }
    } else {
        q = U32(eax, 0x2b0);
        for (i = 0; i < 16; i += 4) t[i >> 2] = U32(q, 0xe0 + i);
        for (i = 0; i < 16; i += 4) U32(eax, 0xe0 + i) = t[i >> 2];
        w = F32(eax, 0x1f0) / F32(U32(eax, 0x2b0), 0x1f0);
        for (i = 0; i < 16; i += 4) F32(eax, 0xe0 + i) = F32(eax, 0xe0 + i) * w;
        e = (uint32_t)(int32_t)S16(eax, 0x2b8);
        q = U32(eax, 0x2b0);
        edx = U32(q, 0x204);
        e = (e * 3) << 6;
        e = e + q + 0xd70;
        fn_00031540(v, edx, e);
        for (i = 0; i < 16; i += 4) F32(eax, 0xe0 + i) = F32(eax, 0xe0 + i) + F32(v, i);
        w = F32(0x003A3110, 0);
        for (i = 0; i < 16; i += 4) F32(eax, 0xe0 + i) = F32(eax, 0xe0 + i) * w;
    }

    if (U8(eax, 0x2ba) == 1) {
        for (i = 0; i < 16; i += 4) F32(eax, 0x1e0 + i) = F32(eax, 0x1e0 + i) - F32(eax, 0x260 + i);
        for (i = 0; i < 16; i += 4) F32(eax, 0x1d0 + i) = F32(eax, 0x1d0 + i) - F32(eax, 0x260 + i);
    }
    U8(eax, 0x20c) = 1;
    r = eax + 0x2c0;
    U32(eax, 0x208) = r;
    U32(r, 4) = r + 0x40;
    U32(r, 0) = r + 0x1c;
    U32(r, 8) = r + 0x100;
    U32(r, 0xc) = r + 0x180;
    U32(r, 0x10) = r + 0x1a4;
    fn_00156850(r, eax + 0x1d0, eax + 0x1e0);

    xb_local_fin(sp);
}
