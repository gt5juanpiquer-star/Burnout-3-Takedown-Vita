// @difftest args=eax:ptr ret=void globales=D_003EC190:s32,D_004A214C:u8 calls=fn_00122900:esi
/* 0x00117B30 — reinicio del estado de carrera de un jugador: base (fn_00122900), marchas
 * (+0x1169/+0x116A = 4), borra +0x13F8, +0x3A50..+0x3A58, +0x3A69, +0x4AC2 y +0x4AC4, +0x215 y
 * +0x4AC3 a 1; D_003EC190 = 0 si era −1 y D_004A214C = 1 si era 0. Convención: jugador en EAX. */
/* NOMBRE: (sin nombre) — the vehicle reset `FUN_00117730`, where `AL == 0` (`XOR EAX,EAX` || `+0x215` VEHICLE CLASS — 1 player (`FUN_00117730`), 2/3 the two AI racer */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00117B30(uint32_t o)
{
    XB_COV(416);
    XB_SIN_ENT("fn_00117B30"); /* SINENT */
    fn_00122900(o);
    U8(o, 0x1169) = 4;
    U8(o, 0x116A) = 4;
    U32(o, 0x13F8) = 0;
    U8(o, 0x215) = 2;
    if (S32(0x003EC190, 0) == -1) U32(0x003EC190, 0) = 0;
    if (U8(0x004A214C, 0) == 0) U8(0x004A214C, 0) = 1;
    U8(o, 0x215) = 1;
    U32(o, 0x3A50) = 0;
    U32(o, 0x3A54) = 0;
    U32(o, 0x3A58) = 0;
    U8(o, 0x3A69) = 0;
    U8(o, 0x4AC3) = 1;
    U8(o, 0x4AC2) = 0;
    U8(o, 0x4AC4) = 0;
}
