// @difftest args=eax:ptr,edi:ptr,ebx:ptr,s0:u32 ret=void calls=fn_00109640:s0:pop|fn_0010A810:edx,eax|fn_00156850:eax,ecx,edx|fn_00109F80:eax|fn_00100080:eax,esi mascara=fn_00100080.1:0 cases=500 min=200
/* 0x0011A420 — inicializa un cuerpo rígido (caja) o: reinicia (fn_00109640), guarda a en +0x220 y la
 * matriz m en +0x204 (fn_0010A810, conservando la columna w de m), copia los dos vectores de b a
 * +0x1D0/+0x1E0, longitud de b[0..2] en +0x1CC, monta la tabla de punteros de +0x570 (fn_00156850),
 * masa (+0x1F0) e inercia (fn_00109F80), lista +0x230 y una velocidad inicial aleatoria
 * (generador global 0x0064B098/9C) con fn_00100080. Convención: o en EAX, m en EDI, b en EBX, a en
 * la pila (ret 4). */
/* NOMBRE: (sin nombre) — | body setup | `FUN_0011A020` @0x0011A0A5..0x0011A317 | radius, mass, inertia, com height, **the random up-biased LAUNCH** | || access in the image — the only writers are `FUN_00119F40`, `FUN_0011A020` and */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static uint32_t rnd_e, rnd_c;

static x87_t a_float(uint32_t e)
{
    x87_t v = x87_ild((int32_t)e);
    if ((int32_t)e < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
    return x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
}

static uint32_t paso(uint32_t e)
{
    uint32_t n = (e << 16) + (uint32_t)((int32_t)e >> 16) + rnd_c;
    rnd_c += n;
    return n;
}

void fn_0011A420(uint32_t o, uint32_t m, uint32_t b, uint32_t a)
{
    XB_COV(418);
    XB_SIN_ENT("fn_0011A420"); /* SINENT */
    uint32_t sp = xb_pila_sp, l;
    uint32_t w0, w1, w2, w3, p, e, e1, e2, e3, e4;
    float s, x0, x1, m0, f0, f1, f2, f3;
    x87_t k44 = 0;

    fn_00109640(o);
    w0 = U32(m, 0xC);
    w1 = U32(m, 0x1C);
    w2 = U32(m, 0x2C);
    w3 = U32(m, 0x3C);
    U32(o, 0x220) = a;
    U32(o, 0x204) = m;
    fn_0010A810(o, m);
    U32(m, 0xC) = w0;
    U32(m, 0x1C) = w1;
    U32(m, 0x2C) = w2;
    U32(m, 0x3C) = w3;
    p = o + 0x570;
    U32(o, 0x208) = p;
    U32(o, 0x1D0) = U32(b, 0);
    U32(o, 0x1D4) = U32(b, 4);
    U32(o, 0x1D8) = U32(b, 8);
    U32(o, 0x1DC) = U32(b, 0xC);
    U32(o, 0x1E0) = U32(b, 0x10);
    U32(o, 0x1E4) = U32(b, 0x14);
    U32(o, 0x1E8) = U32(b, 0x18);
    U32(o, 0x1EC) = U32(b, 0x1C);
    {
        float bx = F32(b, 0), by = F32(b, 4), bz = F32(b, 8);
        float xx = bx * bx, yy = by * by, zz = bz * bz;
        F32(o, 0x1CC) = sse_sqrt((xx + yy) + zz);
    }
    U32(p, 4) = p + 0x40;
    U32(p, 0) = p + 0x1C;
    U32(p, 8) = p + 0x100;
    U32(p, 0xC) = p + 0x180;
    U32(p, 0x10) = p + 0x1A4;
    U8(o, 0x20C) = 1;
    fn_00156850(p, b, b + 0x10);
    m0 = F32(0x003A2CE8, 0);
    x1 = F32(o, 0x1D0) - F32(o, 0x1E0);
    x0 = F32(o, 0x1D8) - F32(o, 0x1E8);
    x0 = x0 * x1;
    x0 = x0 * F32(0x003A2CEC, 0);
    F32(o, 0x1F0) = x0 > m0 ? x0 : m0;
    fn_00109F80(o);
    F32(o, 0x224) = F32(0x0060EDD0, 0) + F32(0x003A82F4, 0);
    e = o + 0x230;
    U32(e, 0) = 0xFFFFFFFFu;
    U32(o, 0x200) = e;
    U32(e, 8) = e + 0x310;
    U32(e, 0) = 0;
    U32(e, 4) = e + 0x10;

    rnd_c = U32(0x0064B09C, 0);
    e1 = paso(U32(0x0064B098, 0));
    (void)k44;
    f0 = x87_f32(x87_sub(a_float(e1), x87_ld(F32(0x003B1A44, 0))));
    e2 = paso(e1);
    f1 = x87_f32(x87_mul(a_float(e2), x87_ld(F32(0x003B1A44, 0))));
    e3 = paso(e2);
    f2 = x87_f32(x87_sub(a_float(e3), x87_ld(F32(0x003B1A44, 0))));
    e4 = paso(e3);
    U32(0x0064B098, 0) = e4;
    U32(0x0064B09C, 0) = rnd_c;
    f3 = x87_f32(x87_mul(x87_add(a_float(e4), x87_ld(F32(0x003B1A4C, 0))), x87_ld(F32(0x003B1A54, 0))));
    s = f3;

    l = xb_local(16);
    F32(l, 0) = f0 * s;
    F32(l, 4) = f1 * s;
    F32(l, 8) = f2 * s;
    fn_00100080(o, l);
    xb_local_fin(sp);

    x0 = F32(o, 0x1D4);
    x1 = x0 - F32(o, 0x1E4);
    x1 = x1 * F32(0x003B1A44, 0);
    F32(o, 0x1F4) = x0 - x1;
}
