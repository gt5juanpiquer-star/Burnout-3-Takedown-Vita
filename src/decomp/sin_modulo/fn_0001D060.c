// @difftest args=esi:ptr ret=void calls=fn_00158210:s0,s1:ret73 cases=3000
/* 0x0001D060 — banderas de progreso de la partida o: D_0044D4E7 si el coche 0x664BF854/0x11E910E5
 * (fn_00158210) tiene nivel positivo (+0x386 + i, con signo), D_0044D4E8 si lo tiene el evento de
 * id 0x1F1A3A94/0x1A0F3A89 de D_0039DC30 (+0x3CF + i; −1 si no está), y D_0044D4E9 si los 0x49
 * coches (+0x386) y los 0x64 eventos (+0x3CF) están todos a 3 (completado). Convención: o en ESI. */
/* NOMBRE: (sin nombre) — banderas de progreso de la partida o: D_0044D4E7 si el coche 0x664BF854/0x11E910E5 * (fn_00158210) tiene nivel positivo (+0x386 + i, con signo), D_0044D4E8 si lo tiene el evento de * id 0x1F1A3A94/0x1A0F3A89 de D_0039DC30 (+0x3CF + i; −1 si */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0001D060(uint32_t o)
{
    XB_COV(112);
    XB_SIN_ENT("fn_0001D060"); /* SINENT */
    int32_t i;
    uint8_t coches = 1, eventos = 1;
    for (i = 0; i < 0x49; i++)
        if (U8(o, 0x386 + i) != 3) { coches = 0; break; }
    for (i = 0; i < 0x64; i++)
        if (U8(o, 0x3CF + i) != 3) { eventos = 0; break; }
    i = fn_00158210(0x664BF854u, 0x11E910E5u);
    U8(0x0044D4E7, 0) = S8(o + (uint32_t)i, 0x386) > 0;
    for (i = 0; i < 0x64; i++)
        if (U32(0x0039DC30, i * 8) == 0x1F1A3A94u && U32(0x0039DC34, i * 8) == 0x1A0F3A89u) break;
    if (i >= 0x64) i = -1;
    U8(0x0044D4E8, 0) = S8(o + (uint32_t)i, 0x3CF) > 0;
    U8(0x0044D4E9, 0) = (eventos && coches) ? 1 : 0;
}
