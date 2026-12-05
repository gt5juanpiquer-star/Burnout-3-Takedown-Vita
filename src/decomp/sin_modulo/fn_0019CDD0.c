// @difftest args=s0:ptr ret=void calls=fn_0019DE70:esi,edi globales=D_00739FFC:idx8,D_00739F6C:idx4*8,D_003FAA14:idx4 campos=a0+0x8:idx4,a0+0xC:idx4,a0+0x17C:idx4,a0+0x180:idx4 cases=3000 min=300
/* 0x0019CDD0 — reinicia la carga en segundo plano o: devuelve al gestor D_00739F10 (fn_0019DE70) los
 * bloques de la primera cola (+0x154, n en +8) y los borra; libera los de la segunda (+0x17C, n en +0xC)
 * quitándolos de la tabla de D_00739FFC entradas D_00739F6C (y pidiendo 2 en su contador:
 * D_003FA664 + 16·k si D_003FAA14 == 2, si no D_003FA2B4 + 16·k) y los borra. Pone a 0 los bytes
 * +0x44..+0x46, a −1 los índices de o y D_004952B8, y +0x10 = 0x18. Convención: o en la pila
 * (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — reinicia la carga en segundo plano o: devuelve al gestor D_00739F10 (fn_0019DE70) los * bloques de la primera cola (+0x154, n en +8) y los borra; libera los de la segunda (+0x17C, n en +0xC) * quitándolos de la tabla de D_00739FFC entradas  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern int32_t D_00739FFC;
extern uint32_t D_003FAA14, D_004952B8;

void fn_0019CDD0(uint32_t o)
{
    XB_COV(855);
    XB_SIN_ENT("fn_0019CDD0"); /* SINENT */
    int32_t i, k;
    uint32_t q;
    static const uint8_t menos1[] = { 0x34, 0x30, 0x54, 0x50, 4, 0, 0x24, 0x20, 0xC, 8, 0x2C, 0x28, 0x4C, 0x48 };
    for (i = 0; i < S32(o, 8); i++) {
        if (U32(o, 0x154 + i * 4)) {
            fn_0019DE70(0x00739F10u, U32(o, 0x154 + i * 4));
            U32(o, 0x154 + i * 4) = 0;
        }
    }
    for (i = 0; i < S32(o, 0xC); i++) {
        q = U32(o, 0x17C + i * 4);
        if (!q) continue;
        for (k = 0; k < D_00739FFC; k++) {
            if (q != U32(0x00739F6Cu + (uint32_t)k * 4, 0)) continue;
            if (D_003FAA14 == 2) U32(0x003FA664u + ((uint32_t)k << 4), 0) = 2;
            else U32(0x003FA2B4u + ((uint32_t)k << 4), 0) = 2;
            U32(0x00739F6Cu + (uint32_t)k * 4, 0) = 0;
            break;
        }
        U32(o, 0x17C + i * 4) = 0;
    }
    U8(o, 0x44) = 0;
    U8(o, 0x45) = 0;
    U8(o, 0x46) = 0;
    for (k = 0; k < (int32_t)sizeof menos1; k++) U32(o, menos1[k]) = 0xFFFFFFFFu;
    U32(o, 0x10) = 0x18;
    D_004952B8 = 0xFFFFFFFFu;
}
