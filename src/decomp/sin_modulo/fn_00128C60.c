// @difftest args=s0:ptr,eax:ptr,ecx:idx6 ret=u32 calls=fn_00013CD0:eax:f32 campos=a1+0x14:ptr,a1+0x18:ptr zonas=12
/* 0x00128C60 — matriz de la pieza i del vehículo o en out: las piezas 2 y 3 (ruedas traseras, con
 * posición +0x50 / +0x60) llevan la orientación fija D_003F84E0..D_003F8500 y su x ajustada por la
 * suspensión: x' = (1 − |+0x14 → +0x7C0|) · (+0x18 → +0x160 − x) + (+0x7F0 + x) (fn_00013CD0 da la
 * longitud); las demás copian la matriz de la entrada 0x1C + D_003EC37C[i] de +0x14. Devuelve out.
 * Convención: o en EAX, i en ECX, out en la pila (ret 4). */
/* NOMBRE: (sin nombre) — matriz de la pieza i del vehículo o en out: las piezas 2 y 3 (ruedas traseras, con * posición +0x50 / +0x60) llevan la orientación fija D_003F84E0..D_003F8500 y su x ajustada por la * suspensión: x' = (1 − |+0x14 → +0x7C0|) · (+0x18 → +0x16 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A4C;
extern uint32_t D_003EC37C[];
extern uint8_t D_003F84E0[];

uint32_t fn_00128C60(uint32_t out, uint32_t o, uint32_t i)
{
    XB_COV(457);
    XB_SIN_ENT("fn_00128C60"); /* SINENT */
    uint32_t m[16], s, k, p;
    float l, c, x;
    union { float f; uint32_t u; } y;
    if (i != 2 && i != 3) {
        p = (U32(XA(D_003EC37C), i * 4) + 0x1C) * 64 + U32(o, 0x14);
        for (k = 0; k < 16; k++) U32(out, k * 4) = U32(p, k * 4);
        return out;
    }
    s = U32(o, 0x14);
    p = o + (i == 2 ? 0x50 : 0x60);
    for (k = 0; k < 12; k++) m[k] = U32(XA(D_003F84E0), k * 4);
    for (k = 0; k < 4; k++) m[12 + k] = U32(p, k * 4);
    l = fn_00013CD0(s + 0x7C0);
    c = F32(U32(o, 0x18), 0x160);
    y.u = m[12];
    x = y.f;
    l = D_003B1A4C - l;
    c = c - x;
    l = l * c;
    c = F32(s, 0x7F0) + x;
    y.f = l + c;
    m[12] = y.u;
    for (k = 0; k < 16; k++) U32(out, k * 4) = m[k];
    return out;
}
