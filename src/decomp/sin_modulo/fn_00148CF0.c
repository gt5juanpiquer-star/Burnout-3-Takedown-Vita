// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:u32 ret=void calls=fn_001435E0:edx,xmm0,fs0:pop:f32|fn_001434D0:esi,xmm0,fs0:pop:f32 globales=D_0064B73C:ptr campos=a0+0x12C:idx1 min=200
/* 0x00148CF0 — calcula varios valores de un objeto vehículo/cámara: recorta (+0xC4 del objeto
 * apuntado por o[0])·D_003B1E38 a [0,1], escala +0x104 y +0x10C hacia +0xF4 y +0xF8, toma de la
 * tabla D_00647FE4 el valor +0xDC, y calcula +0xFC = diferencia de dos productos punto sobre
 * d = (A - B) / valor. Guarda s2 (float) en +0x58, llama a fn_001435E0(o+0x50, veloc = +0xFC,
 * val = +0xDC) con el resultado en *out1, llama a fn_001434D0 y escribe |+0xDC| en *out2.
 * Convención: objeto en EAX, out1, out2 y s2 en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — calcula varios valores de un objeto vehículo/cámara: recorta (+0xC4 del objeto * apuntado por o[0])·D_003B1E38 a [0,1], escala +0x104 y +0x10C hacia +0xF4 y +0xF8, toma de la * tabla D_00647FE4 el valor +0xDC, y calcula +0xFC = diferencia d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00148CF0(uint32_t o, uint32_t out1, uint32_t out2, uint32_t s2)
{
    XB_COV(577);
    XB_SIN_ENT("fn_00148CF0"); /* SINENT */
    uint32_t k, esi, edi, e, p;
    float v, f, s, t1, t2, c4, r, x6, dif;
    float a0, a1, a2, b0, b1, b2, d0, d1, d2;

    k = (uint32_t)(int32_t)S8(o, 0x12C) * 48u;
    esi = U32(0x0064B73C + k, 0);
    e = U32(o, 0);
    v = F32(e, 0xC4) * F32(0x003B1E38, 0);
    f = v > 0.0f ? v : 0.0f;
    f = f < F32(0x003B1A4C, 0) ? f : F32(0x003B1A4C, 0);
    F32(o, 0xF4) = F32(o, 0x104) * f;
    F32(o, 0xF8) = F32(o, 0x10C) * f;

    p = (uint32_t)((int32_t)S8(o, 0x12C) * 0xFE) + U8(e, 0x177);
    s = F32(0x00647FE4 + p * 4, 0);
    e = U32(o, 0);
    F32(o, 0xDC) = s;
    edi = U32(esi, 0x204) + 0x30;
    c4 = F32(e, 0xC4);
    a0 = F32(edi, 0); a1 = F32(edi, 4); a2 = F32(edi, 8);
    b0 = F32(e, 0xA0); b1 = F32(e, 0xA4); b2 = F32(e, 0xA8);
    d0 = (a0 - b0) / s;
    d1 = (a1 - b1) / s;
    d2 = (a2 - b2) / s;

    {
        float m0 = F32(esi, 0xB0) * d0;
        float m1 = F32(esi, 0xB4) * d1;
        float m2 = F32(esi, 0xB8) * d2;
        t1 = (m0 + m1) + m2;
    }
    {
        float n0 = (F32(e, 0x90) * c4) * d0;
        float n1 = (F32(e, 0x94) * c4) * d1;
        float n2 = (F32(e, 0x98) * c4) * d2;
        t2 = (n0 + n1) + n2;
    }
    x6 = F32(o, 0xDC);
    dif = t1 - t2;
    F32(o, 0xFC) = dif;

    U32(o, 0x58) = s2;
    r = fn_001435E0(o + 0x50, dif, x6);
    F32(out1, 0) = r;
    /* (16-nov) el original guarda en *out2 el resultado de fn_001434D0 con t = |+0xDC| y x = |velocidad (+0xBC del coche) · D_00389D0C| (mph) */
    F32(out2, 0) = fn_001434D0(o + 0x50, x87_fabs(x6), x87_fabs(F32(esi, 0xBC) * F32(0x00389D0Cu, 0)));
}
