// @difftest args=s0:u32 ret=u32 globales=D_00759588:idx
/* 0x001E2370 — establece el objeto activo (+0x759660) con el valor recibido en pila;
 * si es 0, recurre al valor de reserva (+0x75967C); devuelve el valor asignado.
 * Convención: cdecl, argumento en pila (ret 0). */
#include "decomp/decomp.h"

uint32_t fn_001E2370(uint32_t val)
{
    uint32_t off = U32(0x00759588, 0);
    if (!val) {
        val = U32(0x0075967C, off);
    }
    U32(0x00759660, off) = val;
    return val;
}
