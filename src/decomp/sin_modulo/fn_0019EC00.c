// @difftest args=s0:ptr ret=void campos=a0+0x0:k00750000,a0+0x10:idxm4,a0+0x11:idxm4,a0+0x12:idxm4,a0+0x13:idxm4 globales=D_00750015:idx5,D_0075000C:k00750100,D_00750004:k00750200,D_00750000:k00750300,D_00750100:idx2*4,D_00750200:idx40*4,D_00750300:idx40*4,D_0060EFDC:k751000,D_0060F028:k751000,D_00751004:k752000,D_00751010:k1E,D_00752000:fr0_50*64,D_0060EFE0:idx32,D_0060F02C:idx32,D_0060F022:idxm4,D_0060F06E:idxm4,D_00649F2C:k00753000,D_00753000:k0103FF02*64,D_0063E070:fr0_20,D_0063E08C:fr0_20,D_0063E090:fr0_30,D_0063E0A1:idx2,D_0063E0A5:kFF,D_0063E0A6:idx3,D_0063E0A9:idx4,D_0063E0C0:fr0_20,D_0063E0DC:fr0_20,D_0063E0E0:fr0_30,D_0063E0F1:idx2,D_0063E0F5:k0,D_0063E0F6:idx3,D_0063E0F9:idx4,D_0063E110:fr0_20,D_0063E12C:fr0_20,D_0063E130:fr0_30,D_0063E141:idx2,D_0063E145:k1,D_0063E146:idx3,D_0063E149:idx4,D_0063E160:fr0_20,D_0063E17C:fr0_20,D_0063E180:fr0_30,D_0063E191:idx2,D_0063E195:k2,D_0063E196:idx3,D_0063E199:idx4 cases=3000 min=300
/* 0x0019EC00 — reparte los huecos del grupo a (definición a+0 → d: n = d+0x15, pistas d+0xC[k],
 * posiciones d+4[k] y d+0[k]) entre los tramos de la tabla 0x0063E060 (paso 0x50): si el hueco k ya
 * tiene tramo (a+0x10+k) y sigue en su pista, actualiza su distancia (+0x10, solo en estado 2) como la
 * diferencia de altura interpolada (tabla de pista t→+4, pares de floats, largo t→+0x10) entre el
 * hueco y el tramo, sin bajar de 0; si cambió de pista lo suelta. Si el hueco está libre, recorre los
 * tramos por detrás de su celda (rejilla D_00649F2C o t+0x46, cadena +0x45) y se queda con el primero
 * que está delante del hueco pero detrás de d+0[k] y lo bastante lejos (+0x2C > dist·D_003A59C0),
 * si no estaba ya asignado a más distancia. Convención: a en la pista (ret 4). */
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

void fn_0019EC00(uint32_t a)
{
    XB_COV(884);
    XB_SIN_ENT("fn_0019EC00"); /* SINENT */
    uint32_t d = U32(a, 0), t, tab, arr, e, tr;
    int32_t k, n, p;
    uint8_t s, c;
    float v, pf, q, d0, b2, cq;
    for (k = 0; k < (int32_t)U8(d, 0x15); k++, d = U32(a, 0)) {
        tr = U32(U32(d, 0xC) + k * 4, 0);
        t = 0x0060EFDCu + tr * 0x4C;
        s = U8(a, 0x10 + k);
        if (s != 0xFF) {
            e = TR(s);
            if (U8(e, 0x41) != tr) {
                if (U8(e, 0x46) == 2) {
                    U8(e, 0x46) = 1;
                    F32(e, 0x10) = F32(0x003B1A80u, 0);
                }
                U8(a, 0x10 + k) = 0xFF;
                continue;
            }
            tab = U32(t, 0);
            arr = U32(tab, 4);
            n = S32(tab, 0x10);
            v = interp(arr, n, (float)S32(U32(d, 4) + k * 4, 0)) - interp(arr, n, F32(e, 0x30));
            if (0.0f > v) v = 0.0f;
            if (U8(e, 0x46) == 2) F32(e, 0x10) = v;
            continue;
        }
        p = S32(U32(d, 4) + k * 4, 0);
        c = U8(U32(0x00649F2Cu, 0) + U16(t, 4) + p, 0);
        c = c != 0xFF ? U8(TR(c), 0x45) : U8(t, 0x46);
        if (c == 0xFF) continue;
        e = TR(c);
        tab = U32(t, 0);
        arr = U32(tab, 4);
        n = S32(tab, 0x10);
        q = (float)S32(U32(d, 0) + k * 4, 0);
        pf = (float)p;
        for (;;) {
            d0 = interp(arr, n, pf) - interp(arr, n, F32(e, 0x30));
            b2 = interp(arr, n, F32(e, 0x30));
            cq = interp(arr, n, q);
            if (d0 > 0.0f && b2 - cq > 0.0f && F32(e, 0x2C) > d0 * F32(0x003A59C0u, 0)) {
                if (U8(e, 0x46) == 1) {
                    c = U8(e, 0x49);
                    U8(e, 0x46) = 2;
                    F32(e, 0x10) = d0;
                    U8(a, 0x10 + k) = c;
                } else if (F32(e, 0x10) > d0) {
                    U8(e, 0x46) = 2;
                    F32(e, 0x10) = d0;
                    U8(a, 0x10 + k) = U8(e, 0x49);
                }
                break;
            }
            c = U8(e, 0x45);
            if (c == 0xFF) break;
            e = TR(c);
        }
    }
}
