// @difftest args=s0:ptr ret=u32
/* 0x001F7E80 — inicializa una estructura (vectores a cero en +0x28 y +0x34, vector (0, 1, 0) en +0x40,
 * escalares en +0x4C..+0x70) y calcula tres componentes en +0x58, +0x5C y +0x60 mediante operaciones
 * x87 con F32(0x003B1AA0, 0).
 * Convención: cdecl, objeto en la pila ([esp+0x10]), devuelve el objeto en EAX. */
#include "decomp/decomp.h"
#include "decomp/x87.h"

uint32_t fn_001F7E80(uint32_t a)
{
    x87_t k, t0;

    U32(a, 0x28) = 0;
    U32(a, 0x2C) = 0;
    U32(a, 0x30) = 0;
    U32(a, 0x34) = 0;
    U32(a, 0x38) = 0;
    U32(a, 0x3C) = 0;
    U32(a, 0x4C) = 0;
    U32(a, 0x50) = 0;
    F32(a, 0x40) = 0.0f;
    F32(a, 0x44) = 1.0f;
    F32(a, 0x48) = 0.0f;

    k = x87_ld(F32(0x003B1AA0, 0));
    t0 = x87_mul(x87_ld(F32(a, 0x48)), k);

    F32(a, 0x54) = 1.0f;
    F32(a, 0x68) = 1.0f;
    F32(a, 0x58) = x87_f32(x87_sub(x87_ld(F32(a, 0x44)), t0));
    F32(a, 0x6C) = 1.0f;
    F32(a, 0x64) = 10.0f;
    U32(a, 0x70) = 0x7B;
    F32(a, 0x5C) = x87_f32(x87_sub(t0, x87_ld(F32(a, 0x40))));
    F32(a, 0x60) = x87_f32(x87_sub(x87_mul(x87_ld(F32(a, 0x40)), k), x87_mul(x87_ld(F32(a, 0x44)), k)));

    return a;
}
