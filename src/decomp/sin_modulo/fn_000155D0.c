// @difftest args=eax:ptr ret=u32
/* 0x000155D0 — GameRandom_Step como función independiente (el mismo algoritmo que el bloque
 * 0x000166B6 de Game_Frame; ver src/decomp/game/game_random.c):
 *   s0 = (s0 << 16) + ((int32)s0 >> 16) + s1;  s1 = s0 + s1;  devuelve s0.
 * Convención original: estado {s0, s1} en EAX. */
/* NOMBRE: (sin nombre) — GameRandom_Step como función independiente (el mismo algoritmo que el bloque * 0x000166B6 de Game_Frame; ver src/decomp/game/game_random.c): * s0 = (s0 << 16) + ((int32)s0 >> 16) + s1; s1 = s0 + s1; devuelve s0. * Convención original: estad */
#include "decomp/decomp.h"
#include "platform/vita/b3par.h"

uint32_t fn_000155D0(uint32_t st)
{
    XB_COV(50);
    PAR_SERIE();      /* (13-dic, multinúcleo) toca estado de fuera del objeto: un hilo cada vez si va en un lote de b3par.c */
    XB_SIN_ENT("fn_000155D0"); /* SINENT */
    uint32_t s1 = U32(st, 0x4);
    uint32_t s0 = (U32(st, 0x0) << 16) + (uint32_t)((int32_t)U32(st, 0x0) >> 16) + s1;
    U32(st, 0x0) = s0;
    U32(st, 0x4) = s0 + s1;
    return U32(st, 0x0);
}
