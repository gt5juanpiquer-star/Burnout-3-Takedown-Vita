// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:f32 ret=u32
/* 0x000342F0 — interpolación lineal 4D: out = (b − a)·t + a, componente a componente (SSE).
 * Convención: out en EAX; a, b y t en la pila (cdecl; a y b alineados a 16). */
/* NOMBRE: (sin nombre) — interpolación lineal 4D: out = (b − a)·t + a, componente a componente (SSE). * Convención: out en EAX; a, b y t en la pila (cdecl; a y b alineados a 16). */
#include "decomp/decomp.h"

uint32_t fn_000342F0(uint32_t out, uint32_t a, uint32_t b, float t)
{
    XB_COV(163);
    XB_SIN_ENT("fn_000342F0"); /* SINENT */
    float r0 = (F32(b, 0x0) - F32(a, 0x0)) * t + F32(a, 0x0);
    float r1 = (F32(b, 0x4) - F32(a, 0x4)) * t + F32(a, 0x4);
    float r2 = (F32(b, 0x8) - F32(a, 0x8)) * t + F32(a, 0x8);
    float r3 = (F32(b, 0xC) - F32(a, 0xC)) * t + F32(a, 0xC);
    F32(out, 0x0) = r0;
    F32(out, 0x4) = r1;
    F32(out, 0x8) = r2;
    F32(out, 0xC) = r3;
    return out;
}

