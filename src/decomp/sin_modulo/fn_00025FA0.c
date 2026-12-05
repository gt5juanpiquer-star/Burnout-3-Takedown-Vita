// @difftest args=ecx:ptr ret=void globales=D_0073A54C:idx2,D_0073A558:vobj,D_0073A570:idx4,D_007358D4:ptr,D_004D5730:ptr,D_0073A554:u32 campos=D_0073A558+0x1920:idx3,D_0073A558+0x16C8:idx2,D_0073A558+0x19A8:u8 calls=fn_000242E0:ecx virtuales=t1 cases=1500 min=500 finitos=1
/* 0x00025FA0 — Road Rage initialization. Activate eligible cars, publish
 * takedown targets for one player, and initialize per-player event state. */
#include "decomp/decomp.h"
extern uint32_t fn_000242E0(uint32_t ecx);
typedef uint32_t (*road_car_method)(uint32_t self, uint32_t arg);
void fn_00025FA0(uint32_t o)
{
    fn_000242E0(o);
    for (int32_t i = 0; i < S32(0x0073A54Cu, 0); ++i) {
        uint32_t car = U32(0x0073A558u, (uint32_t)i * 4);
        if (!U32(car, 0x16C8)) U32(0x0073A554u, 0)++;
        U32(car, 0x16C8) = 1;
        uint32_t kind = U32(car, 0x1920);
        F32(car, 0x16C4) = kind ? F32(0x003B1A4Cu, 0) :
            F32(0x003B1A4Cu, 0) - (float)S32(0x00463EE8u, 0) * F32(0x003A8298u, 0);
        if (kind == 1) {
            if (U8(car, 0x19A8)) {
                U8(car, 0x19A8) = 0;
                XFNV(road_car_method, U32(U32(car, 0), 0x20))(car, 0);
            }
            if (U32(car, 0x16C8)) U32(0x0073A554u, 0)--;
            U32(car, 0x16C8) = 0;
        }
        U32(o, 0x50 + (uint32_t)i * 4) = 0;
    }
    uint32_t targets = 0;
    if (U32(0x0073A570u, 0) == 1) {
        uint32_t event = U32(0x007358D4u, 0);
        S32(0x003C8874u, 0) = x86_cvtt(F32(event, 0x3A8));
        S32(0x003C8878u, 0) = x86_cvtt(F32(event, 0x3A4));
        S32(0x003C887Cu, 0) = x86_cvtt(F32(event, 0x3A0));
        targets = 0x003C8874u;
    }
    for (int32_t i = 0; i < S32(0x0073A570u, 0); ++i) {
        uint32_t p = 0x0073B6D0u + (uint32_t)i * 0x27E0u;
        U32(p, 0x1F0) = 0x87;
        U8(o, 0x68 + (uint32_t)i) = 0;
        uint32_t main = U32(0x004D5730u, 0);
        if (main && U32(main, 0x1BC) == 0x004D55D0u) {
            U32(p, 0) = targets;
            U32(p, 0x250) = U32(0x003B1DC4u, 0);
        }
        U32(o, 0x6C + (uint32_t)i * 4) = 4;
    }
}
