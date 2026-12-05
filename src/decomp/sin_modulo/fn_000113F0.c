// @difftest args=esi:ptr,edi:u32 ret=u8 virtuales=t0 campos=a0+0x788:idx2,a0+0x78C:idx24,a0+0x780:vobj,a0+0x4C:=a1,a0+0x9C:=a1,a0+0x1DC:=a1 minv=40 cases=3000 min=100
/* 0x000113F0 — retira el valor v de la cola circular de 24 ranuras (bloques de 0x50 con el valor en
 * +0x4C; inicio +0x788, fin +0x78C). Si v está en la ranura de inicio: si el objeto de +0x780 está
 * en estado 2 o 3 (método 7) lo para (método 6), marca +0x784 = 1 y +0x785 = 0 y devuelve 1. Si no,
 * lo busca hacia delante hasta el fin (0 si no está), vacía su ranura y, si era la última, retrocede
 * el fin por las ranuras vacías hasta el inicio. Convención: obj en ESI, v en EDI; devuelve AL. */
/* NOMBRE: (sin nombre) — retira el valor v de la cola circular de 24 ranuras (bloques de 0x50 con el valor en * +0x4C; inicio +0x788, fin +0x78C). Si v está en la ranura de inicio: si el objeto de +0x780 está * en estado 2 o 3 (método 7) lo para (método 6), marca + */
#include "decomp/decomp.h"

typedef uint32_t (*m0)(uint32_t self);

uint8_t fn_000113F0(uint32_t o, uint32_t v)
{
    XB_COV(5);
    XB_SIN_ENT("fn_000113F0"); /* SINENT */
    uint32_t i = U32(o, 0x788);
    uint32_t e = U32(o, i * 0x50 + 0x4C);
    uint32_t fin, ini, x;
    if (e == v) {
        x = U32(o, 0x780);
        if (x) {
            if (XFNV(m0, U32(U32(x, 0), (7) * 4))(x) == 2
                || (x = U32(o, 0x780), XFNV(m0, U32(U32(x, 0), (7) * 4))(x) == 3)) {
                x = U32(o, 0x780);
                XFNV(m0, U32(U32(x, 0), (6) * 4))(x);
            }
        }
        U8(o, 0x784) = 1;
        U8(o, 0x785) = 0;
        return 1;
    }
    fin = U32(o, 0x78C);
    if (i == fin && e == 0) return 0;
    for (;;) {
        i++;
        if (i == 0x18) i = 0;
        if (U32(o, i * 0x50 + 0x4C) == v) break;
        if (i == fin) return 0;
    }
    U32(o, i * 0x50 + 0x4C) = 0;
    fin = U32(o, 0x78C);
    if (i == fin && U32(o, fin * 0x50 + 0x4C) == 0) {
        ini = U32(o, 0x788);
        for (;;) {
            uint32_t t = U32(o, 0x78C);
            if (t == ini) break;
            if (t == 0) U32(o, 0x78C) = 0x18;
            t = U32(o, 0x78C) - 1;
            U32(o, 0x78C) = t;
            if (U32(o, t * 0x50 + 0x4C)) break;
        }
    }
    return 1;
}
