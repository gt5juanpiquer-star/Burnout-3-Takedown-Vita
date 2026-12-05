// @difftest args=s0:u32 ret=u32 virtuales=c1 globales=D_00759798:vfn minv=100
/* 0x001B9430 — liberación de memoria del juego: salta al liberador instalado en D_00759798 con
 * el mismo argumento (salto de cola). Convención: puntero en la pila (cdecl). */
/* NOMBRE: (sin nombre) — liberación de memoria del juego: salta al liberador instalado en D_00759798 con * el mismo argumento (salto de cola). Convención: puntero en la pila (cdecl). */
#include "decomp/decomp.h"

typedef uint32_t (*liberador_fn)(uint32_t p);

uint32_t fn_001B9430(uint32_t p)
{
    XB_COV(1053);
    XB_SIN_ENT("fn_001B9430"); /* SINENT */
    return XFNV(liberador_fn, U32(0x00759798u, 0))(p);
}
