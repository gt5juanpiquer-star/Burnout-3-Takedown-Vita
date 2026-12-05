// @difftest args=edi:ptr,s0:ptr,s1:idx4,s2:idx4,s3:ptr ret=u32 campos=a0+0x40:=a0+0x200,a0+0x208:idx6,a0+0x114:idx2,a0+0x10:=a0+0x300,a0+0x14:=a0+0x320,a0+0x18:=a0+0x340,a0+0x1C:=a0+0x360,a0+0xC:=a0+0x380,a0+0x20:=a0+0x3A0,a0+0x24:=a0+0x3C0,a0+0x300:fr0_1,a0+0x304:fr0_1,a0+0x308:fr0_1,a0+0x30C:fr0_1,a0+0x320:fr0_1,a0+0x324:fr0_1,a0+0x328:fr0_1,a0+0x32C:fr0_1,a0+0x340:fr0_1,a0+0x344:fr0_1,a0+0x348:fr0_1,a0+0x34C:fr0_1,a0+0x360:fr0_1,a0+0x364:fr0_1,a0+0x368:fr0_1,a0+0x36C:fr0_1,a0+0x380:fr0_1,a0+0x384:fr0_1,a0+0x388:fr0_1,a0+0x38C:fr0_1,a0+0x3A0:fr0_1,a0+0x3A4:fr0_1,a0+0x3A8:fr0_1,a0+0x3AC:fr0_1,a0+0x3C0:fr0_1,a0+0x3C4:fr0_1,a0+0x3C8:fr0_1,a0+0x3CC:fr0_1,a4+0x0:fr1_3 globales=D_0054F82C:k2F800000,D_00649ED8:u32,D_00649EDC:u32 enlazar=fn_00048970 x87 zonas=16 cases=6000 min=300
/* 0x001A6A20 — decide al azar si el vehículo cambia del carril k (celda j) a uno vecino: con la
 * densidad c del carril (tabla +0x10[k]) y la cuota f (*pf), si hay más de un carril (+0x40 → +8),
 * no está bloqueado (+0x114) y c < f, tira el azar (fn_00048970(D_00649ED8), en la x87) contra f;
 * si pasa, reparte el resto entre los carriles de abajo (+0xC[k − i]) y de arriba (+0x10[k + i]) hasta
 * que un azar cae dentro, elige lado (*lado = 0 arriba, 1 abajo) y deja en *pf la densidad elegida.
 * Devuelve el desplazamiento (0 si no cambia). Convención: o en EDI; lado, j, k y pf en la pila
 * (ret 0x10). */
/* NOMBRE: (sin nombre) — decide al azar si el vehículo cambia del carril k (celda j) a uno vecino: con la * densidad c del carril (tabla +0x10[k]) y la cuota f (*pf), si hay más de un carril (+0x40 → +8), * no está bloqueado (+0x114) y c < f, tira el azar (fn_00048 */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static x87_t azar(void)
{
    return x87_ld(fn_00048970(0x00649ED8u));
}

uint32_t fn_001A6A20(uint32_t o, uint32_t lado, uint32_t j, uint32_t k, uint32_t pf)
{
    XB_COV(936);
    XB_SIN_ENT("fn_001A6A20"); /* SINENT */
    float a = F32(pf, 0), b, d, up, s;
    uint32_t res = 0, n;
    int32_t cnt;
    x87_t pr;
    b = F32(U32(o, 0x10 + k * 4), j * 4);
    if (U32(U32(o, 0x40), 8) == 1 || U8(o, 0x114) || b >= F32(pf, 0)) goto guarda;
    pr = x87_mul(azar(), x87_ld(a));
    if (!(x87_ld(b) < pr || x87_ld(b) != x87_ld(b) || pr != pr)) goto guarda;
    a = a - b;
    res = 1;
    n = U32(U32(o, 0x40), 8);
    if ((int32_t)n <= 1) goto fin;
    cnt = (int32_t)k - 1;
    for (;;) {
        d = cnt >= 0 ? F32(U32(o, 0x10 + (k - res) * 4), j * 4) : 0.0f;
        up = (int32_t)(res + k) < (int32_t)n ? F32(U32(o, 0x10 + (k + res) * 4), j * 4) : 0.0f;
        s = up + d;
        if (!(0.0f >= s)) {
            pr = x87_mul(azar(), x87_ld(a));
            if (x87_ld(s) >= pr) {
                if (0.0f < d || d != d) {
                    if (0.0f < up || up != up) {
                        pr = x87_mul(azar(), x87_ld(s));
                        if (x87_ld(d) < pr || d != d || pr != pr) goto arriba;
                    }
                    U8(lado, 0) = 1;
                    F32(pf, 0) = d;
                    goto fin;
                }
            arriba:
                U8(lado, 0) = 0;
                F32(pf, 0) = up;
                goto fin;
            }
            a = a - s;
        }
        n = U32(U32(o, 0x40), 8);
        res++;
        cnt--;
        if (!((int32_t)res < (int32_t)n)) goto fin;
    }
guarda:
    F32(pf, 0) = b;
fin:
    return res != U32(U32(o, 0x40), 8) ? res : 0;
}
