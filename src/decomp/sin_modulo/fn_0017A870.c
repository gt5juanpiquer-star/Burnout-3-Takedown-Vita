// @difftest args=esi:ptr,s0:f32 ret=void calls=fn_000173D0:eax:u8 globales=D_004D5730:ptr campos=a0+0x48:f100,a0+0x4C:f100 virtuales=t0 vst0 x87 minv=100 cases=8000
/* 0x0017A870 — carga el boost de o: salvo en los modos de D_004A7560 (fn_000173D0), suma a la carga
 * (+0x3C) y al depósito (+0x38, con tope +0x34) la cantidad (+0x4C + +0x48)·f, multiplicada (x87) por el
 * factor del modo de juego si hay gestor (objeto +0x1B8 de D_004D5730; método 43, devuelve el float en
 * ST0). Convención: o en ESI, f en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — set → `FUN_0017A530(rc+0x11D0)` and `AI+0xA19 = 1`; otherwise || * **Award** (`FUN_0017A530`, ESI=record, arg=units; inlined at ~10 sites): */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef float (*mf0)(uint32_t self);

extern uint32_t D_004D5730;

void fn_0017A870(uint32_t o, float f)
{
    XB_COV(741);
    XB_SIN_ENT("fn_0017A870"); /* SINENT */
    float x, y;
    uint32_t c;
    if (fn_000173D0(0x004A7560u)) return;
    x = (F32(o, 0x4C) + F32(o, 0x48)) * f;
    if (D_004D5730 && (c = U32(D_004D5730, 0x1B8)) != 0)
        x = x87_f32(x87_mul(x87_ld(XFNV(mf0, U32(U32(c, 0), 0xAC))(c)), x87_ld(x)));
    F32(o, 0x3C) = F32(o, 0x3C) + x;
    y = F32(o, 0x38) + x;
    F32(o, 0x38) = y;
    if (y > F32(o, 0x34)) U32(o, 0x38) = U32(o, 0x34);
}
