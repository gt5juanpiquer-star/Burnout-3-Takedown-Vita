// @difftest args=s0:ptr ret=void calls=fn_0002DEF0:esi,s0:pop globales=D_004D23A0:ptr
/* 0x00062FA0 — resuelve las 30 entradas de la tabla de nombres D_0038A880 con fn_0002DEF0 (sobre
 * el catálogo D_004D23A0) y guarda los resultados en o+0x63C. Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — resuelve las 30 entradas de la tabla de nombres D_0038A880 con fn_0002DEF0 (sobre * el catálogo D_004D23A0) y guarda los resultados en o+0x63C. Convención: o en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint32_t D_0038A880[30];
extern uint32_t D_004D23A0;

void fn_00062FA0(uint32_t o)
{
    XB_COV(250);
    XB_SIN_ENT("fn_00062FA0"); /* SINENT */
    uint32_t d = o + 0x63C;
    int k;
    for (k = 0; k < 30; k++, d += 4) U32(d, 0) = fn_0002DEF0(D_004D23A0, D_0038A880[k]);
}
