// @difftest args=s0:u32,s1:u32 ret=s32
/* 0x00158210 — índice (0..72) del recurso con id (a, b) en la tabla D_0039E2F8; las entradas
 * (k, 0) con k < 7 son grupos: se busca en su lista D_003ED4C8[k] (n en D_0039EB38[k]).
 * −1 si no está. Convención: a y b en la pila (cdecl). */
/* NOMBRE: (sin nombre) — índice (0..72) del recurso con id (a, b) en la tabla D_0039E2F8; las entradas * (k, 0) con k < 7 son grupos: se busca en su lista D_003ED4C8[k] (n en D_0039EB38[k]). * −1 si no está. Convención: a y b en la pila (cdecl). */
#include "decomp/decomp.h"

extern const uint32_t D_0039E2F8[], D_0039EB38[];
extern const uint32_t D_003ED4C8[];

int32_t fn_00158210(uint32_t a, uint32_t b)
{
    XB_COV(690);
    XB_SIN_ENT("fn_00158210"); /* SINENT */
    int32_t i = 0, k;
    for (;;) {
        uint32_t x = D_0039E2F8[i * 2];
        if (D_0039E2F8[i * 2 + 1] == 0 && x < 7) {
            uint32_t p = D_003ED4C8[x];
            for (k = 0; k < (int32_t)D_0039EB38[x]; k++, p += 8)
                if (U32(p, 0x0) == a && U32(p, 0x4) == b) return i;
        } else if (x == a && D_0039E2F8[i * 2 + 1] == b) {
            return i;
        }
        if (++i > 0x48) return -1;
    }
}
