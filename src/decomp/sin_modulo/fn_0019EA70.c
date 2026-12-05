// @difftest args=esi:ptr,s0:f32 ret=void calls=fn_0019EBA0:edx|fn_0019EC00:s0:pop campos=a0+0x14:idx4,a0+0x4:=a0+0x40,a0+0x44:f2,a0+0x48:f2,a0+0x4C:f2,a0+0x8:f4,a0+0xC:f4 cases=4000
/* 0x0019EA70 — avanza el semáforo o (estado +0x14: 0, 1, 2) en el instante t. Primero avisa
 * (fn_0019EBA0(o) en el estado 0, fn_0019EC00(o) en los otros). Si desde el último cambio (+8) ha
 * pasado al menos la duración actual (+0xC), pasa a la siguiente fase con duración positiva de la
 * tabla +4 (duraciones de las fases 0, 2 y 1 en +4, +8 y +0xC; orden 0 → 1 → 2 → 0, saltando las
 * de duración 0) y apunta t y la nueva duración. Convención: o en ESI, t en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — avanza el semáforo o (estado +0x14: 0, 1, 2) en el instante t. Primero avisa * (fn_0019EBA0(o) en el estado 0, fn_0019EC00(o) en los otros). Si desde el último cambio (+8) ha * pasado al menos la duración actual (+0xC), pasa a la siguiente  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void fase(uint32_t o, uint8_t e, uint32_t dur, float t)
{
    U8(o, 0x14) = e;
    U32(o, 0xC) = dur;
    F32(o, 8) = t;
}

void fn_0019EA70(uint32_t o, float t)
{
    XB_COV(882);
    XB_SIN_ENT("fn_0019EA70"); /* SINENT */
    uint8_t st = U8(o, 0x14);
    float d = t - F32(o, 8);
    uint32_t a;
    if (st == 0) {
        fn_0019EBA0(o);
        if (!(d >= F32(o, 0xC))) return;
        a = U32(o, 4);
        if (F32(a, 0xC) > 0.0f) fase(o, 1, U32(a, 0xC), t);
        else if (F32(a, 4) > 0.0f) fase(o, 0, U32(a, 4), t);
        return;
    }
    if (st == 1) {
        fn_0019EC00(o);
        if (!(d >= F32(o, 0xC))) return;
        a = U32(o, 4);
        if (F32(a, 4) > 0.0f) fase(o, 2, U32(a, 4), t);
        else if (F32(a, 8) > 0.0f) fase(o, 0, U32(a, 8), t);
        return;
    }
    if (st == 2) {
        fn_0019EC00(o);
        if (!(d >= F32(o, 0xC))) return;
        a = U32(o, 4);
        if (F32(a, 8) > 0.0f) fase(o, 0, U32(a, 8), t);
        else if (F32(a, 0xC) > 0.0f) fase(o, 1, U32(a, 0xC), t);
    }
}
