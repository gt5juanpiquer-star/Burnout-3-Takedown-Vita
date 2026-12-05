// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x001657A0 — inicializa un generador con las semillas de GameRandom y sus punteros al
 * participante (bloques +0x250, +0x540, tabla D_00737AC0 por +0xC30). D_003F7648 = 0 si era −1.
 * Convención: estado en EAX, participante en ECX. */
/* NOMBRE: (sin nombre) — inicializa un generador con las semillas de GameRandom y sus punteros al * participante (bloques +0x250, +0x540, tabla D_00737AC0 por +0xC30). D_003F7648 = 0 si era −1. * Convención: estado en EAX, participante en ECX. */
#include "decomp/decomp.h"

extern int32_t D_003F7648;

void fn_001657A0(uint32_t g, uint32_t p)
{
    XB_COV(721);
    XB_SIN_ENT("fn_001657A0"); /* SINENT */
    int era = D_003F7648 == -1;
    U32(g, 0x4) = 0x02B9D6F8u;
    U32(g, 0x0) = 0xFD462907u;
    if (era) D_003F7648 = 0;
    U32(g, 0x14) = (uint32_t)(uintptr_t)(p + 0x250);
    U32(g, 0xC) = (uint32_t)(uintptr_t)p;
    U32(g, 0x8) = U32(p, 0xC30) * 0x1050u + 0x737AC0u;
    U32(g, 0x10) = (uint32_t)(uintptr_t)(p + 0x540);
    U32(g, 0x24) = 0;
    U32(g, 0x28) = U32(p, 0xC30);
    U8(g, 0x33) = 0;
}
