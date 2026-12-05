// @difftest args=ecx:ptr ret=f32 calls=fn_00194720:ecx:f32
/* 0x001947A0 — distancia que falta hasta la meta: 0 si el valor actual (+0x28C) ya es el final
 * (D_003B1A80, igualdad exacta con ucomiss), o fn_00194720(o) − actual. Convención: o en ECX;
 * resultado en XMM0. */
/* NOMBRE: (sin nombre) — distancia que falta hasta la meta: 0 si el valor actual (+0x28C) ya es el final * (D_003B1A80, igualdad exacta con ucomiss), o fn_00194720(o) − actual. Convención: o en ECX; * resultado en XMM0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A80;

float fn_001947A0(uint32_t o)
{
    XB_COV(826);
    XB_SIN_ENT("fn_001947A0"); /* SINENT */
    if (F32(o, 0x28C) == D_003B1A80) return 0.0f;
    return fn_00194720(o) - F32(o, 0x28C);
}
