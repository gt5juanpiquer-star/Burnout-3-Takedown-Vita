// @difftest args=esi:ptr,s0:f32,s1:f32 ret=void calls=fn_001D247D:s0:pop:esc0.8 mascara=0:0 x87
/* 0x001B5C20 — programa los dos plazos del temporizador o en tics del contador de rendimiento:
 * +0x20 (64 bits) = frecuencia · a · D_003B1A90 (0,001: a y b en milisegundos) y
 * +0x18 = frecuencia · b · D_003B1A90, cada uno con su QueryPerformanceFrequency (fn_001D247D, que
 * escribe un entero de 64 bits en un local de la pila Xbox), producto en la x87 (fild qword, 24 bits)
 * y truncado con _ftol (EDX:EAX); después +0x2C = −1 y +0x30 = 0.
 * Convención: o en ESI, a y b (floats) en la pila (ret 8). */
/* NOMBRE: (sin nombre) — (`FUN_001D20BD` returns 0x2BB5C755). The period is set by `FUN_001B5880` from */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

extern const float D_003B1A90;

void fn_001B5C20(uint32_t o, float a, float b)
{
    XB_COV(1018);
    XB_SIN_ENT("fn_001B5C20"); /* SINENT */
    uint32_t sp = xb_pila_sp, q = xb_local(8);
    uint64_t r;
    fn_001D247D(q);
    r = x87_ftol64(x87_mul(x87_mul_ild64((int64_t)((uint64_t)U32(q, 4) << 32 | U32(q, 0)), a), x87_ld(D_003B1A90)));
    U32(o, 0x20) = (uint32_t)r;
    U32(o, 0x24) = (uint32_t)(r >> 32);
    fn_001D247D(q);
    r = x87_ftol64(x87_mul(x87_mul_ild64((int64_t)((uint64_t)U32(q, 4) << 32 | U32(q, 0)), b), x87_ld(D_003B1A90)));
    U32(o, 0x18) = (uint32_t)r;
    U32(o, 0x1C) = (uint32_t)(r >> 32);
    U32(o, 0x2C) = 0xFFFFFFFFu;
    U32(o, 0x30) = 0;
    xb_local_fin(sp);
}
