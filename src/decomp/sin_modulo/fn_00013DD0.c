// @difftest args=eax:ptr,edx:ptr ret=u32 ignorar=a0+0xC:4,a0+0x1C:4,a0+0x2C:4,a0+0x30:16
/* 0x00013DD0 — matriz de rotación 4x4 (out, EAX) de un cuaternión q (EDX, alineado) escalado por
 * D_003A3878 (mulps). El original rellena la matriz en una variable de pila y la copia entera con
 * rep movsd, pero solo calcula la parte 3x3: la columna 4 y la fila 4 salen con basura de pila
 * (aquí, 0). */
/* NOMBRE: (sin nombre) — matriz de rotación 4x4 (out, EAX) de un cuaternión q (EDX, alineado) escalado por * D_003A3878 (mulps). El original rellena la matriz en una variable de pila y la copia entera con * rep movsd, pero solo calcula la parte 3x3: la columna 4 y  */
#include "decomp/decomp.h"

extern const float D_003A3878, D_003B1A4C;

uint32_t fn_00013DD0(uint32_t out, uint32_t q)
{
    XB_COV(44);
    XB_SIN_ENT("fn_00013DD0"); /* SINENT */
    float s = D_003A3878, uno = D_003B1A4C;
    float x = F32(q, 0) * s, y = F32(q, 4) * s, z = F32(q, 8) * s, w = F32(q, 0xC) * s;
    float yx = y * x, zy = z * y, zx = z * x, wx = w * x, wy = w * y, wz = w * z;
    float xx = x * x, yy = y * y, zz = z * z, t = uno - xx;
    F32(out, 0x00) = (uno - yy) - zz;
    F32(out, 0x04) = wz + yx;
    F32(out, 0x08) = zx - wy;
    F32(out, 0x10) = yx - wz;
    F32(out, 0x14) = t - zz;
    F32(out, 0x18) = wx + zy;
    F32(out, 0x20) = wy + zx;
    F32(out, 0x24) = zy - wx;
    F32(out, 0x28) = t - yy;
    U32(out, 0x0C) = 0; U32(out, 0x1C) = 0; U32(out, 0x2C) = 0;
    U32(out, 0x30) = 0; U32(out, 0x34) = 0; U32(out, 0x38) = 0; U32(out, 0x3C) = 0;
    return out;
}

