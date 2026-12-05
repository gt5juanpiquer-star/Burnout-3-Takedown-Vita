// @difftest args=ecx:ptr,eax:ptr ret=void
/* 0x00038E70 — calcula los 8 vértices (vectores de 16 bytes) de una caja alineada a los ejes
 * a partir de sus esquinas máxima (+0x00) y mínima (+0x10), escribiéndolos en out (+0x00..+0x70):
 * primero los 4 con y mínima (variando z y x) y luego los 4 equivalentes sumando dy.
 * Convención: caja en ECX, out en EAX (ambos alineados a 16). */
#include "decomp/decomp.h"

void fn_00038E70(uint32_t c, uint32_t out)
{
    XB_COV(173);
    uint32_t u0, u1, u2, u3;
    float dx, dy, dz;
    float t0, t1, t2, t3;

    u0 = U32(c, 0x10);
    u1 = U32(c, 0x14);
    u2 = U32(c, 0x18);
    u3 = U32(c, 0x1C);
    dx = F32(c, 0x00) - xb_u2f(u0);
    dy = F32(c, 0x04) - xb_u2f(u1);
    dz = F32(c, 0x08) - xb_u2f(u2);

    U32(out, 0x00) = u0;
    U32(out, 0x04) = u1;
    U32(out, 0x08) = u2;
    U32(out, 0x0C) = u3;

    t0 = F32(c, 0x10) + 0.0f;
    t1 = F32(c, 0x14) + 0.0f;
    t2 = F32(c, 0x18) + dz;
    t3 = F32(c, 0x1C) + 0.0f;
    F32(out, 0x10) = t0;
    F32(out, 0x14) = t1;
    F32(out, 0x18) = t2;
    F32(out, 0x1C) = t3;

    t0 = F32(c, 0x10) + dx;
    t1 = F32(c, 0x14) + 0.0f;
    t2 = F32(c, 0x18) + 0.0f;
    t3 = F32(c, 0x1C) + 0.0f;
    F32(out, 0x30) = t0;
    F32(out, 0x34) = t1;
    F32(out, 0x38) = t2;
    F32(out, 0x3C) = t3;

    t0 = F32(out, 0x10) + dx;
    t1 = F32(out, 0x14) + 0.0f;
    t2 = F32(out, 0x18) + 0.0f;
    t3 = F32(out, 0x1C) + 0.0f;
    F32(out, 0x20) = t0;
    F32(out, 0x24) = t1;
    F32(out, 0x28) = t2;
    F32(out, 0x2C) = t3;

    t0 = F32(out, 0x00) + 0.0f;
    t1 = F32(out, 0x04) + dy;
    t2 = F32(out, 0x08) + 0.0f;
    t3 = F32(out, 0x0C) + 0.0f;
    F32(out, 0x40) = t0;
    F32(out, 0x44) = t1;
    F32(out, 0x48) = t2;
    F32(out, 0x4C) = t3;

    t0 = F32(out, 0x10) + 0.0f;
    t1 = F32(out, 0x14) + dy;
    t2 = F32(out, 0x18) + 0.0f;
    t3 = F32(out, 0x1C) + 0.0f;
    F32(out, 0x50) = t0;
    F32(out, 0x54) = t1;
    F32(out, 0x58) = t2;
    F32(out, 0x5C) = t3;

    t0 = F32(out, 0x20) + 0.0f;
    t1 = F32(out, 0x24) + dy;
    t2 = F32(out, 0x28) + 0.0f;
    t3 = F32(out, 0x2C) + 0.0f;
    F32(out, 0x60) = t0;
    F32(out, 0x64) = t1;
    F32(out, 0x68) = t2;
    F32(out, 0x6C) = t3;

    t0 = F32(out, 0x30) + 0.0f;
    t1 = F32(out, 0x34) + dy;
    t2 = F32(out, 0x38) + 0.0f;
    t3 = F32(out, 0x3C) + 0.0f;
    F32(out, 0x70) = t0;
    F32(out, 0x74) = t1;
    F32(out, 0x78) = t2;
    F32(out, 0x7C) = t3;
}
