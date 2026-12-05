// @difftest args=ecx:ptr ret=u32 globales=D_007358D4:ptr,D_0073A570:idx4,D_004D5730:ptr,D_0073A548:u8 calls=fn_000242E0:ecx finitos=1 cases=1500
/* 0x00024E40 — inicialización de Time Attack: inicializa la base de carrera,
 * publica los tres tiempos objetivo y configura los bloques de cada jugador.
 * ECX se conserva como argumento de la inicialización base; ret sin pop. */
#include "decomp/decomp.h"
extern uint32_t fn_000242E0(uint32_t ecx);

uint32_t fn_00024E40(uint32_t ecx)
{
    fn_000242E0(ecx);
    uint32_t event = U32(0x007358D4u, 0);
    U32(0x003C8868u, 0) = U32(event, 0x3A8);
    U32(0x003C886Cu, 0) = U32(event, 0x3A4);
    U32(0x003C8870u, 0) = U32(event, 0x3A0);
    int32_t count = S32(0x0073A570u, 0);
    if (count <= 0) return (uint32_t)count;
    uint32_t main = U32(0x004D5730u, 0), p = 0x0073B750u;
    for (int32_t i = 0; i < S32(0x0073A570u, 0); i++, p += 0x27E0u) {
        U32(p - 4, 0) = 3;
        U32(p, 0) = U32(0x003F76C0u, 0);
        U32(p, 0xC) = U32(0x003F76E0u, 0);
        U32(p, 0x14) = U32(0x003F76D0u, 0);
        F32(p, 0x10) = F32(0x003F76E0u, 0) * F32(0x003F76ACu, 0);
        if (main && U32(main, 0x1BC) == 0x004D55D0u) {
            U32(p - 0x84, 0) = 0x003C8868u;
        } else {
            U32(p - 0x84, 0) = 0;
            if (!U8(0x0073A548u, 0)) U32(p, 0x1C4) = 0;
        }
    }
    return p;
}
