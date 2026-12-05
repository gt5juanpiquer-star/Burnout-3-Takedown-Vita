// @difftest args=esi:ptr ret=void campos=a0+0x114:ptr,a0+0x110:ptr calls=fn_0019DF90:ecx,eax:u8|fn_0002C1D0:eax:f32|fn_001A85C0:eax
/* 0x001A79A0 — recalcula la base de orientación (vectores +0x70/+0x80/+0x90/+0xA0) de un objeto
 * a partir de la plantilla de 0x50 bytes indexada por el byte +0x49 del objeto de +0x114
 * (tabla en 0x642FC0). Calcula posiciones intermedias en +0, +0x30, +0x60, llama dos veces a
 * fn_0019DF90, normaliza +0x90/+0x80/+0x70 (con valores por defecto si la longitud es D_003B1AA0)
 * y hace dos productos vectoriales. Al final, si existe el objeto de +0x110, llama a fn_001A85C0.
 * Convención: objeto en ESI; fn_001A85C0 recibe el objeto en EAX. */
/* NOMBRE: (sin nombre) — recalcula la base de orientación (vectores +0x70/+0x80/+0x90/+0xA0) de un objeto * a partir de la plantilla de 0x50 bytes indexada por el byte +0x49 del objeto de +0x114 * (tabla en 0x642FC0). Calcula posiciones intermedias en +0, +0x30, +0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A4C;

static void cruz(uint32_t a, uint32_t b, uint32_t out)
{
    float a0 = F32(a, 0), a1 = F32(a, 4), a2 = F32(a, 8), a3 = F32(a, 12);
    float b0 = F32(b, 0), b1 = F32(b, 4), b2 = F32(b, 8), b3 = F32(b, 12);
    float r0 = a1 * b2 - a2 * b1;
    float r1 = a2 * b0 - a0 * b2;
    float r2 = a0 * b1 - a1 * b0;
    float r3 = a3 * b3 - a3 * b3;
    F32(out, 0) = r0;
    F32(out, 4) = r1;
    F32(out, 8) = r2;
    F32(out, 12) = r3;
}

void fn_001A79A0(uint32_t o)
{
    XB_COV(943);
    XB_SIN_ENT("fn_001A79A0"); /* SINENT */
    uint32_t e, t, k;
    float s, c, len;
    e = U32(o, 0x114);
    F32(o, 0xB4) = 0.0f;
    F32(o, 0xBC) = 0.0f;
    F32(o, 0x130) = 0.0f;
    F32(o, 0xB8) = F32(0x003B1A4C, 0);
    F32(o, 0xC0) = F32(0x003B1A4C, 0);
    t = (uint32_t)U8(e, 0x49);
    t = t * 5 * 16 + 0x642FC0;
    for (k = 0; k < 64; k += 4) U32(o, 0x70 + k) = U32(t, k);

    s = F32(o, 0x120);
    for (k = 0; k < 16; k += 4) F32(o, 0xA0 + k) = F32(o, 0xA0 + k) + F32(o, 0x80 + k) * s;
    for (k = 0; k < 16; k += 4) U32(o, 0x60 + k) = U32(o, 0xA0 + k);

    c = F32(0x003B1C30, 0);
    {
        float v0 = F32(o, 0x60) - F32(o, 0x90) * c;
        float v1 = F32(o, 0x64) - F32(o, 0x94) * c;
        float v2 = F32(o, 0x68) - F32(o, 0x98) * c;
        F32(o, 0) = v0;
        F32(o, 4) = v1;
        F32(o, 8) = v2;
    }
    s = F32(o, 0x150);
    {
        float w[4];
        for (k = 0; k < 4; k++) w[k] = F32(o, 4 * k) - F32(o, 0x90 + 4 * k) * s;
        for (k = 0; k < 4; k++) F32(o, 0xA0 + 4 * k) = w[k];
    }
    s = F32(o, 0x14C);
    {
        float w[3];
        for (k = 0; k < 3; k++) w[k] = F32(o, 0xA0 + 4 * k) + F32(o, 0x90 + 4 * k) * s;
        for (k = 0; k < 3; k++) F32(o, 0x30 + 4 * k) = w[k];
    }
    fn_0019DF90(o, o);
    fn_0019DF90(o, o + 0x30);
    {
        float w[4];
        for (k = 0; k < 4; k++) w[k] = F32(o, 4 * k) - F32(o, 0x30 + 4 * k);
        for (k = 0; k < 4; k++) F32(o, 0x90 + 4 * k) = w[k];
    }
    if (F32(o, 0x90) == 0.0f && F32(o, 0x94) == 0.0f && F32(o, 0x98) == 0.0f) {
        for (k = 0; k < 16; k += 4) U32(o, 0x90 + k) = U32(t, 0x20 + k);
    } else {
        len = fn_0002C1D0(o + 0x90);
        if (len == F32(0x003B1AA0, 0)) {
            for (k = 0; k < 16; k += 4) U32(o, 0x90 + k) = U32(t, 0x20 + k);
        }
    }
    s = F32(o, 0x150);
    {
        float w[4];
        for (k = 0; k < 4; k++) w[k] = F32(o, 4 * k) - F32(o, 0x90 + 4 * k) * s;
        for (k = 0; k < 4; k++) F32(o, 0xA0 + 4 * k) = w[k];
    }
    {
        float w[4];
        for (k = 0; k < 4; k++) w[k] = F32(o, 0x10 + 4 * k) + F32(o, 0x40 + 4 * k);
        for (k = 0; k < 4; k++) F32(o, 0x80 + 4 * k) = w[k];
    }
    len = fn_0002C1D0(o + 0x80);
    if (len == F32(0x003B1AA0, 0)) F32(o, 0x84) = F32(0x003B1A4C, 0);

    cruz(o + 0x80, o + 0x90, o + 0x70);
    len = fn_0002C1D0(o + 0x70);
    if (len == F32(0x003B1AA0, 0)) F32(o, 0x70) = F32(0x003B1A4C, 0);

    cruz(o + 0x90, o + 0x70, o + 0x80);
    len = fn_0002C1D0(o + 0x80);
    if (len == F32(0x003B1AA0, 0)) F32(o, 0x84) = F32(0x003B1A4C, 0);

    if (U32(o, 0x110)) fn_001A85C0(U32(o, 0x110));
}
