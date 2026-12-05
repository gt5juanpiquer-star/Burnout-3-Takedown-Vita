// @difftest args=s0:u32 ret=u32 virtuales=c2 globales=D_00759794:vfn minv=100
/* 0x001B93F0 — reserva de memoria del juego: llama al asignador instalado en D_00759794 con
 * (tamaño, 0) (cdecl). Convención: tamaño en la pila (cdecl). */
/* NOMBRE: (sin nombre) — reserva de memoria del juego: llama al asignador instalado en D_00759794 con * (tamaño, 0) (cdecl). Convención: tamaño en la pila (cdecl). */
#include "decomp/decomp.h"

typedef uint32_t (*asignador_fn)(uint32_t size, uint32_t flags);
extern uint32_t D_00759794;

uint32_t fn_001B93F0(uint32_t size)
{
    XB_COV(1051);
    XB_SIN_ENT("fn_001B93F0"); /* SINENT */
    return XFNV(asignador_fn, D_00759794)(size, 0);
}
