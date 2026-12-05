// @difftest args=eax:ptr,ecx:ptr ret=f32
/* 0x00013D20 — producto escalar 3D: (a0·b0 + a1·b1) + a2·b2, en ese orden (SSE).
 * Ghidra la da por vacía: pierde el retorno en XMM0. Convención: a en EAX, b en ECX. */
/* NOMBRE: (sin nombre) — a = |r2·r1| b = |r0·r2| c = |r1·r0| FUN_00013C60 x3, abs by FUN_000FF090 || `FUN_00038BC0` and `FUN_00013C60` were checked instruction by instruction: */
#include "decomp/decomp.h"

float fn_00013D20(uint32_t a, uint32_t b)
{
    XB_COV(42);
    XB_SIN_ENT("fn_00013D20"); /* SINENT */
    float p0 = F32(b, 0x0) * F32(a, 0x0), p1 = F32(b, 0x4) * F32(a, 0x4), p2 = F32(b, 0x8) * F32(a, 0x8);
    return (p0 + p1) + p2;
}
