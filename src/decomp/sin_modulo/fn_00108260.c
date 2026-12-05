// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:ptr ret=void
/* 0x00108260 — proyección de una caja orientada sobre el eje v (ECX, alineado): centro
 * d = v·(+0x50) y radio r = |v·(+0x20)|·(+0x60) + |v·(+0x30)|·(+0x64) + |v·(+0x40)|·(+0x68)
 * (andps y mulps de 4 carriles; la suma se hace z, y, x); *mn = d − r, *mx = d + r.
 * Convención: caja en EAX, mn y mx en la pila (cdecl). */
/* NOMBRE: (sin nombre) — 00107E9A FUN_00107E90: interval [c-r, c+r], c = axis . centre, */
#include "decomp/decomp.h"

static float punto3(uint32_t v, uint32_t e)
{
    return F32(v, 0) * F32(e, 0) + F32(v, 4) * F32(e, 4) + F32(v, 8) * F32(e, 8);
}

void fn_00108260(uint32_t o, uint32_t v, uint32_t mn, uint32_t mx)
{
    XB_COV(346);
    XB_SIN_ENT("fn_00108260"); /* SINENT */
    float a = sse_fabs(punto3(v, o + 0x20)) * F32(o, 0x60);
    float b = sse_fabs(punto3(v, o + 0x30)) * F32(o, 0x64);
    float c = sse_fabs(punto3(v, o + 0x40)) * F32(o, 0x68);
    float d = F32(o, 0x50) * F32(v, 0) + F32(o, 0x54) * F32(v, 4) + F32(o, 0x58) * F32(v, 8);
    float r = c + b + a;
    F32(mn, 0) = d - r;
    F32(mx, 0) = d + r;
}
