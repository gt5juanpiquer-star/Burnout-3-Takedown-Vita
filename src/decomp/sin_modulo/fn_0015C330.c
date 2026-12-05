// @difftest args=eax:ptr,ecx:idx,s0:u32 ret=void
/* 0x0015C330 — prepara el estado del jugador j (0 = local): +0x64 = j, +0x68 = su equipo
 * (D_0073BF3C, bloques de 0x27E0), +0x70 = v y los parámetros de D_003AF69C (j = 0) o D_003AF690.
 * Convención: estado en EAX, j en ECX, v en la pila (thiscall). */
/* NOMBRE: (sin nombre) — prepara el estado del jugador j (0 = local): +0x64 = j, +0x68 = su equipo * (D_0073BF3C, bloques de 0x27E0), +0x70 = v y los parámetros de D_003AF69C (j = 0) o D_003AF690. * Convención: estado en EAX, j en ECX, v en la pila (thiscall). */
#include "decomp/decomp.h"

extern const int8_t D_0073BF3C[];
extern const uint32_t D_003AF690, D_003AF694, D_003AF69C, D_003AF6A0;
extern const uint8_t D_003AF698, D_003AF6A4;

void fn_0015C330(uint32_t e, int32_t j, uint32_t v)
{
    XB_COV(704);
    XB_SIN_ENT("fn_0015C330"); /* SINENT */
    S32(e, 0x64) = j;
    U8(e, 4) = 0;
    S32(e, 0x68) = D_0073BF3C[j * 0x27E0];
    U32(e, 0x70) = v;
    if (j == 0) {
        U32(e, 0x78) = D_003AF69C;
        U32(e, 0x7C) = D_003AF6A0;
        U8(e, 0x80) = D_003AF6A4;
    } else {
        U32(e, 0x78) = D_003AF690;
        U32(e, 0x7C) = D_003AF694;
        U8(e, 0x80) = D_003AF698;
    }
    U32(e, 0x60) = 0;
    U8(e, 0x88) = 0;
    U8(e, 0x89) = 0;
}
