// @difftest args=esi:ptr,ebx:u8 ret=void calls=fn_001C6C80:eax,ecx,s0:pop
/* 0x000C3600 — libera los dos recursos del hueco k (+0x18 y +0x10 + 4k) del objeto, si el primero
 * existe, con fn_001C6C80(recurso, id + 1, D_00557DE0) (id = s16 de +8), y los vacía.
 * Convención: o en ESI, k en BL. */
/* NOMBRE: (sin nombre) — libera los dos recursos del hueco k (+0x18 y +0x10 + 4k) del objeto, si el primero * existe, con fn_001C6C80(recurso, id + 1, D_00557DE0) (id = s16 de +8), y los vacía. * Convención: o en ESI, k en BL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00557DE0[];

void fn_000C3600(uint32_t o, uint8_t k)
{
    XB_COV(268);
    XB_SIN_ENT("fn_000C3600"); /* SINENT */
    int32_t id = S16(o, 8) + 1;
    uint32_t a = U32(o, (uint32_t)k * 4 + 0x18);
    if (!a) return;
    fn_001C6C80(a, (uint32_t)id, XA(D_00557DE0));
    a = U32(o, (uint32_t)k * 4 + 0x10);
    U32(o, (uint32_t)k * 4 + 0x18) = 0;
    fn_001C6C80(a, (uint32_t)id, XA(D_00557DE0));
    U32(o, (uint32_t)k * 4 + 0x10) = 0;
}
