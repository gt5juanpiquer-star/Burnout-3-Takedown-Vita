// @difftest args=esi:ptr,edi:u32,s0:f32 ret=void calls=fn_0014D930:eax,s0,s1,s2:pop|fn_0014EE40:eax,xmm0,edx campos=a0+0x880:u32
/* 0x0014EE00 — si el vehículo o tiene cámara (+0x880), dispara el efecto de choque con fuerza f
 * cuando supera el umbral +0x598 (fn_0014D930(o, x, f, 0)) y aplica la sacudida (fn_0014EE40).
 * Convención: o en ESI, x en EDI, f en la pila (ret 4). */
/* NOMBRE: (sin nombre) — si el vehículo o tiene cámara (+0x880), dispara el efecto de choque con fuerza f * cuando supera el umbral +0x598 (fn_0014D930(o, x, f, 0)) y aplica la sacudida (fn_0014EE40). * Convención: o en ESI, x en EDI, f en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014EE00(uint32_t o, uint32_t x, float f)
{
    XB_COV(596);
    XB_SIN_ENT("fn_0014EE00"); /* SINENT */
    union { float f; uint32_t u; } b;
    if (!U32(o, 0x880)) return;
    b.f = f;
    if (f > F32(o, 0x598)) fn_0014D930(o, x, b.u, 0);
    fn_0014EE40(o, f, x);
}
