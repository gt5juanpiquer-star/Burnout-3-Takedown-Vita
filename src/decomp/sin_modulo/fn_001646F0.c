// @difftest args=edi:ptr ret=void globales=D_00735350:idx,D_00732370:ptr*96 min=150
/* 0x001646F0 — para cada choque registrado (D_00732374, 0x30 bytes: dos vehículos y bandera) entre
 * dos coches en modo 0, 1, 2 o 4, reinicia el objetivo de los participantes (entradas de 0x70 desde
 * +0x320, n en +0x1030) que sean uno de ellos. Convención: obj en EDI. */
/* NOMBRE: (sin nombre) — para cada choque registrado (D_00732374, 0x30 bytes: dos vehículos y bandera) entre * dos coches en modo 0, 1, 2 o 4, reinicia el objetivo de los participantes (entradas de 0x70 desde * +0x320, n en +0x1030) que sean uno de ellos. Convenció */
#include "decomp/decomp.h"

extern int32_t D_00735350;
extern uint8_t D_00732374[];

static int modo_ok(int8_t m) { return m == 0 || m == 1 || m == 2 || m == 4; }

void fn_001646F0(uint32_t o)
{
    XB_COV(714);
    XB_SIN_ENT("fn_001646F0"); /* SINENT */
    int32_t c, i;
    uint32_t r = XA(D_00732374);
    for (c = 0; c < D_00735350; c++, r += 0x30) {
        int a = modo_ok(S8(U32(r, 0), 0)), b = modo_ok(S8(U32(r, 4), 0));
        if (U8(r, 8) == 0 || !a || !b) continue;
        for (i = 0; i < S32(o, 0x1030); i++) {
            uint32_t e = o + 0x32C + i * 0x70;
            if (U32(e, -0xC) == U32(U32(r, 0), 0xC) || U32(e, -0xC) == U32(U32(r, 4), 0xC)) {
                U32(e, 0) = U32(r, -4);
                U32(e, -4) = 0;
                U32(e, 4) = 0;
                U32(e, 8) = 0;
                U32(e, -8) = 0;
                U8(e, 0x1C) = 1;
            }
        }
    }
}
