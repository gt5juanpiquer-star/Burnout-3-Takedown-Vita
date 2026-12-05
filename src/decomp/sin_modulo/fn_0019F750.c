// @difftest args=ecx:ptr ret=u8 campos=a0+0x30:fr-5_40,a0+0x41:idx2,a0+0x44:idxm4,a0+0x49:idxm4 globales=D_00649F2C:k00750000,D_00750000:idxm4*64,D_0060EFDC:k751000,D_0060EFE0:idx32,D_0060F028:k751000,D_0060F02C:idx32,D_00751010:k20,D_0063E090:fr0_40,D_0063E08C:fr0_40,D_0063E0A1:idxm2,D_0063E0E0:fr0_40,D_0063E0DC:fr0_40,D_0063E0F1:idxm2,D_0063E130:fr0_40,D_0063E12C:fr0_40,D_0063E141:idxm2,D_0063E180:fr0_40,D_0063E17C:fr0_40,D_0063E191:idxm2,D_0063E0A4:kFF,D_0063E0F4:kFF00,D_0063E144:kFF01,D_0063E194:kFF02,D_0063E0A9:idxm4,D_0063E0F9:idxm4,D_0063E149:idxm4,D_0063E199:idxm4 enlazar=fn_001A09A0 calls=fn_001A0790:eax,esi,s0,s1,s2:pop cases=3000 min=300
/* 0x0019F750 — coloca el tramo c en la rejilla de ocupación (D_00649F2C, fila U16(t+4) de la pista
 * t = 0x0060EFDC + c.41·0x4C) desde la celda (int)c.30 hacia atrás: si la celda es suya no hace nada;
 * si está libre (0xFF) la reclama hasta encontrar una ocupada; si es de otro tramo s (0x0063E060 +
 * id·0x50) que está en la cadena de c (+0x44) y c va por delante (c.30 > s.30), saca a s
 * (fn_001A09A0), se recoloca a sí mismo (recursión) y vuelve a meter a s (fn_001A0790) conservando su
 * +0x2C; si no va por delante, le quita a s sus celdas hacia atrás. Si s no está en su cadena y va por
 * delante de c, se saca y recoloca c del mismo modo. Convención: c en ECX; devuelve 1. */
/* NOMBRE: (sin nombre) — `FUN_0019F3B0` then updates occupancy. This is direct raw-code evidence, not || Pass 2 (`FUN_0019F1C0` cursor advance & `FUN_0019FFA0` B-spline pose), Pass 3 (`FUN_0019F3B0` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t pista(uint8_t id)
{
    return id == 0xFF ? 0 : 0x0060EFDCu + (uint32_t)id * 0x4C;
}

uint8_t fn_0019F750(uint32_t c)
{
    XB_COV(888);
    XB_SIN_ENT("fn_0019F750"); /* SINENT */
    uint32_t base = U32(0x00649F2Cu, 0), t = pista(U8(c, 0x41)), s, p;
    int32_t i = x86_cvtt(F32(c, 0x30)), n;
    uint8_t g, a, k, found;
    float sv;
    n = S32(U32(t, 0), 0x10);
    if (i >= n) i = n - 1;
    a = U8(c, 0x49);
    g = U8(base + U16(t, 4), i);
    if (g == a) return 1;
    if (g == 0xFF) {
        if (i < 0) return 1;
        do {
            p = base + U16(t, 4) + i;
            if (U8(p, 0) != 0xFF) return 1;
            i--;
            U8(p, 0) = U8(c, 0x49);
        } while (i >= 0);
        return 1;
    }
    s = 0x0063E060u + (uint32_t)g * 0x50;
    found = 0;
    if (a != 0xFF) {
        k = a;
        do {
            if (k == g) found = 1;
            k = U8(0x0063E060u + (uint32_t)k * 0x50, 0x44);
        } while (k != 0xFF);
    }
    if (found) {
        if (F32(c, 0x30) > F32(s, 0x30)) {
            sv = F32(s, 0x2C);
            fn_001A09A0(s);
            fn_0019F750(c);
            fn_001A0790(U8(s, 0x46), s, pista(U8(s, 0x41)), U32(s, 0x30), U32(s, 0x34));
            F32(s, 0x2C) = sv;
            return 1;
        }
        if (i < 0) return 1;
        do {
            p = base + U16(t, 4) + i;
            if (U8(p, 0) != U8(s, 0x49)) return 1;
            i--;
            U8(p, 0) = U8(c, 0x49);
        } while (i >= 0);
        return 1;
    }
    if (F32(s, 0x30) > F32(c, 0x30)) {
        sv = F32(c, 0x2C);
        fn_001A09A0(c);
        fn_001A0790(U8(c, 0x46), c, t, U32(c, 0x30), U32(c, 0x34));
        F32(c, 0x2C) = sv;
    }
    return 1;
}
