// @difftest args=eax:ptr,ecx:ptr ret=f32
/* 0x000FF4E0 — producto escalar 3D (SSE: (b0·a0 + b1·a1) + b2·a2) limitado a [D_003B1A80,
 * D_003B1A4C] con maxss/minss (con NaN devuelven el segundo operando). Ghidra la da por vacía.
 * Convención: a en EAX, b en ECX (alineados); resultado en XMM0. */
/* NOMBRE: (sin nombre) — producto escalar 3D (SSE: (b0·a0 + b1·a1) + b2·a2) limitado a [D_003B1A80, * D_003B1A4C] con maxss/minss (con NaN devuelven el segundo operando). Ghidra la da por vacía. * Convención: a en EAX, b en ECX (alineados); resultado en XMM0. */
#include "decomp/decomp.h"

extern const float D_003B1A4C, D_003B1A80;

float fn_000FF4E0(uint32_t a, uint32_t b)
{
    XB_COV(301);
    XB_SIN_ENT("fn_000FF4E0"); /* SINENT */
    float p0 = F32(b, 0x0) * F32(a, 0x0), p1 = F32(b, 0x4) * F32(a, 0x4), p2 = F32(b, 0x8) * F32(a, 0x8);
    float d = (p0 + p1) + p2;
    d = d > D_003B1A80 ? d : D_003B1A80;      /* maxss */
    d = d < D_003B1A4C ? d : D_003B1A4C;      /* minss */
    return d;
}
