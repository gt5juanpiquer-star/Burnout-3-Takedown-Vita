// @difftest args=ecx:ptr,edx:idx8,s0:ptr,edi:ptr,ebx:ptr ret=u8 globales=D_00649ED8:u32,D_00649EDC:u32,D_0054F82C:f32 campos=a2+0x0:ptr x87 cases=4000
/* 0x001A13A0 — sorteo ponderado de la reacción de un rival: avanza el generador D_00649ED8/DC y
 * convierte x (sin signo, x87) · D_0054F82C; con los pesos enteros de la tabla (*t: +k·4 − 4,
 * +0x14, +0x2C) · D_003A8298 elige una de tres opciones, multiplica +0x24 de o por su peso y
 * marca *a y *b (0/–, 1/1, 1/0). Devuelve 0 en la primera y 1 en las otras. Convención: o en ECX,
 * k en EDX, t en la pila (ret 4), a en EDI, b en EBX; devuelve AL. */
/* NOMBRE: (sin nombre) — * **Road profile — full FUN_001A1000:** one RNG draw rounded to float, then */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern uint32_t D_00649ED8, D_00649EDC;
extern float D_0054F82C;
extern const float D_003B1A68, D_003A8298;

uint8_t fn_001A13A0(uint32_t o, uint32_t k, uint32_t t, uint32_t a, uint32_t b)
{
    XB_COV(900);
    XB_SIN_ENT("fn_001A13A0"); /* SINENT */
    int32_t x = (int32_t)D_00649ED8, y = (int32_t)D_00649EDC, nx;
    uint32_t tab;
    float v, c = D_003A8298, p1, p2;
    nx = (int32_t)((uint32_t)x << 16) + (x >> 16) + y;
    D_00649ED8 = (uint32_t)nx;
    D_00649EDC = (uint32_t)(y + nx);
    if (nx < 0)
        v = x87_f32(x87_mul(x87_add(x87_ild(nx), x87_ld(D_003B1A68)), x87_ld(D_0054F82C)));
    else
        v = x87_f32(x87_mul_ild(nx, D_0054F82C));
    tab = U32(t, 0);
    p1 = (float)S32(tab, k * 4 - 4) * c;
    if (p1 > v) {
        F32(o, 0x24) = F32(o, 0x24) * p1;
        U8(a, 0) = 0;
        return 0;
    }
    p2 = (float)S32(tab, k * 4 + 0x14) * c;
    if (p2 + p1 > v) {
        F32(o, 0x24) = F32(o, 0x24) * p2;
        U8(a, 0) = 1;
        U8(b, 0) = 1;
        return 1;
    }
    F32(o, 0x24) = (float)S32(tab, k * 4 + 0x2C) * c * F32(o, 0x24);
    U8(a, 0) = 1;
    U8(b, 0) = 0;
    return 1;
}
