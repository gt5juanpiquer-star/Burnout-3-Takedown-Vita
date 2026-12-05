// @difftest args=s0:u32 ret=void calls=fn_00355700:ecx,edx
/* 0x003553C0 — convierte un entero a float negativo mediante x87, calcula una escala multiplicando
 * por D_003B1AF0, emite cinco llamadas de configuración a fn_00355700 (0x40384, 0x40388, 0x40330,
 * 0x40334, 0x40338) y actualiza varias variables globales (0x0036002C..0x0036003C y 0x0036014C).
 * Convención: stdcall (argumento en la pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

void fn_003553C0(uint32_t a)
{
    uint32_t esi = (a != 0) ? 1 : 0;
    union { float f; uint32_t u; } v1, v2;
    x87_t t = x87_ild((int32_t)a);
    if ((int32_t)a < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
    t = -t;
    v1.f = x87_f32(t);
    v2.f = x87_f32(x87_mul(t, x87_ld(F32(0x003B1AF0, 0))));

    fn_00355700(0x40384, v2.u);
    U32(0x0036002C, 0) = v2.u;
    fn_00355700(0x40388, v1.u);
    U32(0x00360030, 0) = v1.u;
    fn_00355700(0x40330, esi);
    U32(0x00360034, 0) = esi;
    fn_00355700(0x40334, esi);
    U32(0x00360038, 0) = esi;
    fn_00355700(0x40338, esi);
    U32(0x0036014C, 0) = a;
    U32(0x0036003C, 0) = esi;
}
