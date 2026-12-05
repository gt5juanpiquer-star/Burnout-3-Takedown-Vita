// @difftest args=ecx:ptr,eax:idx ret=s32
/* 0x0017DF80 — puntuación de las n (byte +0x4F2+j) marcas del jugador j (dwords desde
 * +0x438 + 20·j): tipo 1, 2, 3 suman D_003A37C8, D_003A37CC, D_003A39A4; truncado a entero.
 * Convención: obj en ECX, j en EAX. */
/* NOMBRE: (sin nombre) — puntuación de las n (byte +0x4F2+j) marcas del jugador j (dwords desde * +0x438 + 20·j): tipo 1, 2, 3 suman D_003A37C8, D_003A37CC, D_003A39A4; truncado a entero. * Convención: obj en ECX, j en EAX. */
#include "decomp/decomp.h"

extern const float D_003A37C8, D_003A37CC, D_003A39A4;

int32_t fn_0017DF80(uint32_t o, int32_t j)
{
    XB_COV(753);
    XB_SIN_ENT("fn_0017DF80"); /* SINENT */
    uint32_t n = U8(o, j + 0x4F2);
    uint32_t p = (uint32_t)(o + (j * 5 + 0x10E) * 4);
    float s = 0.0f;
    for (; n; n--, p += 4) {
        if (S32(p, 0) == 1) s = s + D_003A37C8;
        else if (S32(p, 0) == 2) s = s + D_003A37CC;
        else if (S32(p, 0) == 3) s = s + D_003A39A4;
    }
    return x86_cvtt(s);
}
