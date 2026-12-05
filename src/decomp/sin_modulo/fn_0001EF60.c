// @difftest args=esi:ptr ret=u8 calls=fn_0001F560:s0:pop|fn_0001F0F0:s0:pop
/* 0x0001EF60 — prepara el estado de la carrera: fn_0001F560(o), fn_0001F0F0(o), pone a cero
 * D_0045BD70/74 y D_0044DA38/3C, D_0044DA30 = 3 y devuelve 1. Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — prepara el estado de la carrera: fn_0001F560(o), fn_0001F0F0(o), pone a cero * D_0045BD70/74 y D_0044DA38/3C, D_0044DA30 = 3 y devuelve 1. Convención: o en ESI; devuelve AL. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0045BD70, D_0045BD74, D_0044DA38, D_0044DA3C, D_0044DA30;

uint8_t fn_0001EF60(uint32_t o)
{
    XB_COV(119);
    XB_SIN_ENT("fn_0001EF60"); /* SINENT */
    fn_0001F560(o);
    fn_0001F0F0(o);
    D_0045BD70 = 0;
    D_0045BD74 = 0;
    D_0044DA38 = 0;
    D_0044DA3C = 0;
    D_0044DA30 = 3;
    return 1;
}
