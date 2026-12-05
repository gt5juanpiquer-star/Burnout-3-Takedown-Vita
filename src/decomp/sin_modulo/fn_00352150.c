// @difftest args=s0:f32 ret=u32
/* 0x00352150 — convierte un float a entero truncando hacia cero (cvttss2si).
 * Convención: float en la pila (ret 4), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_00352150(float p0)
{
    return (uint32_t)x86_cvtt(p0);
}
