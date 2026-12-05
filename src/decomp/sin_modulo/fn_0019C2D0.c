// @difftest args=s0:ptr,s1:idx4 ret=void campos=a0+0x0:k00750000,a0+0x10:idxm4,a0+0x11:idxm4,a0+0x12:idxm4,a0+0x13:idxm4,a0+0x17:idxm4,a0+0x18:idxm4,a0+0x1C:idx2 globales=D_00750000:idx2*4,D_00750018:idx40*4,D_00750028:idx40*4,D_0060EFDC:k751000,D_0060F028:k751000,D_00751004:k752000,D_00751010:k1E,D_00752000:fr0_50*64,D_0060EFE0:idx32,D_0060F02C:idx32,D_0060F022:idxm4,D_0060F06E:idxm4,D_00649F2C:k00753000,D_00753000:k0103FF02*64,D_0063E070:fr0_20,D_0063E090:fr0_30,D_0063E0A1:idx2,D_0063E0A5:kFF,D_0063E0A6:idx3,D_0063E0A9:idx4,D_0063E0C0:fr0_20,D_0063E0E0:fr0_30,D_0063E0F1:idx2,D_0063E0F5:k0,D_0063E0F6:idx3,D_0063E0F9:idx4,D_0063E110:fr0_20,D_0063E130:fr0_30,D_0063E141:idx2,D_0063E145:k1,D_0063E146:idx3,D_0063E149:idx4,D_0063E160:fr0_20,D_0063E180:fr0_30,D_0063E191:idx2,D_0063E195:k2,D_0063E196:idx3,D_0063E199:idx4 enlazar=fn_0019E5B0 cases=3000 min=300
/* 0x0019C2D0 — como fn_0019EC00 para un solo hueco k del grupo a: si el hueco tiene tramo y sigue
 * en su pista le actualiza la distancia (+0x10, en estado 2) con fn_0019E5B0 (sin bajar de 0); si
 * cambió de pista lo suelta. Si está libre busca por detrás de su celda, saltándose primero el coche
 * de a+0x17 o a+0x18 si es el que la ocupa, el primer tramo que queda delante del hueco y detrás de
 * d+0x18[k], y se lo asigna. El hueco 1 solo cuenta si a+0x1C. Convención: a y k en la pila (ret 8). */
/* NOMBRE: (sin nombre) — como fn_0019EC00 para un solo hueco k del grupo a: si el hueco tiene tramo y sigue * en su pista le actualiza la distancia (+0x10, en estado 2) con fn_0019E5B0 (sin bajar de 0); si * cambió de pista lo suelta. Si está libre busca por detrás */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define TR(k) (0x0063E060u + (uint32_t)(k) * 0x50)

static float interp(uint32_t arr, int32_t n, float x)
{
    int32_t c = x86_cvtt(x), j;
    float v;
    if (c > n) c = n;
    j = c - 1;
    v = j >= 0 ? F32(arr + j * 8, 0) : 0.0f;
    if (c < n) v = (F32(arr + c * 8, 0) - v) * (x - (float)c) + v;
    return v;
}

void fn_0019C2D0(uint32_t a, uint32_t k)
{
    XB_COV(847);
    XB_SIN_ENT("fn_0019C2D0"); /* SINENT */
    uint32_t d, tr, t, e, tab, arr;
    int32_t p, p2, n;
    uint8_t s, c, dl;
    float v, pf, q, d0, b2, cq;
    if (k == 1 && !U8(a, 0x1C)) return;
    d = U32(a, 0);
    tr = U32(d, k * 4);
    s = U8(a, 0x10 + k);
    p2 = S32(d, 0x18 + k * 4);
    p = S32(d, 0x28 + k * 4);
    t = 0x0060EFDCu + tr * 0x4C;
    if (s != 0xFF) {
        e = TR(s);
        if (U8(e, 0x41) != tr) {
            if (U8(e, 0x46) == 2) {
                U8(e, 0x46) = 1;
                F32(e, 0x10) = F32(0x003B1A80u, 0);
            }
            U8(a, 0x10 + k) = 0xFF;
            return;
        }
        v = fn_0019E5B0(t, (float)p, F32(e, 0x30));
        if (0.0f > v) v = 0.0f;
        if (U8(e, 0x46) == 2) F32(e, 0x10) = v;
        return;
    }
    c = U8(U32(0x00649F2Cu, 0) + U16(t, 4), p);
    c = c != 0xFF ? U8(TR(c), 0x45) : U8(t, 0x46);
    if (c == 0xFF) return;
    e = TR(c);
    dl = U8(a, 0x17);
    if (U8(e, 0x49) != dl) {
        dl = U8(a, 0x18);
        if (U8(e, 0x49) != dl) goto busca;
    }
    c = U8(dl == 0xFF ? 0 : TR(dl), 0x45);
    if (c == 0xFF) return;
    e = TR(c);
busca:
    tab = U32(t, 0);
    n = S32(tab, 0x10);
    arr = U32(tab, 4);
    pf = (float)p;
    q = (float)p2;
    for (;;) {
        d0 = interp(arr, n, pf) - interp(arr, n, F32(e, 0x30));
        b2 = interp(arr, n, F32(e, 0x30));
        cq = interp(arr, n, q);
        if (d0 > 0.0f && b2 - cq > 0.0f) {
            c = U8(e, 0x49);
            U8(e, 0x46) = 2;
            F32(e, 0x10) = d0;
            U8(a, 0x10 + k) = c;
            return;
        }
        c = U8(e, 0x45);
        if (c == 0xFF) return;
        e = TR(c);
    }
}
