// @difftest args=edi:ptr,esi:ptr ret=u8 campos=a0+0x0:idx8,a1+0x0:idx8 cases=4000
/* 0x00114A10 — ¿deben colisionar a y b? (tipo en el byte 0, datos en +0xC). No si: ambos tipo 3 o
 * ambos 5; ambos de los tipos {0,1,2,4,6,7} con +0x20E == 1; alguno de {0,1,2,4} con el bit 2 de
 * +0x1353; son 3 y 5; o alguno de {0,1,2,4,6,7} con +0x216 == −1. Convención: a en EDI, b en ESI;
 * devuelve AL. */
/* NOMBRE: (sin nombre) — Retail pair filter `FUN_00114610` (`b3_carcol_pair_admitted`) gates admissions; || ├─ FUN_00114610 [S] pair filter (3-vs-3, 5-vs-5, both asleep) */
#include "decomp/decomp.h"

static int tipo1(uint8_t c) { return c == 2 || c == 0 || c == 1 || c == 4 || c == 6 || c == 7; }
static int tipo2(uint8_t c) { return c == 2 || c == 0 || c == 1 || c == 4; }

uint8_t fn_00114A10(uint32_t a, uint32_t b)
{
    XB_COV(408);
    XB_SIN_ENT("fn_00114A10"); /* SINENT */
    uint8_t ta = U8(a, 0), tb;
    if ((ta == 3 && U8(b, 0) == 3) || (ta == 5 && U8(b, 0) == 5)) return 0;
    if (tipo1(ta) && U8(U32(a, 0xC), 0x20E) == 1 && tipo1(U8(b, 0)) && U8(U32(b, 0xC), 0x20E) == 1)
        return 0;
    if (tipo2(ta) && (U8(U32(a, 0xC), 0x1353) & 4)) return 0;
    tb = U8(b, 0);
    if (tipo2(tb) && (U8(U32(b, 0xC), 0x1353) & 4)) return 0;
    if (ta == 5 && tb == 3) return 0;
    if (tb == 5 && ta == 3) return 0;
    if (tipo1(ta) && S8(U32(a, 0xC), 0x216) == -1) return 0;
    if (tipo1(tb) && S8(U32(b, 0xC), 0x216) == -1) return 0;
    return 1;
}
