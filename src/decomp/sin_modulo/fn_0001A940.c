// @difftest args=ecx:ptr ret=void virtuales=t0 minv=40 cases=3000 min=100
/* 0x0001A940 — cierra el estado como 0x00013B90 (sin el objeto de +0x1D0) y reinicia las banderas
 * globales del modo: D_004CFEB0 = D_004CFED4 = 1, D_004D5750 = 1, D_007530E2 = D_004D574D = 0,
 * D_004CFEAC = D_004CFED0 = D_004AE5C0 y D_003FAA18 = 2. Convención: thiscall (obj en ECX). */
/* NOMBRE: (sin nombre) — cierra el estado como 0x00013B90 (sin el objeto de +0x1D0) y reinicia las banderas * globales del modo: D_004CFEB0 = D_004CFED4 = 1, D_004D5750 = 1, D_007530E2 = D_004D574D = 0, * D_004CFEAC = D_004CFED0 = D_004AE5C0 y D_003FAA18 = 2. Conve */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);
extern uint8_t D_004CFEB0, D_004CFED4, D_007530E2, D_004D574D;
extern uint32_t D_004D5750, D_003FAA18, D_004AE5C0, D_004CFEAC, D_004CFED0;

void fn_0001A940(uint32_t o)
{
    XB_COV(97);
    XB_SIN_ENT("fn_0001A940"); /* SINENT */
    uint32_t x = U32(o, 0x1BC);
    U8(o, 0x1C0) = 1;
    if (x) XFNV(m0, U32(U32(x, 0), (2) * 4))(x);
    x = U32(o, 0x1B8);
    if (x) XFNV(m0, U32(U32(x, 0), (4) * 4))(x);
    D_004CFEB0 = 1;
    D_004CFED4 = 1;
    D_004D5750 = 1;
    D_007530E2 = 0;
    D_004CFEAC = D_004AE5C0;
    D_004CFED0 = D_004AE5C0;
    D_004D574D = 0;
    D_003FAA18 = 2;
}
