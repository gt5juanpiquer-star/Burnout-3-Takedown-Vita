// @difftest args=s0:u32 ret=u32 calls=fn_001B93F0:s0:ptr|fn_00215CC0:s0,s1|fn_002435C0:
/* 0x00210CF0 — reserva 0x17C4 bytes (fn_001B93F0), los pone a cero y rellena +0x17A0 = s0, +0x17A8 = 1,
 * +0x17AC = 0, +0x17A4 = 1; registra la rutina 0x210B60 con fn_00215CC0(0x210B60, obj); fija
 * +0x17BC = fn_002435C0() + 0x3A98. Devuelve el objeto, o 0 si falla la reserva. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00210CF0(uint32_t s0)
{
    uint32_t p = fn_001B93F0(0x17C4);
    if (!p) {
        return 0;
    }
    for (uint32_t i = 0; i < 0x5F1; i++) U32(p, i * 4) = 0;
    U32(p, 0x17A0) = s0;
    U32(p, 0x17A8) = 1;
    U32(p, 0x17AC) = 0;
    U32(p, 0x17A4) = 1;
    fn_00215CC0(0x00210B60u, p);
    U32(p, 0x17BC) = fn_002435C0() + 0x3A98u;
    return p;
}
