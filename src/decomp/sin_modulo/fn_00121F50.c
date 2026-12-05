// @difftest args=ecx:ptr,xmm2:f32,s0:f32 ret=s32
/* 0x00121F50 — relación de marchas: q = v / d; recorre las relaciones de +8 (n en +0x84, desde la
 * 2.ª) mientras r·(+0x20)·q supere +0x28 · D_003B1B78, y guarda en +0x54 el último valor
 * calculado (d si n <= 1); devuelve en EAX la marcha alcanzada (1 si n <= 1). Convención: obj en ECX,
 * v en XMM2, d en la pila (thiscall, ret 4). */
/* NOMBRE: (sin nombre) — relación de marchas: q = v / d; recorre las relaciones de +8 (n en +0x84, desde la * 2.ª) mientras r·(+0x20)·q supere +0x28 · D_003B1B78, y guarda en +0x54 el último valor * calculado (d si n <= 1); devuelve en EAX la marcha alcanzada (1 si */
#include "decomp/decomp.h"

extern const float D_003B1B78;

int32_t fn_00121F50(uint32_t o, float v, float d)
{
    XB_COV(429);
    XB_SIN_ENT("fn_00121F50"); /* SINENT */
    int32_t n = S32(o, 0x84), i = 1;
    float lim = F32(o, 0x28) * D_003B1B78;
    float q = v / d, t;
    uint32_t r = (uint32_t)(o + 8);
    if (n <= 1) { F32(o, 0x54) = d; return i; }
    for (;;) {
        t = F32(r, 0) * F32(o, 0x20);
        t = t * q;
        if (!(t > lim)) break;
        i++;
        r += 4;
        if (i >= S32(o, 0x84)) break;
    }
    F32(o, 0x54) = t;
    return i;
}
