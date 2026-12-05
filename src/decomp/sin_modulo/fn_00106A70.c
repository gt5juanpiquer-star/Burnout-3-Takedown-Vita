// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32
/* 0x00106A70 — velocidad de un punto p del cuerpo rígido: ω (+0xD0) × (p − centro (+0x30 del
 * objeto de +0x204)) + v (+0xB0), en SSE; out.w = ω.w·d.w − ω.w·d.w + v.w.
 * Convención: out en EAX, cuerpo en ECX, p en la pila (thiscall; alineados). */
/* NOMBRE: (sin nombre) — * point velocities `FUN_001066A0` (@0x001210FA self, @0x00121115 other); || 6. **Relative velocity** `vrel = vp(B, cp) − vp(A, cp)` (`FUN_001066A0` = */
#include "decomp/decomp.h"

uint32_t fn_00106A70(uint32_t out, uint32_t c, uint32_t p)
{
    XB_COV(341);
    XB_SIN_ENT("fn_00106A70"); /* SINENT */
    uint32_t q = U32(c, 0x204) + 0x30, w = c + 0xD0, v = c + 0xB0;
    float d0 = F32(p, 0) - F32(q, 0), d1 = F32(p, 4) - F32(q, 4), d2 = F32(p, 8) - F32(q, 8), d3 = F32(p, 0xC) - F32(q, 0xC);
    float r0 = (F32(w, 4) * d2 - F32(w, 8) * d1) + F32(v, 0);
    float r1 = (F32(w, 8) * d0 - F32(w, 0) * d2) + F32(v, 4);
    float r2 = (F32(w, 0) * d1 - F32(w, 4) * d0) + F32(v, 8);
    float r3 = (F32(w, 0xC) * d3 - F32(w, 0xC) * d3) + F32(v, 0xC);
    F32(out, 0) = r0; F32(out, 4) = r1; F32(out, 8) = r2; F32(out, 0xC) = r3;
    return out;
}

