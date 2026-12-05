// @difftest args=ecx:ptr,edx:ptr,s0:ptr,s1:ptr,s2:u32 ret=void
/* 0x00048A10 — prepara una restricción con la escala D_003FCE70/74: out[0..1] = b − a·escala,
 * out[2..3] = escala, out[4..7] = v, out[8] = k y como función la dirección Xbox 0x0004B050.
 * Convención: a en ECX, b en EDX; out, v y k en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — `FUN_00048800` (the boost bar's own layout builder, reached from || (`node+0x10`, `{1,1,1,1}` from `FUN_00048800`): */
#include "decomp/decomp.h"

extern const float D_003FCE70, D_003FCE74;

void fn_00048A10(uint32_t a, uint32_t b, uint32_t out, uint32_t v, uint32_t k)
{
    XB_COV(198);
    XB_SIN_ENT("fn_00048A10"); /* SINENT */
    float p0 = F32(a, 0x0) * D_003FCE70, p1 = F32(a, 0x4) * D_003FCE74;
    int i;
    F32(out, 0) = F32(b, 0x0) - p0;
    F32(out, 4) = F32(b, 0x4) - p1;
    F32(out, 8) = D_003FCE70;
    F32(out, 0xC) = D_003FCE74;
    for (i = 0; i < 4; i++) U32(out, (4 + i) * 4) = U32(v, i * 4);
    U32(out, 0x3C) = 0x0004B050u;
    U32(out, 0x20) = k;
}
