// @difftest args=eax:idx5,esi:ptr,s0:ptr,s1:fr-5_40,s2:fr-2_2 ret=u8 campos=a2+0x0:k00751000,a2+0x4:idx32,a2+0x46:idxm4,a2+0x47:idx4,a1+0x0:fr-10_10,a1+0x44:idxm4,a1+0x45:idxm4,a1+0x49:idxm4,a1+0x4B:u8 globales=D_00649F2C:k00750000,D_00750000:k0103FF02*64,D_00751004:k00752000,D_00751010:k28,D_00752000:fr-10_10*80,D_0063E090:fr30_40,D_0063E0A4:kFF,D_0063E0A5:idxm1,D_0063E0A9:idxm4,D_0063E0E0:fr20_30,D_0063E0F4:k0,D_0063E0F5:idxm1,D_0063E0F9:idxm4,D_0063E130:fr10_20,D_0063E144:k1,D_0063E145:idxm1,D_0063E149:idxm4,D_0063E180:fr0_10,D_0063E194:k2,D_0063E195:idxm1,D_0063E199:idxm4 enlazar=fn_000114E0 cases=6000 min=300
/* 0x001A0790 — mete el tramo s en la pista t en la posición x (fila U16(t+4) de la rejilla
 * D_00649F2C, celda (int)x): fija s.30 = x, s.34 = v limitada a [D_003A6D74, D_003A59C0], s.46 =
 * min(n, 2), su pista (+0x41) y la marca 0x10 de +0x4B, el tramo de la curva +0x20 (diferencia de la
 * tabla t→+4 en la celda, o el valor si es la primera) y +0x2C = s.0·D_003A5D18. Luego lo encadena
 * por delante o por detrás del tramo que ocupa la celda (listas +0x44/+0x45 de 0x0063E060, paso 0x50),
 * o al final de la pista (t+0x46) si está libre, y reclama las celdas hacia atrás.
 * Convención: n en EAX, s en ESI; t, x y v en la pila (ret 0xC); devuelve 1. */
/* NOMBRE: (sin nombre) — physical-pool assignment policy. `FUN_001A03F0` / `FUN_001A0600`'s same-descriptor owner */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define TR(k) (0x0063E060u + (uint32_t)(k) * 0x50)

static float bits_f(uint32_t u)
{
    union { uint32_t u; float f; } c;
    c.u = u;
    return c.f;
}

uint8_t fn_001A0790(uint32_t n, uint32_t s, uint32_t t, uint32_t xb, uint32_t vb)
{
    XB_COV(892);
    XB_SIN_ENT("fn_001A0790"); /* SINENT */
    uint32_t base = U32(0x00649F2Cu, 0), e, arr, p;
    float x = bits_f(xb), v = bits_f(vb), k1, k2, m;
    int32_t i = x86_cvtt(x);
    uint8_t g, c, cl, dl;
    U8(s, 0x46) = (uint8_t)fn_000114E0((int32_t)n, 2);
    F32(s, 0x30) = x;
    k1 = F32(0x003A59C0u, 0);
    k2 = F32(0x003A6D74u, 0);
    m = v > k2 ? v : k2;
    m = m < k1 ? m : k1;
    F32(s, 0x34) = m;
    U8(s, 0x41) = U8(t, 0x47);
    U8(s, 0x4B) = U8(s, 0x4B) | 0x10;
    arr = U32(U32(t, 0), 4);
    if (i > 0)
        F32(s, 0x20) = F32(arr + i * 8, 0) - F32(arr + i * 8, -8);
    else
        U32(s, 0x20) = U32(arr + i * 8, 0);
    F32(s, 0x2C) = F32(s, 0) * F32(0x003A5D18u, 0);
    g = U8(base + U16(t, 4) + i, 0);
    if (g != 0xFF) {
        e = TR(g);
        if (F32(e, 0x30) >= F32(s, 0x30)) {
            c = U8(e, 0x45);
            U8(s, 0x45) = c;
            if (c != 0xFF) U8(TR(c), 0x44) = U8(s, 0x49);
            cl = U8(e, 0x49);
            dl = U8(s, 0x49);
            U8(s, 0x44) = cl;
            U8(e, 0x45) = dl;
            for (; i >= 0;) {
                p = base + U16(t, 4) + i;
                if (U8(p, 0) != U8(e, 0x49)) break;
                i--;
                U8(p, 0) = U8(s, 0x49);
            }
            return 1;
        }
        if (F32(s, 0x30) > F32(e, 0x30)) {
            do {
                c = U8(e, 0x44);
                if (c == 0xFF) goto libre;
                e = TR(c);
            } while (F32(s, 0x30) > F32(e, 0x30));
        }
        c = U8(e, 0x45);
        if (c != 0xFF) {
            U8(s, 0x45) = c;
            U8(TR(c), 0x44) = U8(s, 0x49);
            cl = U8(e, 0x49);
            dl = U8(s, 0x49);
        } else {
            dl = U8(s, 0x49);
            U8(s, 0x45) = 0xFF;
            cl = U8(e, 0x49);
        }
        U8(s, 0x44) = cl;
        U8(e, 0x45) = dl;
        return 1;
    }
libre:
    c = U8(t, 0x46);
    if (c != 0xFF) {
        U8(s, 0x45) = c;
        U8(TR(c), 0x44) = U8(s, 0x49);
    }
    U8(t, 0x46) = U8(s, 0x49);
    for (; i >= 0;) {
        p = base + U16(t, 4) + i;
        if (U8(p, 0) != 0xFF) break;
        i--;
        U8(p, 0) = U8(s, 0x49);
    }
    return 1;
}
