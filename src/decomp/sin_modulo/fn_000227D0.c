// @difftest args=s0:idx8,s1:u32,s2:idx4,s3:u32 ret=void globales=D_00567534:vobj,D_003F9E04:vobj,D_003F9E08:u32,D_00567538:u32 virtuales=t4 vtabla=0:t4 cases=2000 min=200
/* 0x000227D0 — despacha eventos (4 o 5) al primer método de la vtable de D_003F9E04 (con D_003F9E08)
 * o de D_00567534 (con D_00567538 y código 0x30/0x31 según a2).
 * Convención: stdcall (4 argumentos en pila, ret 0x10). */
#include "decomp/decomp.h"

typedef void (*vt00_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_000227D0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t ecx;
    (void)a1;
    (void)a3;
    if (a0 == 4) {
        ecx = U32(0x003F9E04, 0);
        if (ecx != 0) {
            XFNV(vt00_t, U32(U32(ecx, 0), 0))(ecx, 4, U32(0x003F9E08, 0), 0, 0);
        }
    } else if (a0 == 5) {
        if (a2 == 0) {
            ecx = U32(0x00567534, 0);
            if (ecx != 0) {
                XFNV(vt00_t, U32(U32(ecx, 0), 0))(ecx, 5, U32(0x00567538, 0), 0x30, 0);
            }
        } else if (a2 == 1) {
            ecx = U32(0x00567534, 0);
            if (ecx != 0) {
                XFNV(vt00_t, U32(U32(ecx, 0), 0))(ecx, 5, U32(0x00567538, 0), 0x31, 0);
            }
        }
    }
}
