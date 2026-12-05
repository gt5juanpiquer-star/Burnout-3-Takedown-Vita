// @difftest args=edx:ptr ret=void calls=fn_00164DA0:ecx,s0:pop:f32 campos=a0+0:=a0 cases=3000 min=300
/* 0x00164D20 — recalcula los acumulados del árbol o: pone a cero sus 10 floats de +0x1008 y llama a
 * fn_00164DA0(o, raíz) para cada raíz de la lista circular que empieza en o (cada enlace está a +0x14
 * de su nodo; el siguiente se lee tras la llamada). Convención: o en EDX. */
/* NOMBRE: (sin nombre) — recalcula los acumulados del árbol o: pone a cero sus 10 floats de +0x1008 y llama a * fn_00164DA0(o, raíz) para cada raíz de la lista circular que empieza en o (cada enlace está a +0x14 * de su nodo; el siguiente se lee tras la llamada). C */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00164D20(uint32_t o)
{
    XB_COV(718);
    XB_SIN_ENT("fn_00164D20"); /* SINENT */
    uint32_t e, k;
    for (k = 0; k < 10; k++) F32(o, 0x1008 + k * 4) = 0.0f;
    for (e = U32(o, 0); e != o; e = U32(e, 0)) fn_00164DA0(o, e - 0x14);
}
