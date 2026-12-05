// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a1+0:ptr,a1+4:ptr cases=6000 min=300
/* 0x001C5360 — genera en los buffers globales de vértices (0x0049FE90) y UV (0x004A0E70) los
 * rectángulos de los glifos visibles (u >= 0) de una cadena UTF-16 (t+4) usando la fuente t+0
 * (tabla hash de 128 entradas en +0x20 y centinela en +0x1C) y la escala horizontal t+8 sobre la
 * caja/escala r, devolviendo el número de glifos emitidos. Convención: cdecl (r y t en la pila). */
#include "decomp/decomp.h"

uint32_t fn_001C5360(uint32_t r, uint32_t t)
{
    XB_COV(1069);
    uint32_t s, ch, fnt, g, end, n, vp, uv;
    float sx, sy, x, y, x0, y0, w, h, u1, v1;

    s = U32(t, 4);
    ch = U16(s, 0);
    fnt = U32(t, 0);
    g = U32(fnt, (ch & 0x7Fu) * 4u + 0x20u);
    if (U16(g, 0x1C) != ch) {
        end = U32(fnt, 0x1C);
        while (g != end) {
            g += 0x20u;
            if (U16(g, 0x1C) == ch) break;
        }
    }

    sx = F32(r, 8) * F32(fnt, 8);
    sy = F32(r, 0xC) * F32(fnt, 0xC);
    sx = F32(t, 8) * sx;
    x = F32(r, 0) - F32(g, 0x10) * sx;
    y = F32(r, 4);
    n = 0;
    vp = 0x0049FE90u;
    uv = 0x004A0E70u;

    for (;;) {
        if (F32(g, 0) >= 0.0f) {
            x0 = sx * F32(g, 0x10) + x;
            y0 = F32(g, 0x14) * sy + y;
            F32(vp, 0) = x0;
            F32(vp, 4) = y0;
            U32(uv, 0) = U32(g, 0);
            U32(uv, 4) = U32(g, 4);
            w = F32(g, 8) * sx;
            h = F32(g, 0xC) * sy;
            F32(vp, 8) = w + x0;
            F32(vp, 0xC) = h + y0;
            u1 = F32(g, 8) + F32(g, 0);
            v1 = F32(g, 0xC) + F32(g, 4);
            F32(uv, 8) = u1;
            F32(uv, 0xC) = v1;
            vp += 0x10u;
            uv += 0x10u;
            n++;
        }
        s += 2u;
        ch = U16(s, 0);
        if (ch == 0) break;
        x = F32(g, 0x18) * sx + x;
        fnt = U32(t, 0);
        g = U32(fnt, (ch & 0x7Fu) * 4u + 0x20u);
        if (U16(g, 0x1C) != ch) {
            end = U32(fnt, 0x1C);
            while (g != end) {
                g += 0x20u;
                if (U16(g, 0x1C) == ch) break;
            }
        }
    }
    return n;
}
