// @difftest args=eax:ptr,ecx:ptr ret=u32
/* 0x001B09F0 — relación entre dos esferas (centro xyz, radio w; SSE): 0 separadas, 2 si a
 * contiene a b, 1 si se cortan. Convención: a en EAX, b en ECX (alineadas). */
/* NOMBRE: (sin nombre) — relación entre dos esferas (centro xyz, radio w; SSE): 0 separadas, 2 si a * contiene a b, 1 si se cortan. Convención: a en EAX, b en ECX (alineadas). */
#include "decomp/decomp.h"

uint32_t fn_001B09F0(uint32_t a, uint32_t b)
{
    XB_COV(982);
    XB_SIN_ENT("fn_001B09F0"); /* SINENT */
    float dx = F32(b, 0x0) - F32(a, 0x0), dy = F32(b, 0x4) - F32(a, 0x4), dz = F32(b, 0x8) - F32(a, 0x8);
    float d2 = (dx * dx + dy * dy) + dz * dz;
    float s = F32(b, 0xC) + F32(a, 0xC), t;
    if (d2 > s * s) return 0;
    t = F32(a, 0xC) - F32(b, 0xC);
    if (0.0f > t) return 1;
    if (t * t > d2) return 2;
    return 1;
}
