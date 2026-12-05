// @difftest args=ecx:ptr,edx:ptr,esi:ptr,edi:u32,s0:ptr ret=void
/* 0x0004E5C0 — prepara una restricción 2D: out[0..1] = c − a·b, out[2..3] = a, out[4..7] =
 * D_0054FDC0, out[8] = 0, out[9] = v, out[10] = −1 y como función de evaluación la dirección Xbox
 * 0x0004E660 (+0x3C). Convención: a en ECX, b en EDX, c en ESI, v en EDI, out en la pila (ret 4). */
/* NOMBRE: (sin nombre) — prepara una restricción 2D: out[0..1] = c − a·b, out[2..3] = a, out[4..7] = * D_0054FDC0, out[8] = 0, out[9] = v, out[10] = −1 y como función de evaluación la dirección Xbox * 0x0004E660 (+0x3C). Convención: a en ECX, b en EDX, c en ESI, v  */
#include "decomp/decomp.h"

extern const uint32_t D_0054FDC0[4];

void fn_0004E5C0(uint32_t a, uint32_t b, uint32_t c, uint32_t v, uint32_t out)
{
    XB_COV(205);
    XB_SIN_ENT("fn_0004E5C0"); /* SINENT */
    float p0, p1;
    int k;
    F32(out, 0x20) = 0.0f;                      /* primero las escrituras, como el original: out */
    U32(out, 0x24) = v;                                 /* puede solaparse con a */
    U32(out, 0x28) = 0xFFFFFFFFu;
    p0 = F32(a, 0x0) * F32(b, 0x0);
    p1 = F32(a, 0x4) * F32(b, 0x4);
    F32(out, 0) = F32(c, 0x0) - p0;
    F32(out, 4) = F32(c, 0x4) - p1;
    U32(out, 0x8) = U32(a, 0);
    U32(out, 0xC) = U32(a, 4);
    for (k = 0; k < 4; k++) U32(out, (4 + k) * 4) = D_0054FDC0[k];
    U32(out, 0x3C) = 0x0004E660u;
}
