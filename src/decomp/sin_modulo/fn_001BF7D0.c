// @difftest args=edi:ptr,s0:ptr ret=void calls=fn_001B09F0:eax,ecx:ret4:lee1.16 mascara=fn_001B09F0.1:0 campos=a0+0x28:=a0+0x114,a0+0x114:=a0+0x28,a0+0x110:=a0,a0+0x24:idx4,a0+0x10:=a0+0x200,a0+0x21C:idx2,a0+0xC:f64,a0+0x10C:f8 cases=3000 min=300
/* 0x001BF7D0 — recalcula la esfera del nodo o del gestor m: centro = media de los centros de sus
 * hijos (lista +0x28; nodo a −0x14 del enlace, radio a −8; n en +0x24) y radio = máximo de
 * |centro − hijo| + radio del hijo + margen (m+0x20). Si algún hijo se sale del radio máximo (+0xC),
 * no hace nada. Si hay objeto asociado (+0x10), le pasa la esfera (fn_001B09F0, en la pila) y, si responde
 * 2 y no está en la lista de pendientes de m (+0x1C del objeto), lo mete en ella (m+0x10); si responde
 * otra cosa, para. Guarda la esfera en o y, en cada hijo, el cuadrado de la distancia entre el radio de
 * su padre (+0xC del objeto de −4) y el suyo (en +0x1C del enlace). Convención: o en EDI, m en la pila
 * (stdcall, ret 4). (La esfera de pila se compara con lee.) */
/* NOMBRE: (sin nombre) — recalcula la esfera del nodo o del gestor m: centro = media de los centros de sus * hijos (lista +0x28; nodo a −0x14 del enlace, radio a −8; n en +0x24) y radio = máximo de * |centro − hijo| + radio del hijo + margen (m+0x20). Si algún hijo */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A4C;

void fn_001BF7D0(uint32_t o, uint32_t m)
{
    XB_COV(1061);
    XB_SIN_ENT("fn_001BF7D0"); /* SINENT */
    uint32_t cab = o + 0x28, l, b, sp, e;
    float sx = 0.0f, sy = 0.0f, sz = 0.0f, k, cx, cy, cz, r = 0.0f, dx, dy, dz, v, x;
    for (l = U32(o, 0x28); l != cab; l = U32(l, 0)) {
        sx += F32(l, -0x14);
        sy += F32(l, -0x10);
        sz += F32(l, -0xC);
    }
    k = D_003B1A4C / (float)S32(o, 0x24);
    cx = sx * k;
    cy = sy * k;
    cz = sz * k;
    for (l = U32(o, 0x28); l != cab; l = U32(l, 0)) {
        dx = cx - F32(l, -0x14);
        dy = cy - F32(l, -0x10);
        dz = cz - F32(l, -0xC);
        v = F32(l, -8) + F32(m, 0x20) + __builtin_sqrtf((dx * dx + dy * dy) + dz * dz);
        if (v > r) {
            r = v;
            if (v > F32(o, 0xC)) return;
        }
    }
    b = U32(o, 0x10);
    if (b) {
        sp = xb_pila_sp;
        e = xb_local(0x10);
        F32(e, 0) = cx;
        F32(e, 4) = cy;
        F32(e, 8) = cz;
        F32(e, 0xC) = r;
        if (fn_001B09F0(b, e) != 2) {
            xb_local_fin(sp);
            return;
        }
        xb_local_fin(sp);
        if (!U32(b, 0x1C)) {
            U32(b, 0x1C) = U32(m, 0x10);
            U32(b, 0x20) = m + 0x10;
            U32(U32(m, 0x10), 4) = b + 0x1C;
            U32(m, 0x10) = b + 0x1C;
        }
    }
    F32(o, 0) = cx;
    F32(o, 4) = cy;
    F32(o, 8) = cz;
    F32(o, 0xC) = r;
    for (l = U32(o, 0x28); l != cab; l = U32(l, 0)) {
        x = F32(U32(l, -4), 0xC) - F32(l, -8);
        F32(l, 0x1C) = x * x;
    }
}
