// @difftest args=esi:ptr ret=u8 campos=a0+0x0:fr-10_10,a0+0x4:fr-10_10,a0+0x8:fr-10_10,a0+0xC:fr-10_10,a0+0x10:fr-10_10,a0+0x14:fr-10_10,a0+0x18:fr-10_10,a0+0x1C:fr-10_10,a0+0x20:idx4,a0+0x22:idx4,a0+0x24:idx4,a0+0x26:idx4,a0+0x28:k00750000 globales=D_00750000:fr-10_10*16 enlazar=fn_001B25D0,fn_00013D20,fn_0002C1D0 cases=3000 min=300
/* 0x0019E190 — apoya el objeto o sobre el cuadrilátero de su celda: con los vértices v20..v26 de la
 * lista +0x28 (índices U16 en +0x20..+0x26), corta el segmento p + d·D_003A82F4 → p + d·D_003B1CE0
 * (p = +0x00, d = +0x10) con los triángulos (v20, v22, v24) y, si no, (v24, v22, v26)
 * (fn_001B25D0). Si corta, la altura es (o.w + t·D_003B1D00 + D_003A82F4)·d.y + p.y y la normal
 * +0x10 la de las diagonales, normalizada (fn_0002C1D0; (0, 1, 0) si es nula).
 * Convención: o en ESI; devuelve 1 si corta. */
/* NOMBRE: (sin nombre) — apoya el objeto o sobre el cuadrilátero de su celda: con los vértices v20..v26 de la * lista +0x28 (índices U16 en +0x20..+0x26), corta el segmento p + d·D_003A82F4 → p + d·D_003B1CE0 * (p = +0x00, d = +0x10) con los triángulos (v20, v22, v */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019E190(uint32_t o)
{
    XB_COV(874);
    XB_SIN_ENT("fn_0019E190"); /* SINENT */
    uint32_t sp = xb_pila_sp, seg = xb_local(0x20), nv = xb_local(0x10), out = xb_local(0x10);
    uint32_t vs = U32(o, 0x28), v20, v22, v24, v26;
    float p[4], d[4], a[4], b[4], k1 = F32(0x003A82F4u, 0), k2 = F32(0x003B1CE0u, 0), y;
    int32_t i;
    uint8_t hit;
    v20 = vs + U16(o, 0x20) * 16;
    v22 = vs + U16(o, 0x22) * 16;
    v24 = vs + U16(o, 0x24) * 16;
    v26 = vs + U16(o, 0x26) * 16;
    for (i = 0; i < 4; i++) {
        p[i] = F32(o, i * 4);
        d[i] = F32(o, 0x10 + i * 4);
    }
    for (i = 0; i < 4; i++) {
        F32(seg, i * 4) = p[i] + d[i] * k1;
        F32(seg, 0x10 + i * 4) = p[i] + d[i] * k2;
    }
    hit = fn_001B25D0(v20, seg, v22, v24, out, out + 4, out + 8);
    if (!hit) hit = fn_001B25D0(v24, seg, v22, v26, out, out + 4, out + 8);
    if (!hit) goto fin;
    y = F32(out, 0) * F32(0x003B1D00u, 0) + k1;
    for (i = 0; i < 4; i++) {
        a[i] = (F32(v24, i * 4) - F32(v20, i * 4)) + (F32(v26, i * 4) - F32(v22, i * 4));
        b[i] = (F32(v20, i * 4) - F32(v22, i * 4)) + (F32(v24, i * 4) - F32(v26, i * 4));
    }
    F32(nv, 0) = a[1] * b[2] - a[2] * b[1];
    F32(nv, 4) = a[2] * b[0] - a[0] * b[2];
    F32(nv, 8) = a[0] * b[1] - a[1] * b[0];
    F32(nv, 12) = a[3] * b[3] - a[3] * b[3];
    if (fn_0002C1D0(nv) == 0.0f) {
        F32(nv, 0) = 0.0f;
        F32(nv, 4) = F32(0x003B1A4Cu, 0);
        F32(nv, 8) = 0.0f;
    }
    F32(o, 4) = (F32(o, 0xC) + y) * F32(o, 0x14) + p[1];
    F32(o, 8) = p[2];
    F32(o, 0) = p[0];
    for (i = 0; i < 16; i += 4) U32(o, 0x10 + i) = U32(nv, i);
fin:
    xb_local_fin(sp);
    return hit;
}
