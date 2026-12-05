// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:ptr,esi:ptr,edi:ptr ret=void calls=fn_0002C1D0:eax:f32:esc0.16 mascara=fn_0002C1D0.0:0
/* 0x001647C0 — distancia del punto c al segmento de a a b, por componentes: con u = b − a y
 * w = c − d, si |u|² no llega a D_003B1CDC da *perp = |w|² y *t = D_003B1A80; si no, normaliza u
 * (fn_0002C1D0, en un local de la pila Xbox, que devuelve |u|) y da p = u·w, *perp = |w|² − p² y
 * *t = p / |u|. Convención: a en EAX, b en ECX, c y d en la pila (alineados; ret 8), perp en ESI y t
 * en EDI. */
/* NOMBRE: (sin nombre) — distancia del punto c al segmento de a a b, por componentes: con u = b − a y * w = c − d, si |u|² no llega a D_003B1CDC da *perp = |w|² y *t = D_003B1A80; si no, normaliza u * (fn_0002C1D0, en un local de la pila Xbox, que devuelve |u|) y d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1CDC, D_003B1A80;

static float punto3(const float *p, const float *q)
{
    float r = p[0] * q[0] + p[1] * q[1];
    return r + p[2] * q[2];
}

void fn_001647C0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t perp, uint32_t t)
{
    XB_COV(715);
    XB_SIN_ENT("fn_001647C0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x10), k;
    float u[4], w[4], s, len, p, q;
    for (k = 0; k < 4; k++) u[k] = F32(b, k * 4) - F32(a, k * 4);
    for (k = 0; k < 4; k++) w[k] = F32(c, k * 4) - F32(d, k * 4);
    for (k = 0; k < 4; k++) F32(l, k * 4) = u[k];
    s = punto3(u, u);
    if (D_003B1CDC > s) {
        F32(perp, 0) = punto3(w, w);
        F32(t, 0) = D_003B1A80;
        xb_local_fin(sp);
        return;
    }
    len = fn_0002C1D0(l);
    for (k = 0; k < 4; k++) u[k] = F32(l, k * 4);
    xb_local_fin(sp);
    p = punto3(u, w);
    q = punto3(w, w);
    F32(perp, 0) = q - p * p;
    F32(t, 0) = p / len;
}
