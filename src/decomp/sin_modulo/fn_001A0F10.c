// @difftest args=esi:ptr ret=f32 calls=fn_0019E7D0:s0,s1:pop:ptr|fn_0019E5B0:eax,xmm2,fs0:pop:f32|fn_0019E640:eax,fs0:pop:ptr x87 cases=4000 min=300
/* 0x001A0F10 — mezcla de las correcciones de los objetivos vecinos de un corredor p: con la ruta e
 * (registro de 0x4C bytes en D_0060EFDC, índice en +0x41; 0xFF = ninguna) y el límite L de +0x38
 * (índice +0x47), busca el objetivo más cercano (fn_0019E7D0) y, si su diferencia de curva
 * (fn_0019E5B0) es menor que L y está más lejos del centro, acumula una corrección con signo en v y
 * cuenta 1. Si no, recorre los dos lados (k = 0, 1) con el objetivo de la casilla floor(pos)
 * (fn_0019E640) y acumula. Devuelve v / cuenta acotado a [-w, w] con w = p[0]·D_003A5E04, o 0.
 * Convención: p en ESI (registro oculto); resultado en XMM0. Los bytes +0x42/+0x43 y los u16
 * +0x3C/+0x3E se actualizan si +0x4B & 1. */
/* NOMBRE: (sin nombre) — mezcla de las correcciones de los objetivos vecinos de un corredor p: con la ruta e * (registro de 0x4C bytes en D_0060EFDC, índice en +0x41; 0xFF = ninguna) y el límite L de +0x38 * (índice +0x47), busca el objetivo más cercano (fn_0019E7D */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

static int32_t fist_n(float x)
{
    double d;
    if (!(x >= -2147483648.0f && x < 2147483648.0f)) return (int32_t)0x80000000u;
    d = x;
    d = (d + 6755399441055744.0) - 6755399441055744.0;
    return (int32_t)d;
}

static uint32_t bitsf(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }
static float fbits(uint32_t u) { union { float f; uint32_t u; } v; v.u = u; return v.f; }

float fn_001A0F10(uint32_t p)
{
    XB_COV(898);
    XB_SIN_ENT("fn_001A0F10"); /* SINENT */
    uint32_t e, ptr_l, ed, k, count, id, ent, eb, ax;
    uint8_t al;
    float L, v, f0, thr, t, g, x1, a, b, w, lo, q;
    uint8_t bl;

    al = U8(p, 0x41);
    e = (al == 0xFF) ? 0 : (uint32_t)al * 0x4C + 0x0060EFDCu;
    ptr_l = U32(U32(p, 0x38), 0) + (uint32_t)U8(p, 0x47) * 4;
    if (0.0f > F32(ptr_l, 0)) return 0.0f;
    L = F32(ptr_l, 0);
    count = 0;
    v = 0.0f;
    bl = 0;
    ed = fn_0019E7D0(e, p);
    if (ed) {
        f0 = fn_0019E5B0(e, F32(ed, 0x30), F32(p, 0x30));
        if (L > x87_fabs(f0)) {
            a = x87_fabs(F32(p, 0x2c) - F32(p, 0) * F32(0x003A5D18, 0));
            b = x87_fabs(F32(ed, 0x2c) - F32(ed, 0) * F32(0x003A5D18, 0));
            if (a > b) {
                count = 1;
                eb = U32(ed, 0x38);
                if (eb != 0 && U8(ed, 0x47) != 0xFF) {
                    x1 = F32(U32(eb, 0), (uint32_t)U8(ed, 0x47) * 4);
                    x1 = (x1 + L) * F32(0x003B1A44, 0);
                } else {
                    x1 = L;
                }
                t = x87_fabs(f0);
                q = t - x1;
                x1 = x1 * F32(0x003A5E04, 0);
                if (x87_fabs(q) > x1) {
                    float sg = fbits((bitsf(f0) & 0xbf800000u) | 0x3f800000u);
                    v = sg * q * F32(0x00384E20, 0);
                    bl = 1;
                }
            } else {
                v = 0.0f;
            }
        }
    }
    if (U8(p, 0x4b) & 1) {
        int32_t idx = fist_n(0.0f) , c = x86_cvtt(F32(p, 0x30));
        uint32_t base;
        (void)idx;
        base = U32(U32(e, 0), 8) + (uint32_t)c * 18u;
        U8(p, 0x42) = U8(base, 0xe);
        U8(p, 0x43) = U8(base, 0xf);
        U16(p, 0x3c) = U16(base, 4);
        U16(p, 0x3e) = U16(base, 6);
    }
    if (!bl) {
        for (k = 0; k < 2; k++) {
            uint32_t tb = U32(p, 0x38), sel;
            uint32_t tab;
            uint8_t o8;
            if (k == 0) {
                tab = U32(tb, 4);
                thr = F32(tab, (uint32_t)U8(p, 0x47) * 4);
                id = U16(p, 0x3c);
                o8 = U8(p, 0x42);
            } else {
                tab = U32(tb, 8);
                thr = F32(tab, (uint32_t)U8(p, 0x47) * 4);
                id = U16(p, 0x3e);
                o8 = U8(p, 0x43);
            }
            sel = (o8 == 0xFF) ? 0 : (uint32_t)o8 * 0x4C + 0x0060EFDCu;
            if (!(thr >= 0.0f) || sel == 0 || id == 0xFFFF) continue;
            {
                float pos = F32(p, 0x30);
                int32_t r = fist_n(pos);
                float d = (float)x87_sub(x87_ld(pos), x87_ild(r));
                int32_t fl = (int32_t)((uint32_t)r - (bitsf(d) > 0x80000000u ? 1u : 0u));
                t = (float)x87_add(x87_sub(x87_ld(pos), x87_ild(fl)), x87_ild((int32_t)id));
            }
            ed = fn_0019E640(sel, t);
            if (!ed) continue;
            g = fn_0019E5B0(e, F32(ed, 0x30), t);
            if (F32(U32(p, 0x38), 0xc) > x87_fabs(g)) {
                count++;
                ax = U32(ed, 0x38);
                if (ax != 0 && U8(ed, 0x47) != 0xFF) {
                    uint32_t tt = (k == 0) ? U32(ax, 8) : U32(ax, 4);
                    x1 = (F32(tt, (uint32_t)U8(ed, 0x47) * 4) + thr) * F32(0x003B1A44, 0);
                } else {
                    x1 = thr;
                }
                {
                    float ab = x87_fabs(g);
                    float sg = fbits((bitsf(g) & 0xbf800000u) | 0x3f800000u);
                    q = ab - x1;
                    v = sg * q * F32(0x00384E20, 0);
                }
            }
        }
    }
    if (count == 0) return 0.0f;
    w = F32(p, 0) * F32(0x003A5E04, 0);
    lo = 0.0f - w;
    q = v / (float)(int32_t)count;
    q = q > lo ? q : lo;
    q = q < w ? q : w;
    return q;
}
