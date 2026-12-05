// @difftest args=eax:ptr,edx:idx,s0:ptr ret=u32
/* 0x00053DE0 — punto del rectángulo (x0,y0)-(x1,y1) de obj+0x48 según los coeficientes de la
 * posición i (D_003FD7E0, pares de floats); la 8 es el origen (0, 0). SSE.
 * Convención: out en EAX, i en EDX, obj en la pila (ret 4). */
/* NOMBRE: (sin nombre) — `FUN_00053BE0(EAX=&out, EDX=slot, [esp+4]=viewport)`: */
#include "decomp/decomp.h"

extern const uint8_t D_003FD7E0[];

uint32_t fn_00053DE0(uint32_t out, int32_t i, uint32_t o)
{
    XB_COV(232);
    XB_SIN_ENT("fn_00053DE0"); /* SINENT */
    float d0, d1;
    if (i == 8) { F32(out, 0) = 0.0f; F32(out, 4) = 0.0f; return out; }
    d0 = F32(o, 0x50) - F32(o, 0x48);
    d1 = F32(o, 0x54) - F32(o, 0x4C);
    d0 = F32(XA(D_003FD7E0), i * 8) * d0;
    d1 = F32(XA(D_003FD7E0), i * 8 + 4) * d1;
    F32(out, 0) = F32(o, 0x48) + d0;
    F32(out, 4) = F32(o, 0x4C) + d1;
    return out;
}

