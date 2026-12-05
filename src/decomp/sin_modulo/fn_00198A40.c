// @difftest args=esi:ptr,s0:idx4 ret=void calls=fn_000173D0:eax:u8|fn_00198730:eax globales=D_0064B6BC:u8,D_007358D4:ptr campos=a0+0xC8:=a0,a0+0x1920:idx2,a0+0xA0:idx2,a0+0x18:idx2 zonas=16 cases=3000
/* 0x00198A40 — el corredor o termina la carrera con el resultado k: +8 = k, estado +0x27C = 3; si el
 * modo lo usa (fn_000173D0 sobre D_004A7560) y no es repetición (D_0064B6BC), cierra sus datos
 * (fn_00198730) y le pone la medalla +0x78 según su tiempo +0x98 frente a los umbrales de la tabla
 * D_007358D4 (+0x3A0 → 2, +0x3A4 → 1, +0x3A8 → 0, si no 4). Con k = 1, si no es CPU (+0xA0) y su
 * jugador (+0xC8) no tiene +0x1920, marca +0xA2. Con k = 2 o 3 pone la velocidad a D_003B1AEC (+0xC y,
 * si no hay +0x18, +0x3C) y, si no es CPU, marca +0xA1. Convención: o en ESI, k en la pila (stdcall,
 * ret 4). */
/* NOMBRE: (sin nombre) — | +0x3A0 | f32 | gold threshold | [C] `FUN_001986a0` (score ≥ → medal 2), also `0x2455c/0x24692/0x24a4b/0x24d75` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0064B6BC;
extern uint32_t D_007358D4, D_003B1AEC;

void fn_00198A40(uint32_t o, uint32_t k)
{
    XB_COV(833);
    XB_SIN_ENT("fn_00198A40"); /* SINENT */
    int32_t v, a, b, c;
    U32(o, 8) = k;
    U32(o, 0x27C) = 3;
    if (fn_000173D0(0x004A7560u) && !D_0064B6BC) fn_00198730(o);
    if (!U8(o, 0xA0) && k == 1 && !U32(U32(o, 0xC8), 0x1920)) U8(o, 0xA2) = 1;
    if (fn_000173D0(0x004A7560u) && !D_0064B6BC) {
        v = S32(o, 0x98);
        a = x86_cvtt(F32(D_007358D4, 0x3A8));
        b = x86_cvtt(F32(D_007358D4, 0x3A4));
        c = x86_cvtt(F32(D_007358D4, 0x3A0));
        if (v >= c) U32(o, 0x78) = 2;
        else if (v >= b) U32(o, 0x78) = 1;
        else U32(o, 0x78) = v >= a ? 0 : 4;
    }
    if (k == 2 || k == 3) {
        U32(o, 0xC) = D_003B1AEC;
        if (!U32(o, 0x18)) U32(o, 0x3C) = D_003B1AEC;
        if (!U8(o, 0xA0)) U8(o, 0xA1) = 1;
    }
}
