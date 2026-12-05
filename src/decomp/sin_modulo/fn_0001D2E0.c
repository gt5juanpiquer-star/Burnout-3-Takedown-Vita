// @difftest args=edi:idx,edx:ptr ret=u8
/* 0x0001D2E0 — ¿cumple el jugador el objetivo i? Compara el contador que indica
 * D_0039FF70[i] (15 estadísticas de +0x344..+0x37C, o +0x200 + D_0044D50C) con el mínimo
 * D_0039FFC0[i]. Solo AL. Convención: i en EDI, jugador en EDX. */
/* NOMBRE: (sin nombre) — ¿cumple el jugador el objetivo i? Compara el contador que indica * D_0039FF70[i] (15 estadísticas de +0x344..+0x37C, o +0x200 + D_0044D50C) con el mínimo * D_0039FFC0[i]. Solo AL. Convención: i en EDI, jugador en EDX. */
#include "decomp/decomp.h"

extern const uint32_t D_0039FF70[], D_0039FFC0[];
extern int32_t D_0044D50C;

uint8_t fn_0001D2E0(int32_t i, uint32_t p)
{
    XB_COV(114);
    XB_SIN_ENT("fn_0001D2E0"); /* SINENT */
    static const uint16_t campo[14] = { 0x358, 0x344, 0x350, 0x348, 0x34C, 0x354, 0x368,
                                        0x36C, 0x370, 0x374, 0x35C, 0x378, 0x37C, 0x360 };
    uint32_t t = D_0039FF70[i];
    int32_t v = 0;
    if (t < 14) v = S32(p, campo[t]);
    else if (t == 14) v = S32(p, 0x200) + D_0044D50C;
    return (int32_t)D_0039FFC0[i] <= v;
}
