// @difftest ret=u32 calls=fn_003520A0:s0,s1,s2,s3,s4,s5:pop|fn_0034D730:|fn_0034CC40:s0:pop|fn_0034D770:|fn_001D9A00:|fn_001E3F00:|fn_001DC0B0:|fn_001E5FE0: cases=1000 min=100
/* 0x001DDA30 — prepara el descriptor de dispositivo en 0x41AED0 (0x11 dwords a cero y campos copiados de 0x7595B0..0x7595D4) y llama
 * fn_003520A0(0, 1, 0, 0x40, 0x41AED0, 0x7595A4); si falla (!= 0) devuelve 0; si no guarda fn_0034D730() en 0x7595A8 y fn_0034D770() en
 * 0x7595AC (cada uno pasado a fn_0034CC40), ejecuta fn_001D9A00, fn_001E3F00, fn_001DC0B0, fn_001E5FE0 y devuelve 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DDA30(void)
{
    uint32_t edx = U32(0x007595B0, 0);
    for (uint32_t i = 0; i < 0x11; i++) U32(0x0041AED0, i * 4) = 0;
    U32(0x0041AEE4, 0) = U32(0x007595C4, 0);
    U32(0x0041AEDC, 0) = U32(0x007595BC, 0);
    U32(0x0041AED0, 0) = edx;
    U32(0x0041AED4, 0) = U32(0x007595B4, 0);
    U32(0x0041AED8, 0) = U32(0x007595B8, 0);
    U32(0x0041AEF4, 0) = U32(0x007595C8, 0);
    U32(0x0041AEE0, 0) = U32(0x007595C0, 0);
    U32(0x0041AEF0, 0) = 1;
    U32(0x0041AEFC, 0) = U32(0x007595D0, 0);
    U32(0x0041AEF8, 0) = U32(0x007595CC, 0);
    U32(0x0041AF00, 0) = U32(0x007595D4, 0);
    if (((uint32_t(*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)fn_003520A0)(0, 1, 0, 0x40, 0x0041AED0u, 0x007595A4u)) {
        return 0;
    }
    uint32_t a = ((uint32_t(*)(void))(uintptr_t)fn_0034D730)();
    U32(0x007595A8, 0) = a;
    ((void(*)(uint32_t))(uintptr_t)fn_0034CC40)(a);
    uint32_t b = ((uint32_t(*)(void))(uintptr_t)fn_0034D770)();
    U32(0x007595AC, 0) = b;
    ((void(*)(uint32_t))(uintptr_t)fn_0034CC40)(b);
    fn_001D9A00();
    fn_001E3F00();
    fn_001DC0B0();
    fn_001E5FE0();
    return 1;
}
