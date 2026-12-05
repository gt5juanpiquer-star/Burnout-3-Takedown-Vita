// @difftest args=esi:ptr,s0:ptr,s1:idx4,xmm0:f32 ret=u8 campos=a0+0x114:=a0+0x200,a0+0x249:idx4,a0+0x228:fr-2_2,a0+0x230:fr0_30,a0+0x124:fr0_4,a0+0x172:idx2,a0+0x173:idx4,a0+0xF0:fr-20_20,a0+0xF4:fr-20_20,a0+0xF8:fr-20_20,a0+0xFC:fr-20_20,a1+0x30:fr-10_10,a1+0x34:fr-10_10,a1+0x38:fr-10_10,a1+0x3C:fr-10_10,a1+0xA0:fr-10_10,a1+0xA4:fr-10_10,a1+0xA8:fr-10_10,a1+0xAC:fr-10_10,a1+0x110:fr-10_10,a1+0x114:fr-10_10,a1+0x118:fr-10_10,a1+0x11C:fr-10_10,a1+0x180:fr-10_10,a1+0x184:fr-10_10,a1+0x188:fr-10_10,a1+0x18C:fr-10_10 globales=D_00642FC0:fr-2_2*80,D_0049A0E0:idx5 enlazar=fn_00013D20 calls=fn_001A0340:s0,s1:pop:esc1.64 mascara=fn_001A0340.1:0 zonas=16 cases=4000 min=300
/* 0x001A99A0 — la IA o intenta esquivar al objetivo i (entrada de 0x70 bytes en v; prisa p en XMM0).
 * Si el objetivo está detrás (+0xF0[i] < 0) y p ≥ D_003A7D10 no hace nada. Si está detrás y va lento,
 * mide su distancia lateral d respecto al registro de o (0x00642FC0 + o.114→+0x49·0x50) como
 * fn_001A9700; si está delante, calcula el punto de la pista algo más adelante (fn_001A0340 con
 * +0xF0[i]·D_003B1DB4 + pista+0x30) y mide contra él (fn_00013D20). Con d en los márgenes
 * (D_003B1B90..D_003B1A80 o 1..D_003B1BE4) empuja el volante (+0x114 → +0x28) hacia el lado libre, sube
 * el aviso +0x124 al mínimo de su tipo (D_003A6264[+0x173]) y, si el objetivo va delante, arranca la
 * maniobra (+0x170..+0x179). Convención: o en ESI, p en XMM0; v e i en la pila (ret 8); devuelve 1
 * si actúa. */
/* NOMBRE: (sin nombre) — la IA o intenta esquivar al objetivo i (entrada de 0x70 bytes en v; prisa p en XMM0). * Si el objetivo está detrás (+0xF0[i] < 0) y p ≥ D_003A7D10 no hace nada. Si está detrás y va lento, * mide su distancia lateral d respecto al registro d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

uint8_t fn_001A99A0(uint32_t o, uint32_t v, uint32_t i, float p)
{
    XB_COV(954);
    XB_SIN_ENT("fn_001A99A0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x60), c = U32(o, 0x114), q, e, z;
    float k10 = K(0x003A7D10u), d[3], w, m, t;
    int32_t j;
    uint8_t lento = 1, g, res = 0;
    q = 0x00642FC0u + (uint32_t)U8(c, 0x49) * 0x50;
    if (0.0f > F32(o, 0xF0 + i * 4)) {
        if (!(p < k10 || p != p)) goto fin;
        lento = 0;
    }
    e = v + i * 0x70 + 0x30;
    for (j = 0; j < 3; j++) d[j] = (F32(e, j * 4) - F32(q, 0x30 + j * 4)) * F32(q, j * 4);
    w = (d[0] + d[1]) + d[2];
    if (lento) {
        if (!(w > K(0x003B1D00u)) || !(k10 > w)) goto fin;
        t = F32(o, 0xF0 + i * 4) * K(0x003B1DB4u) + F32(c, 0x30);
        {
            union { float f; uint32_t u; } tb = { t };
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001A0340)(c, tb.u, l); /* ECX = objeto (1A034C: mov al, [ecx + 0x41]); la elevada recibe (ecx, s0, s1) */
        }
        for (j = 0; j < 16; j += 4) F32(l, 0x40 + j) = F32(e, j) - F32(l, 0x30 + j);
        w = fn_00013D20(l, l + 0x40);
        if (!(w > K(0x003B1B90u) && K(0x003B1A80u) > w)) {
            if (!(w > K(0x003B1A4Cu)) || !(K(0x003B1BE4u) > w)) goto fin;
        }
        z = U32(o, 0x114);
        F32(z, 0x28) = w > K(0x003B1AA0u) ? F32(z, 0x28) + K(0x003B1C30u) : F32(z, 0x28) - K(0x003B1C30u);
    } else {
        if (!(w > K(0x003B1B90u) && K(0x003B1A80u) > w)) {
            if (!(w > K(0x003B1A4Cu)) || !(K(0x003B1BE4u) > w)) goto fin;
        }
        F32(c, 0x28) = w > 0.0f ? F32(c, 0x28) + K(0x003B1C30u) : F32(c, 0x28) - K(0x003B1C30u);
    }
    t = F32(0x003A6264u + S8(o, 0x173) * 4, 0);
    m = t > F32(o, 0x124) ? t : F32(o, 0x124);
    F32(o, 0x124) = m;
    res = 1;
    if (!(F32(o, 0xF0 + i * 4) > 0.0f)) goto fin;
    if (!U8(o, 0x172)) {
        g = U8(0x0049A0E0u, 0);
        U8(o, 0x178) = g;
        U8(o, 0x172) = 2;
        F32(o, 0x144) = 0.0f;
        U8(o, 0x179) = 0;
        U8(0x0049A0E0u, 0) = (uint8_t)(((int32_t)g + 1) % 5);
    }
    U8(o, 0x170) = (uint8_t)i;
fin:
    xb_local_fin(sp);
    return res;
}
