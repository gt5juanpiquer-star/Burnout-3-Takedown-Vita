// @difftest args=esi:ptr ret=void virtuales=t0 minv=40 cases=3000 min=100
/* 0x000BFFE0 — da de alta un nodo (id de D_00557E14, que sube 1; lista D_00557E18), reinicia su
 * subobjeto embebido en +0x20 (método 0, thiscall) y sus campos. Convención: nodo en ESI. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 1; lista D_00557E18), reinicia su * subobjeto embebido en +0x20 (método 0, thiscall) y sus campos. Convención: nodo en ESI. */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);
extern uint32_t D_00557E14, D_00557E18;

void fn_000BFFE0(uint32_t n)
{
    XB_COV(262);
    XB_SIN_ENT("fn_000BFFE0"); /* SINENT */
    uint32_t sub = n + 0x20;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 1;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    XFNV(m0, U32(U32(sub, 0), 0))(sub);
    U32(n, 0xB0) = 0;
    U32(n, 0xF0) = 0;
    U32(n, 0x98) = 0;
    U32(n, 0x9C) = 0;
    U8(n, 0xAC) = 0;
    U8(n, 0xA0) = 0;
    U8(n, 0xC) = 0;
    U8(n, 0xAD) = 0xFF;
    U8(n, 0xAE) = 0xFF;
}
