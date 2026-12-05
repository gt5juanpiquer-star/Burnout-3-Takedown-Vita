// @difftest args=eax:ptr,ecx:ptr,edx:ptr,s0:ptr,s1:ptr ret=void calls=fn_0002C1D0:eax:f32:lee0.16 mascara=0:0
/* 0x0012D680 — proyección horizontal: con u = b − a y v = c − a sin su componente x, normaliza v
 * (fn_0002C1D0, en un local de la pila Xbox, que devuelve |v|) y escribe d = u·v normalizado en
 * *d_out y |v| − d en *resto. Convención: a en EAX, b en ECX, c en EDX (vec4 alineados), d_out y
 * resto en la pila (ret 8). */
/* NOMBRE: (sin nombre) — proyección horizontal: con u = b − a y v = c − a sin su componente x, normaliza v * (fn_0002C1D0, en un local de la pila Xbox, que devuelve |v|) y escribe d = u·v normalizado en * *d_out y |v| − d en *resto. Convención: a en EAX, b en ECX,  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0012D680(uint32_t a, uint32_t b, uint32_t c, uint32_t d_out, uint32_t resto)
{
    XB_COV(484);
    XB_SIN_ENT("fn_0012D680"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), k;
    float u[4], w[4], l, d;
    for (k = 0; k < 4; k++) u[k] = F32(b, k * 4) - F32(a, k * 4);
    for (k = 0; k < 4; k++) w[k] = F32(c, k * 4) - F32(a, k * 4);
    for (k = 0; k < 4; k++) F32(v, k * 4) = w[k];
    u[0] = 0.0f;
    F32(v, 0) = 0.0f;
    l = fn_0002C1D0(v);
    for (k = 0; k < 4; k++) w[k] = u[k] * F32(v, k * 4);
    d = w[0] + w[1];
    d = d + w[2];
    F32(d_out, 0) = d;
    F32(resto, 0) = l - d;
    xb_local_fin(sp);
}
