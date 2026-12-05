// @difftest args=ecx:ptr ret=void calls=fn_001BF400:ecx:u8
/* 0x001641B0 — inicia el árbol de acumulados o: parámetros +0x20..+0x30 (D_003B1A44, D_003B1A9C,
 * D_003B1A98, D_003B1A94, D_003A82F4), +0x34 = 1, +0x38 = 10, +0x40 = o + 0x60; inicia sus listas
 * (fn_001BF400, que conserva ECX), pone +0x24 = D_003A7D1C, apunta los 10 acumulados (+0x1008 + 4i)
 * desde los nodos (+0x94 + 0x40·i) y borra el byte +0x1049, +0x1030 y +0x1034.
 * Convención: o en ECX. */
/* NOMBRE: (sin nombre) — inicia el árbol de acumulados o: parámetros +0x20..+0x30 (D_003B1A44, D_003B1A9C, * D_003B1A98, D_003B1A94, D_003A82F4), +0x34 = 1, +0x38 = 10, +0x40 = o + 0x60; inicia sus listas * (fn_001BF400, que conserva ECX), pone +0x24 = D_003A7D1C,  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A44, D_003B1A9C, D_003B1A98, D_003B1A94, D_003A82F4, D_003A7D1C;

void fn_001641B0(uint32_t o)
{
    XB_COV(712);
    XB_SIN_ENT("fn_001641B0"); /* SINENT */
    uint32_t i;
    F32(o, 0x20) = D_003B1A44;
    F32(o, 0x24) = D_003B1A9C;
    F32(o, 0x28) = D_003B1A98;
    F32(o, 0x2C) = D_003B1A94;
    U32(o, 0x34) = 1;
    U32(o, 0x38) = 0xA;
    U32(o, 0x40) = o + 0x60;
    F32(o, 0x30) = D_003A82F4;
    fn_001BF400(o);
    for (i = 0; i < 10; i += 2) {
        U32(o, 0xD4 + i * 0x40) = o + 0x100C + i * 4;
        U32(o, 0x94 + i * 0x40) = o + 0x1008 + i * 4;
    }
    F32(o, 0x24) = D_003A7D1C;
    U8(o, 0x1049) = 0;
    U32(o, 0x1030) = 0;
    U32(o, 0x1034) = 0;
}
