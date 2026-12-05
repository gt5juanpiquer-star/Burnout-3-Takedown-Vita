// @difftest args=esi:ptr,edi:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:f32 ret=void x87
/* 0x000B5540 — inicializa una estructura (vértice/partícula) a partir de dos vectores de color de
 * 4 floats: 'color' (EBX, cargado de la pila) y el segundo en EDI; cada componente se multiplica
 * por D_003B1A84 y se trunca a byte con _ftol (0x002451A0, reproducido con x87.h), guardándose en
 * +0x20..+0x23 y +0x24..+0x27. Guarda z tal cual en +0x28 (float de la pila). Con p1, p2, p3
 * (vectores 2D de la pila) calcula a = p1 − p2·p3 (SSE) en +0x0/+0x4, copia p3 en +0x8/+0xc,
 * rellena +0x10..+0x1c con cuatro copias de la constante D_003B1A4C y fija en +0x3c un puntero de
 * código constante (0xB5690). Convención: destino en ESI, segundo color en EDI (registros de
 * entrada, no se guardan ni se tocan); p1, p2, p3, color y z en la pila (ret 0x14, cdecl-como con
 * limpieza propia). */
/* NOMBRE: (sin nombre) — inicializa una estructura (vértice/partícula) a partir de dos vectores de color de * 4 floats: 'color' (EBX, cargado de la pila) y el segundo en EDI; cada componente se multiplica * por D_003B1A84 y se trunca a byte con _ftol (0x002451A0, r */
#include "decomp/decomp.h"
#include "decomp/x87.h"

static inline uint8_t fn_000B5540_conv(float v, float c)
{
    x87_t x = x87_mul(x87_ld(v), x87_ld(c));
    return (uint8_t)x87_ftol(x);
}

void fn_000B5540(uint32_t o, uint32_t o2, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t color, float z)
{
    XB_COV(256);
    XB_SIN_ENT("fn_000B5540"); /* SINENT */
    float c = F32(0x003B1A84, 0);
    float u = F32(0x003B1A4C, 0);
    float a, b;

    U8(o, 0x20) = fn_000B5540_conv(F32(color, 0), c);
    U8(o, 0x21) = fn_000B5540_conv(F32(color, 4), c);
    U8(o, 0x22) = fn_000B5540_conv(F32(color, 8), c);
    U8(o, 0x23) = fn_000B5540_conv(F32(color, 0xC), c);
    U8(o, 0x24) = fn_000B5540_conv(F32(o2, 0), c);
    U8(o, 0x25) = fn_000B5540_conv(F32(o2, 4), c);
    U8(o, 0x26) = fn_000B5540_conv(F32(o2, 8), c);
    U8(o, 0x27) = fn_000B5540_conv(F32(o2, 0xC), c);

    F32(o, 0x28) = z;

    a = F32(p1, 0) - F32(p2, 0) * F32(p3, 0);
    b = F32(p1, 4) - F32(p2, 4) * F32(p3, 4);
    F32(o, 0) = a;
    F32(o, 4) = b;
    F32(o, 8) = F32(p3, 0);
    F32(o, 0xC) = F32(p3, 4);

    F32(o, 0x10) = u;
    F32(o, 0x14) = u;
    F32(o, 0x18) = u;
    F32(o, 0x1C) = u;

    U32(o, 0x3C) = 0x000B5690u;
}
