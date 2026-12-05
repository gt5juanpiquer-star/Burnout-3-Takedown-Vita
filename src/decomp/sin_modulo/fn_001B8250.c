// @difftest args=s0:ptr ret=void calls=fn_001B71B0:esi campos=a0+0x28:idx8
/* 0x001B8250 — si la sesión está activa (+4), actualiza cada uno de sus n (+0x28) jugadores
 * (punteros desde +8; los nulos se saltan) con fn_001B71B0. Convención: s en la pila (ret 4). */
/* NOMBRE: (sin nombre) — si la sesión está activa (+4), actualiza cada uno de sus n (+0x28) jugadores * (punteros desde +8; los nulos se saltan) con fn_001B71B0. Convención: s en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001B8250(uint32_t s)
{
    XB_COV(1041);
    XB_SIN_ENT("fn_001B8250"); /* SINENT */
    int32_t i;
    if (!U8(s, 4)) return;
    for (i = 0; i < S32(s, 0x28); i++) {
        uint32_t j = U32(s, 8 + i * 4);
        if (j) fn_001B71B0(j);
    }
}
