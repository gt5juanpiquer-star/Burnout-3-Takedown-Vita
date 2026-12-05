// @difftest args=s0:ptr,edi:ptr ret=u32 campos=a0+0xC:ptr,a1+0xC:ptr calls=fn_0010FFC0:ecx:ret7
/* 0x00110050 — resultado del choque entre a y b según sus categorías (fn_0010FFC0): tabla 7×7
 * D_0039B248[ca][cb]. Si uno es de categoría 1 y el otro 5 y el equipo del jugador de la categoría
 * 1 (+0xC → +0x13F4 → +0x19BC) es el del otro (+0xC → +0x242B), la categoría 1 cuenta como 4.
 * Convención: a en la pila (ret 4), b en EDI. */
/* NOMBRE: (sin nombre) — * `DAT_0039AE88[a*7+b]` (u32, interaction kind, read by `FUN_0010FC50`) = || * `kindA/kindB = DAT_0039AE88[clsX][clsY]` (`FUN_0010FC50`); both 2 → return. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00110050(uint32_t a, uint32_t b)
{
    XB_COV(391);
    XB_SIN_ENT("fn_00110050"); /* SINENT */
    uint32_t ca = fn_0010FFC0(a), cb = fn_0010FFC0(b);
    if (ca == 1 && cb == 5) {
        if (U8(U32(b, 0xC), 0x242B) == U8(U32(U32(a, 0xC), 0x13F4), 0x19BC))
            return U32(0x0039B248, (ca * 7 + 4) * 4);
    } else if (cb == 1 && ca == 5) {
        if (U8(U32(a, 0xC), 0x242B) == U8(U32(U32(b, 0xC), 0x13F4), 0x19BC))
            ca = 4;
    }
    return U32(0x0039B248, (ca * 7 + cb) * 4);
}
