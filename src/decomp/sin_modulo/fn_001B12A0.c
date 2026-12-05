// @difftest args=eax:ptr,edx:idx,s0:ptr ret=u32 ignorar=a0+0xC:4 cases=4000
/* 0x001B12A0 — descomprime el vértice i de una malla empaquetada p: posición u16 (tabla de +4, 6 bytes
 * por vértice) / D_003B1BF0 · D_003B1A8C más el origen s8 de p+0xA..+0xC · D_003A2BC8 (divps,
 * mulps, addps). La cuarta componente del original sale de pila sin inicializar (aquí, 0).
 * Convención: out en EAX, i en EDX, p en la pila (ret 4). */
#include "decomp/decomp.h"

extern const float D_003A2BC8, D_003B1BF0, D_003B1A8C;

uint32_t fn_001B12A0(uint32_t out, uint32_t i, uint32_t p)
{
    XB_COV(986);
    XB_SIN_ENT("fn_001B12A0"); /* SINENT */
    float o[3], v[3], c = D_003A2BC8, dv = D_003B1BF0, k = D_003B1A8C;
    uint32_t q;
    int j;
    for (j = 0; j < 3; j++) o[j] = (float)S8(p, 0xA + j) * c;
    q = U32(p, 4) + i * 6;
    for (j = 0; j < 3; j++) v[j] = (float)U16(q, j * 2);
    for (j = 0; j < 3; j++) F32(out, j * 4) = v[j] / dv * k + o[j];
    U32(out, 0xC) = 0;
    return out;
}

