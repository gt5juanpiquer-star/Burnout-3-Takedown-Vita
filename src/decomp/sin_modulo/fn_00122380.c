// @difftest args=eax:ptr,ecx:ptr ret=void calls=fn_001222B0:eax,xmm0,xmm1,fs0:pop
/* 0x00122380 — inercia de una caja para el sólido o: con las semiextensiones de la caja b (en cada
 * eje, maxss(b[i], 0 − b[4 + i])) x, y, z, calcula los inversos 1/((y² + z²)·m·k),
 * 1/((x² + z²)·m·k) y 1/((x² + y²)·m·k) (m = +0xB4, k = D_003B1A44, 1 = D_003B1A4C) y los pasa a
 * fn_001222B0. Convención: o en EAX, b en ECX; fn_001222B0 recibe o en EAX, los dos primeros en
 * XMM0/XMM1 y el tercero en la pila (ret 4). */
/* NOMBRE: (sin nombre) — `FUN_00121F80(rec, bgv+0xEA0+k*0x20)` — the *same* inertia law, and */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A44, D_003B1A4C;

static float maxss(float a, float b) { return a > b ? a : b; }

void fn_00122380(uint32_t o, uint32_t b)
{
    XB_COV(434);
    XB_SIN_ENT("fn_00122380"); /* SINENT */
    float x, y, z, y2, z2, x2, k = D_003B1A44, u = D_003B1A4C, c0, c1, c2, t;
    x = maxss(F32(b, 0), 0.0f - F32(b, 0x10));
    y = maxss(F32(b, 4), 0.0f - F32(b, 0x14));
    z = maxss(F32(b, 8), 0.0f - F32(b, 0x18));
    z2 = z * z;
    y2 = y * y;
    t = (y2 + z2) * F32(o, 0xB4);
    t = t * k;
    c0 = u / t;
    x2 = x * x;
    t = (x2 + z2) * F32(o, 0xB4);
    c2 = (x2 + y2) * F32(o, 0xB4);
    c2 = c2 * k;
    t = t * k;
    c2 = u / c2;
    c1 = u / t;
    fn_001222B0(o, c0, c1, c2);
}
