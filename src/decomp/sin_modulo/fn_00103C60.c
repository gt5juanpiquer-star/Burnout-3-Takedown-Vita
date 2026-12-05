// @difftest args=eax:ptr ret=u32 globales=D_0040A5E0:u32*4,D_005A3C90:u32*4,D_005A3CC0:u32*4,D_005A3CD0:u32*4,D_005A3CF0:u32*4,D_00420FD8:u32
/* 0x00103C60 — recalcula cuatro vectores de márgenes (subps/addps sobre 4 floats): las tres primeras
 * componentes de D_005A3CF0/D_005A3CD0 pasan a D_003B1ACC y las de D_005A3C90/D_005A3CC0 a D_003B1E3C
 * (la cuarta conserva su valor) y a cada vector se le resta o suma D_0040A5E0. Si D_00420FD8 es −1
 * lo pone a 0, e inicializa la cabecera o (bytes 0/0xFF/0/0xFF, +4 = +8 = −1, +0xC = 0xFFFF).
 * Convención: o en EAX. */
/* NOMBRE: (sin nombre) — recalcula cuatro vectores de márgenes (subps/addps sobre 4 floats): las tres primeras * componentes de D_005A3CF0/D_005A3CD0 pasan a D_003B1ACC y las de D_005A3C90/D_005A3CC0 a D_003B1E3C * (la cuarta conserva su valor) y a cada vector se l */
#include "decomp/decomp.h"

extern const float D_003B1ACC, D_003B1E3C;
extern float D_0040A5E0[4], D_005A3C90[4], D_005A3CC0[4], D_005A3CD0[4], D_005A3CF0[4];
extern int32_t D_00420FD8;

uint32_t fn_00103C60(uint32_t o)
{
    XB_COV(333);
    XB_SIN_ENT("fn_00103C60"); /* SINENT */
    float a = D_003B1ACC, b = D_003B1E3C;
    int k;
    for (k = 0; k < 3; k++) {
        D_005A3C90[k] = b;
        D_005A3CC0[k] = b;
        D_005A3CF0[k] = a;
        D_005A3CD0[k] = a;
    }
    for (k = 0; k < 4; k++) {
        float m = D_0040A5E0[k];
        D_005A3CF0[k] = D_005A3CF0[k] - m;
        D_005A3C90[k] = D_005A3C90[k] + m;
        D_005A3CD0[k] = D_005A3CD0[k] - m;
        D_005A3CC0[k] = D_005A3CC0[k] + m;
    }
    if (D_00420FD8 == -1) D_00420FD8 = 0;
    U8(o, 0) = 0;
    U32(o, 4) = 0xFFFFFFFFu;
    U32(o, 8) = 0xFFFFFFFFu;
    U8(o, 1) = 0xFF;
    U16(o, 0xC) = 0xFFFF;
    U8(o, 3) = 0xFF;
    U8(o, 2) = 0;
    return o;
}

