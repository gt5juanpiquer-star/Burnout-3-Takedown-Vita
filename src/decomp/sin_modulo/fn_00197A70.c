// @difftest args=eax:u32,edx:ptr,s0:ptr,s1:u32 ret=void calls=fn_00198B40:s0,s1,s2,s3 campos=a1+0x19BC:idx2,a2+0xC8:ptr
/* 0x00197A70 — compara dos jugadores: toma los registros de equipo (D_0064B73C + equipo·0x30, equipo en
 * +0x19BC) del jugador a y del jugador de +0xC8 de o, y los pasa con y y x a fn_00198B40.
 * Convención: x en EAX, a en EDX, o e y en la pila (ret 8). */
/* NOMBRE: (sin nombre) — compara dos jugadores: toma los registros de equipo (D_0064B73C + equipo·0x30, equipo en * +0x19BC) del jugador a y del jugador de +0xC8 de o, y los pasa con y y x a fn_00198B40. * Convención: x en EAX, a en EDX, o e y en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint8_t D_0064B73C[];

void fn_00197A70(uint32_t x, uint32_t a, uint32_t o, uint32_t y)
{
    XB_COV(828);
    XB_SIN_ENT("fn_00197A70"); /* SINENT */
    uint32_t ta = U32(XA(D_0064B73C), (uint32_t)S8(a, 0x19BC) * 0x30);
    uint32_t tb = U32(XA(D_0064B73C), (uint32_t)S8(U32(o, 0xC8), 0x19BC) * 0x30);
    fn_00198B40(tb, ta, y, x);
}
