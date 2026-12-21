// @difftest args=eax:ptr ret=void calls=fn_00077080:eax,edx globales=D_004D5730:ptr,D_0073B658:idx2,D_004D55E0:idx4 campos=a0+0x12C:idx12 cases=1500 min=150
/* 0x000770F0 — lista de capas de la cámara de carrera (eax = o; la lista son hasta 9 punteros en o+0x108, cuenta en o+0x12C).
 * Con el juego [0x4D5730] en la pantalla 0x4D55D0 (+0x1BC): o+4 si [0x73B658] es 0; y, según el tipo +0x14 de [0x463FDC + 4·[0x4D55E0]],
 * 77080(o, o+X) con X = {0x74, 0x14, 0x2C, 0x5C} (tipos 0 y 1), {0x5C, 0x2C} (3), {0x74, 0x2C} (4) o {0x44} (6). Con el modo +0x1B8 ==
 * 0x4D4FE8, o+0x8C. Siempre después o+0x98, o+0xB0 y o+0xA4. Nativa del 18-dic (antes elevada, 301 bytes). */
#include "decomp/decomp.h"

extern void fn_00077080(void);
typedef uint32_t (*u_uu_t)(uint32_t, uint32_t);

static inline void mete(uint32_t o, uint32_t p)
{
    const int32_t n = (int32_t)U32(o, 0x12C);
    if (n < 9) { U32(o + (uint32_t)n * 4u, 0x108) = p; U32(o, 0x12C) = (uint32_t)(n + 1); }
}

uint32_t fn_000770F0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1946);
    (void)a_s0; (void)a_s1; (void)a_s2; (void)a_s3; (void)a_s4; (void)a_s5;
    const uint32_t o = eax;
    uint32_t j = U32(0x4D5730u, 0);
    if (j) {
        if (U32(j, 0x1BC) == 0x4D55D0u) {
            if (!U32(0x73B658u, 0)) mete(o, o + 4u);
            const uint32_t t = U32(U32(0x463FDCu + 4u * U32(0x4D55E0u, 0), 0), 0x14);
            static const uint8_t lista[7][5] = { {4, 0x74, 0x14, 0x2C, 0x5C}, {4, 0x74, 0x14, 0x2C, 0x5C}, {0}, {2, 0x5C, 0x2C}, {2, 0x74, 0x2C}, {0}, {1, 0x44} };
            if (t <= 6) for (int k = 0; k < lista[t][0]; k++) ((u_uu_t)fn_00077080)(o, o + lista[t][1 + k]);
        }
        j = U32(0x4D5730u, 0);
        if (j && U32(j, 0x1B8) == 0x4D4FE8u) mete(o, o + 0x8Cu);
    }
    mete(o, o + 0x98u);
    mete(o, o + 0xB0u);
    mete(o, o + 0xA4u);
    return o;
}
