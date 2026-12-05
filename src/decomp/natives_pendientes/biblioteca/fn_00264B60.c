// @difftest ret=void finitos=1
/* 0x00264B60 — calcula un rectángulo normalizado (mínimos y máximos en X e Y) a partir de
 * las dimensiones y posiciones en 0x003FCDB0..0x003FCDC4, guardándolo en 0x0054F718..0x0054F724.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_00264B60(void)
{
    float inv_x = F32(0x003B1A4C, 0) / F32(0x003FCDB8, 0);
    float inv_y = F32(0x003B1A4C, 0) / F32(0x003FCDBC, 0);
    float x0 = inv_x * F32(0x003FCDB0, 0);
    float x1 = inv_x * F32(0x003FCDC0, 0);
    float y0 = inv_y * F32(0x003FCDB4, 0);
    float y1 = inv_y * F32(0x003FCDC4, 0);
    float sx = x1 + x0;
    float sy = y1 + y0;
    F32(0x0054F724, 0) = sy;
    F32(0x0054F718, 0) = x0;
    F32(0x0054F71C, 0) = y0;
    F32(0x0054F720, 0) = sx;
}
