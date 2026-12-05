// @difftest args=esi:ptr,edi:ptr ret=u32 campos=a0+0x0:f10,a0+0x4:f10,a0+0x8:f10,a0+0xC:f10,a0+0x10:f10,a0+0x14:f10,a0+0x18:f10,a0+0x1C:f10,a0+0x20:f10,a1+0x30:f10,a1+0x34:f10,a1+0x38:f10,a1+0x3C:f10,a1+0x40:f10,a1+0x44:f10 finitos=1 x87 mascara=fn_001DBE30.0:0,fn_001DBE30.1:0 zonas=16 cases=3000 min=300 calls=fn_001DBE30:s0,s1:st0:esc0.12
/* 0x001F7BD0 — pasa a coordenadas de cámara los dos puntos (+0..+8 y +0xC..+0x14) y la dirección (+0x18..+0x20) del objeto ESI usando la
 * base ortonormal de EDI: normaliza tres ejes (fn_001DBE30 sobre EDI+0x60/0x48/0x54) y proyecta (p − EDI+0x30/0x3C) y la dirección sobre ellos.
 * Registros: esi = objeto, edi = cámara. Devuelve esi+0x18. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float prod(float x, float y, float z, float a, float b, float c)
{
    float s = y * b;
    s = s + x * a;
    s = s + z * c;
    return s;
}

uint32_t fn_001F7BD0(uint32_t esi, uint32_t edi)
{
    uint32_t sp = xb_pila_sp;
    uint32_t v = xb_local(0x24);
    uint32_t v0 = v, v1 = v + 12, v2 = v + 24;
    float a, b, c, w0, w1, w2;

    fn_001DBE30(v0, edi + 0x60u);
    fn_001DBE30(v1, edi + 0x48u);
    fn_001DBE30(v2, edi + 0x54u);

    a = F32(esi, 0) - F32(edi, 0x30);
    b = F32(esi, 4) - F32(edi, 0x34);
    c = F32(esi, 8) - F32(edi, 0x38);
    F32(esi, 0) = prod(F32(v0, 0), F32(v0, 4), F32(v0, 8), a, b, c);
    F32(esi, 4) = prod(F32(v1, 0), F32(v1, 4), F32(v1, 8), a, b, c);
    F32(esi, 8) = prod(F32(v2, 0), F32(v2, 4), F32(v2, 8), a, b, c);

    a = F32(esi, 0x0C) - F32(edi, 0x3C);
    b = F32(esi, 0x10) - F32(edi, 0x40);
    c = F32(esi, 0x14) - F32(edi, 0x44);
    F32(esi, 0x0C) = prod(F32(v0, 0), F32(v0, 4), F32(v0, 8), a, b, c);
    F32(esi, 0x10) = prod(F32(v1, 0), F32(v1, 4), F32(v1, 8), a, b, c);
    F32(esi, 0x14) = prod(F32(v2, 0), F32(v2, 4), F32(v2, 8), a, b, c);

    w0 = F32(esi, 0x18); w1 = F32(esi, 0x1C); w2 = F32(esi, 0x20);
    F32(esi, 0x18) = prod(F32(v0, 0), F32(v0, 4), F32(v0, 8), w0, w1, w2);
    F32(esi, 0x1C) = prod(F32(v1, 0), F32(v1, 4), F32(v1, 8), w0, w1, w2);
    F32(esi, 0x20) = prod(F32(v2, 0), F32(v2, 4), F32(v2, 8), w0, w1, w2);
    xb_local_fin(sp);
    return esi + 0x18u;
}
