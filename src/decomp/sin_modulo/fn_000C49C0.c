// @difftest args=ecx:ptr ret=void
/* 0x000C49C0 — da de alta un nodo (id de D_00557E14, que sube 3; lista D_00557E18) y reinicia
 * sus 3 canales de 20 bytes y los dwords +0x48..+0x60. Convención: nodo en ECX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 3; lista D_00557E18) y reinicia * sus 3 canales de 20 bytes y los dwords +0x48..+0x60. Convención: nodo en ECX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000C49C0(uint32_t n)
{
    XB_COV(270);
    XB_SIN_ENT("fn_000C49C0"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 3;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    for (i = 0; i < 3; i++) {
        uint32_t c = n + 0x10 + i * 20;
        U32(c, -4) = 0; U32(c, 8) = 0; U32(c, 0) = 0; U32(c, 4) = 0; U32(c, 12) = 0;
    }
    for (i = 0; i < 7; i++) U32(n, 0x48 + i * 4) = 0;
}
