// @difftest args=eax:ptr ret=void
/* 0x000BEF20 — da de alta un nodo (id de D_00557E14, que sube 3; lista D_00557E18), inicializa sus
 * cuatro valores con D_003A6D84 y los globales D_00570440..D_0057044C. Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 3; lista D_00557E18), inicializa sus * cuatro valores con D_003A6D84 y los globales D_00570440..D_0057044C. Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18, D_00570440, D_00570444, D_00570448, D_0057044C;
extern const uint32_t D_003B1C5C, D_003B1C58, D_003A6D84;

void fn_000BEF20(uint32_t n)
{
    XB_COV(259);
    XB_SIN_ENT("fn_000BEF20"); /* SINENT */
    uint32_t v = D_003A6D84;
    D_00570448 = D_003B1C5C;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 3;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    U32(n, 0x24) = v; U32(n, 0x2C) = v; U32(n, 0x28) = v; U32(n, 0x30) = v;
    D_00570440 = D_003B1C58;
    U32(n, 0xC) = 0; U32(n, 0x14) = 0; U32(n, 0x1C) = 0; U32(n, 0x10) = 0; U32(n, 0x18) = 0; U32(n, 0x20) = 0;
    D_00570444 = 0;
    D_0057044C = 0;
}
