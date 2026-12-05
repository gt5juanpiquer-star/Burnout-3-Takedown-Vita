// @difftest args=ecx:ptr ret=u8
/* 0x00017430 — ¿el modo actual (game->[0x2E1D0]) tiene como dueño (+0x1BC) el subsistema
 * game+0x2E070?  Convención original: __fastcall(game en ECX); retorno en AL. */
/* NOMBRE: (sin nombre) — ¿el modo actual (game->[0x2E1D0]) tiene como dueño (+0x1BC) el subsistema * game+0x2E070? Convención original: __fastcall(game en ECX); retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_00017430(uint32_t game)
{
    XB_COV(67);
    XB_SIN_ENT("fn_00017430"); /* SINENT */
    const uint32_t mode = U32(game, 0x2E1D0);
    return mode && U32(mode, 0x1BC) == game + 0x2E070;
}
