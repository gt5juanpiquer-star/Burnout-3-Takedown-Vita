// @difftest args=ecx:ptr ret=void calls=fn_001B5F00:ecx globales=D_004A2274:u32 campos=a0+0x0:u32,a0+0x18:idx8,a0+0x10:idx16 cases=4000 min=300
/* 0x001B5E60 — actualiza el reloj o con el tiempo global D_004A2274: si cambió, rehace la escala si
 * hace falta (+0x18 ≠ +0x24: fn_001B5F00), guarda el tiempo en +0 y reparte los ticks nuevos
 * (tiempo − base (+0x14) − anterior (+4)): en pausa (+0x28 = 0) a +8; si no, a la cuenta +0xC con
 * divisor +0x18 y el resto acumulado en +0x10. Siempre recalcula +0x20 = D_0049C4E0/div · resto +
 * cuenta · D_0049C4E0. Convención: o en ECX. */
/* NOMBRE: CGtTimer__Update [shipa-2:community] — 0x00016B06 CALL FUN_001B5AC0 (ECX=0x0060EA00) ; THE GAME TIMER || 00016B06 CALL FUN_001B5AC0 (ECX=0x0060EA00) ; -> DAT_0060EA1C / DAT_0060EA20 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004A2274;
extern const float D_0049C4E0;

void fn_001B5E60(uint32_t o)
{
    XB_COV(1020);
    XB_SIN_ENT("fn_001B5E60"); /* SINENT */
    uint32_t g = D_004A2274, d;
    int32_t dif, n, m;
    float k;
    if (U32(o, 0) != g) {
        if (U32(o, 0x18) != U32(o, 0x24)) fn_001B5F00(o);
        d = g - U32(o, 0x14);
        U32(o, 0) = g;
        dif = (int32_t)(d - U32(o, 4));
        if (dif > 0) {
            if (U8(o, 0x28)) {
                n = S32(o, 0x18);
                if (n == 1) U32(o, 0xC) += (uint32_t)dif;
                else {
                    int32_t q = dif / n, r = dif % n;
                    m = (int32_t)(U32(o, 0x10) + (uint32_t)r);
                    U32(o, 0x10) = (uint32_t)m;
                    if (m > n) {
                        U32(o, 0xC) += (uint32_t)(m / n);
                        U32(o, 0x10) = (uint32_t)(m % n);
                    }
                    U32(o, 0xC) += (uint32_t)q;
                }
            } else U32(o, 8) += (uint32_t)dif;
            U32(o, 4) = d;
        }
    }
    k = D_0049C4E0;
    F32(o, 0x20) = k / (float)S32(o, 0x18) * (float)S32(o, 0x10) + (float)S32(o, 0xC) * k;
}
