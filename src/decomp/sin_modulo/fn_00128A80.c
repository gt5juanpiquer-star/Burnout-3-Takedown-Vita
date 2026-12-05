// @difftest args=ebx:ptr,eax:ptr,ecx:idx6 ret=u32 calls=fn_00011640:eax:esc0.16:lee0.16 mascara=fn_00011640.0:0 campos=a1+0x18:ptr zonas=12
/* 0x00128A80 — matriz de referencia de la pieza i del modelo del vehículo o (+0x18) en out: las
 * piezas 2 y 3 (ruedas delanteras) llevan la orientación fija D_003F84E0..D_003F8500 y, como
 * posición, la proyección del punto +0x160 sobre su eje de dirección (de +0x1A0 a +0xE0, o de +0x1E0
 * a +0x120; normalizado con fn_00011640 en un local de la pila Xbox); las demás copian la matriz de
 * la entrada +0x70 + 64·D_003EC37C[i]. Devuelve out. Convención: out en EBX, o en EAX, i en ECX;
 * devuelve EAX. */
/* NOMBRE: (sin nombre) — matriz de referencia de la pieza i del modelo del vehículo o (+0x18) en out: las * piezas 2 y 3 (ruedas delanteras) llevan la orientación fija D_003F84E0..D_003F8500 y, como * posición, la proyección del punto +0x160 sobre su eje de direcci */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003EC37C[];
extern uint8_t D_003F84E0[];

uint32_t fn_00128A80(uint32_t out, uint32_t o, uint32_t i)
{
    XB_COV(455);
    XB_SIN_ENT("fn_00128A80"); /* SINENT */
    uint32_t sp, u, m, a, b, k, r[16];
    float w[4], d, g[4];
    union { float f; uint32_t u; } x;
    if (i != 2 && i != 3) {
        m = U32(XA(D_003EC37C), i * 4) * 64 + U32(o, 0x18) + 0x70;
        for (k = 0; k < 16; k++) U32(out, k * 4) = U32(m, k * 4);
        return out;
    }
    a = i == 2 ? 0x1A0 : 0x1E0;
    b = i == 2 ? 0xE0 : 0x120;
    sp = xb_pila_sp;
    u = xb_local(0x10);
    m = U32(o, 0x18);
    for (k = 0; k < 4; k++) F32(u, k * 4) = F32(m, b + k * 4) - F32(m, a + k * 4);
    fn_00011640(u);
    m = U32(o, 0x18);
    for (k = 0; k < 4; k++) {
        g[k] = F32(u, k * 4);
        w[k] = (F32(m, 0x160 + k * 4) - F32(m, a + k * 4)) * g[k];
    }
    d = w[0] + w[1];
    d = d + w[2];
    xb_local_fin(sp);
    for (k = 0; k < 12; k++) r[k] = U32(XA(D_003F84E0), k * 4);
    m = U32(o, 0x18);
    for (k = 0; k < 4; k++) {
        x.f = F32(m, a + k * 4) + g[k] * d;
        r[12 + k] = x.u;
    }
    for (k = 0; k < 16; k++) U32(out, k * 4) = r[k];
    return out;
}
