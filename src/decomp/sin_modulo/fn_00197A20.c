// @difftest args=eax:u32,edx:ptr,s0:ptr,s1:u32 ret=void calls=fn_00198D40:eax,s0,fs1,s2 campos=a1+0x19BC:idx2,a2+0xC8:ptr
/* 0x00197A20 — compara dos jugadores: toma los registros de equipo (D_0064B73C + equipo·0x30, equipo en
 * +0x19BC) del jugador a y del jugador de +0xC8 de o, y los pasa con y y x a fn_00198D40 (con el del primero en EAX).
 * Convención: x en EAX, a en EDX, o e y en la pila (ret 8). */
/* NOMBRE: (sin nombre) — FUN_00197680 / FUN_00197BE0 -> FUN_001989A0 (the slam scorer) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint8_t D_0064B73C[];

void fn_00197A20(uint32_t x, uint32_t a, uint32_t o, uint32_t y)
{
    XB_COV(827);
    XB_SIN_ENT("fn_00197A20"); /* SINENT */
    uint32_t ta = U32(XA(D_0064B73C), (uint32_t)S8(a, 0x19BC) * 0x30);
    uint32_t tb = U32(XA(D_0064B73C), (uint32_t)S8(U32(o, 0xC8), 0x19BC) * 0x30);
    union { uint32_t u; float f; } yy;
    yy.u = y;
    fn_00198D40(ta, tb, yy.f, x);
}
