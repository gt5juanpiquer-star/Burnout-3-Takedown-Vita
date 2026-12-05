// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32
/* 0x00032B00 — producto vectorial: out = a × b; out.w = a.w·b.w − a.w·b.w (0, o NaN si el
 * producto no es finito, como el original). Convención: out en EAX, a en ECX, b en la pila. */
/* NOMBRE: (sin nombre) — **two rows of the least-orthogonal pair** (`FUN_000328F0` crosses) || FUN_000328F0 builds. ANY separating axis -> no contact. */
#include "decomp/decomp.h"

uint32_t fn_00032B00(uint32_t out, uint32_t a, uint32_t b)
{
    XB_COV(160);
    XB_SIN_ENT("fn_00032B00"); /* SINENT */
    float a0 = F32(a, 0x0), a1 = F32(a, 0x4), a2 = F32(a, 0x8), a3 = F32(a, 0xC);
    float b0 = F32(b, 0x0), b1 = F32(b, 0x4), b2 = F32(b, 0x8), b3 = F32(b, 0xC);
    F32(out, 0x0) = a1 * b2 - a2 * b1;
    F32(out, 0x4) = a2 * b0 - a0 * b2;
    F32(out, 0x8) = a0 * b1 - a1 * b0;
    F32(out, 0xC) = a3 * b3 - a3 * b3;
    return out;
}

