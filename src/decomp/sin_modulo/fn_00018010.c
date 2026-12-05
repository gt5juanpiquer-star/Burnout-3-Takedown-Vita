// @difftest args=eax:ptr,s0:s8,xmm0:f32,s1:u32 ret=void globales=D_007530E3:u8,D_00557E30:u32 cases=4000 min=200
/* 0x00018010 — registra un máximo por jugador: si no hay bloqueo (+0xB7C, D_007530E3, D_00557E30),
 * el vehículo del jugador j (+0xB39) está activo (+0xB3D), el bit 0 de 'f' está puesto y x supera
 * el valor de +0xB5C del jugador, lo sustituye. Convención: o en EAX, j y f en la pila, x en XMM0
 * (stdcall, ret 8). */
/* NOMBRE: (sin nombre) — registra un máximo por jugador: si no hay bloqueo (+0xB7C, D_007530E3, D_00557E30), * el vehículo del jugador j (+0xB39) está activo (+0xB3D), el bit 0 de 'f' está puesto y x supera * el valor de +0xB5C del jugador, lo sustituye. Convención */
#include "decomp/decomp.h"

extern uint8_t D_007530E3;
extern uint32_t D_00557E30;

void fn_00018010(uint32_t o, int8_t j, float x, uint32_t f)
{
    XB_COV(77);
    XB_SIN_ENT("fn_00018010"); /* SINENT */
    if (U8(o, 0xB7C) || D_007530E3 || D_00557E30) return;
    if (!U8(o, (int32_t)S8(o, (int32_t)j + 0xB39) + 0xB3D)) return;
    if (!(f & 1)) return;
    if (x > F32(o, (int32_t)j * 4 + 0xB5C)) F32(o, (int32_t)j * 4 + 0xB5C) = x;
}
