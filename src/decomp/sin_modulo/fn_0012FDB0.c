// @difftest args=esi:ptr,edi:ptr,s0:ptr,s1:u32 ret=void
/* 0x0012FDB0 — guarda un impacto en la primera ranura libre (+0x9C <= 0) o, si no hay, en la
 * de menor valor (de 4 ranuras de 0x30 bytes): posición (+0x80), normal (+0x90), valor y tipo 3.
 * Convención: obj en ESI, normal en EDI; posición y valor en la pila (cdecl). */
/* NOMBRE: (sin nombre) — guarda un impacto en la primera ranura libre (+0x9C <= 0) o, si no hay, en la * de menor valor (de 4 ranuras de 0x30 bytes): posición (+0x80), normal (+0x90), valor y tipo 3. * Convención: obj en ESI, normal en EDI; posición y valor en la p */
#include "decomp/decomp.h"

extern const float D_003B1AEC;

void fn_0012FDB0(uint32_t o, uint32_t nrm, uint32_t pos, uint32_t valor)
{
    XB_COV(494);
    XB_SIN_ENT("fn_0012FDB0"); /* SINENT */
    int32_t i, mejor = 0, sel;
    float m = D_003B1AEC;
    for (i = 0; ; i++) {
        float v = F32(o, 0x9C + i * 0x30);
        sel = i;
        if (v <= 0.0f) break;
        if (v < m) { m = v; mejor = i; }
        sel = mejor;
        if (i + 1 >= 4) break;
    }
    {
        uint32_t d = (uint32_t)(o + sel * 0x30 + 0x80);
        uint32_t q = (uint32_t)(o + (sel * 3 + 9) * 0x10);
        U32(d, 0x0) = U32(pos, 0x0); U32(d, 0x4) = U32(pos, 0x4); U32(d, 0x8) = U32(pos, 0x8); U32(d, 0xC) = U32(pos, 0xC);
        U32(q, 0x0) = U32(nrm, 0x0); U32(q, 0x4) = U32(nrm, 0x4); U32(q, 0x8) = U32(nrm, 0x8);
        U32(o, sel * 0x30 + 0x9C) = valor;
        U8(o, sel * 0x30 + 0xA0) = 3;
    }
}
