// @difftest args=s0:idx8,s1:ptr ret=void globales=D_0035FEE8:ptr calls=fn_003562F0:|fn_0034F950:esi
/* 0x0034D7B0 — copia una matriz 4x4 (64 bytes) desde a_s1 a D_0035FEE8 + 0xC60 + a_s0*64,
 * activa su máscara en D_0035FEF0 desde D_0035C254[a_s0] y, si a_s0 == 1 (proyección), recalcula
 * los factores de profundidad (+0x93C, +0x940, +0x944), el bit 1 de +8 (proyección ortogonal) y
 * actualiza el estado con fn_003562F0 y fn_0034F950. Convención: stdcall (dos argumentos en pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

uint32_t fn_0034D7B0_nat(uint32_t a_s0, uint32_t a_s1)
{
    uint32_t ebx = U32(0x0035FEE8, 0);
    uint32_t edi = ebx + 0xC60 + (a_s0 << 6);
    int i;

    for (i = 0; i < 0x40; i += 4) {
        U32(edi, i) = U32(a_s1, i);
    }

    U32(0x0035FEF0, 0) |= U32(0x0035C254, a_s0 * 4);

    if (a_s0 == 1) {
        x87_t m28 = x87_ld(F32(a_s1, 0x28));
        x87_t m2c = x87_ld(F32(a_s1, 0x2C));
        x87_t z0 = x87_ld(F32(0x003B1AA0, 0));

        if (m28 == m2c || m28 == z0) {
            U32(ebx, 0x93C) = 0;
            U32(ebx, 0x940) = 0x3F800000u;
        } else {
            x87_t m38 = x87_ld(F32(a_s1, 0x38));
            x87_t m3c = x87_ld(F32(a_s1, 0x3C));

            F32(ebx, 0x93C) = x87_f32d(x87_sub(m3c, x87_mul(x87_div(m38, m28), m2c)));
            m38 = x87_ld(F32(a_s1, 0x38));
            m3c = x87_ld(F32(a_s1, 0x3C));
            m28 = x87_ld(F32(a_s1, 0x28));
            m2c = x87_ld(F32(a_s1, 0x2C));
            F32(ebx, 0x940) = x87_f32d(x87_add(x87_mul(x87_div(x87_sub(m3c, m38), x87_sub(m28, m2c)), m2c), m3c));
        }

        x87_t uno = x87_ld(F32(0x003B1A4C, 0));
        uint32_t flags = U32(ebx, 8) & 0xFFFFFFFDu;
        x87_t div940 = x87_div(uno, x87_ld(F32(ebx, 0x940)));
        U32(ebx, 8) = flags;
        F32(ebx, 0x944) = x87_f32d(div940);

        z0 = x87_ld(F32(0x003B1AA0, 0));
        if (x87_ld(F32(a_s1, 0xC)) == z0 &&
            x87_ld(F32(a_s1, 0x1C)) == z0 &&
            x87_ld(F32(a_s1, 0x2C)) == z0 &&
            U32(a_s1, 0x3C) == 0x3F800000u) {
            U32(ebx, 8) = flags | 2u;
        }

        fn_003562F0();
        fn_0034F950(ebx);
    }

    return 0;
}
