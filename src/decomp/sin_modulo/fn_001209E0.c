// @difftest args=eax:ptr,edi:ptr,s0:ptr ret=void calls=fn_00106960:eax,s0,s1,s2:pop:esc1.16|fn_00106880:esi,eax,s0:pop mascara=fn_00106960.1:0 campos=a0+0x1524:idx4
/* 0x001209E0 — aplica al sólido o el impulso v en el punto a: calcula con fn_00106960 el momento
 * angular que produciría (en un local de la pila Xbox). En los modos 1 y 2 (+0x1524), o si la
 * velocidad angular y (+0xD4, copiada a otro local) supera en valor absoluto (fabs x87)
 * D_003EC338 y ese momento tiene su mismo signo (comparados como ±1.0 por bits, ucomiss), solo
 * suma v al momento lineal (+0xF0, addps); si no, aplica el impulso completo (fn_00106880). Convención: o en EAX, v en EDI (alineado), a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — **and then** routed through `FUN_001205E0`, which adds it to `+0xF0` || differential cases confirm it. `FUN_001205E0`'s routing: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003EC338;

static float signo(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u = (v.u & 0xBF800000u) | 0x3F800000u;
    return v.f;
}

void fn_001209E0(uint32_t o, uint32_t v, uint32_t a)
{
    XB_COV(425);
    XB_SIN_ENT("fn_001209E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20), t = l, m = l + 0x10, e, k;
    int suma;
    for (k = 0; k < 4; k++) U32(t, k * 4) = U32(o, 0xD0 + k * 4);
    fn_00106960(o, m, a, v);
    e = U32(o, 0x1524);
    if (e == 2 || e == 1) suma = 1;
    else if (!(x87_fabs(F32(t, 4)) > D_003EC338)) suma = 0;
    else suma = signo(F32(t, 4)) == signo(F32(m, 4));
    xb_local_fin(sp);
    if (suma) {
        for (k = 0; k < 4; k++) F32(o, 0xF0 + k * 4) = F32(o, 0xF0 + k * 4) + F32(v, k * 4);
        return;
    }
    fn_00106880(o, v, a);
}
