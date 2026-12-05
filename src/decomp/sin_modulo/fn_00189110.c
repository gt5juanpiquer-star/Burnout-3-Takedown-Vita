// @difftest args=ebx:ptr,s0:f32 ret=void calls=fn_00189CE0:eax,edx globales=D_0073A570:idx4,D_0073A549:u8,D_0073A548:u8 cases=3000
/* 0x00189110 — avanza la fase de las luces del circuito o: +0x134 = parte fraccionaria de
 * (+0x138·dt + +0x134 + D_003B1A4C); si hay algún jugador activo (D_0073A549 o D_0073A548) ajusta la
 * luz de cada uno de los D_0073A570 jugadores (fn_00189CE0) y copia su color (+0xD0 + i·0x40) en
 * D_004D6790 + i·0xA0. Convención: o en EBX, dt en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — avanza la fase de las luces del circuito o: +0x134 = parte fraccionaria de * (+0x138·dt + +0x134 + D_003B1A4C); si hay algún jugador activo (D_0073A549 o D_0073A548) ajusta la * luz de cada uno de los D_0073A570 jugadores (fn_00189CE0) y co */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A4C;
extern int32_t D_0073A570;
extern uint8_t D_0073A549, D_0073A548;

void fn_00189110(uint32_t o, float dt)
{
    XB_COV(803);
    XB_SIN_ENT("fn_00189110"); /* SINENT */
    float x = F32(o, 0x138) * dt + F32(o, 0x134) + D_003B1A4C;
    uint8_t activo;
    int32_t i;
    x = x - (float)x86_cvtt(x);
    F32(o, 0x134) = x;
    activo = D_0073A549 || D_0073A548;
    for (i = 0; i < D_0073A570; i++) {
        if (activo) fn_00189CE0((uint32_t)i, o);
        U32(0x004D6790u + (uint32_t)i * 0xA0, 0) = U32(o, 0xD0 + (uint32_t)i * 0x40);
    }
}
