// @difftest args=s0:u32 ret=void virtuales=c1 globales=D_00759798:vfn minv=100
/* 0x001B9410 — como 0x001B9430 pero no hace nada con NULL. Convención: puntero en la pila (cdecl). */
/* NOMBRE: (sin nombre) — como 0x001B9430 pero no hace nada con NULL. Convención: puntero en la pila (cdecl). */
#include "decomp/decomp.h"

typedef uint32_t (*liberador_fn)(uint32_t p);

void fn_001B9410(uint32_t p)
{
    XB_COV(1052);
    XB_SIN_ENT("fn_001B9410"); /* SINENT */
    if (p) XFNV(liberador_fn, U32(0x00759798u, 0))(p);
}
