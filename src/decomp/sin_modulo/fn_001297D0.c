// @difftest args=edx:idx8,s0:ptr,s1:ptr ret=void calls=fn_0002C1D0:eax:f32:esc0.16:lee0.16|fn_00011640:eax:esc0.16:lee0.16|fn_000BFEF0:eax,ecx,ebx:esc2.64:lee0.16:lee1.16 mascara=fn_0002C1D0.0:0,fn_00011640.0:0,fn_000BFEF0.0:0,fn_000BFEF0.1:0,fn_000BFEF0.2:0 campos=a1+0x14:ptr zonas=12
/* 0x001297D0 — orienta la pieza i del chasis o (+0x14) hacia el punto p: con su eje +0x710 + 64i
 * (normalizado en un local con fn_0002C1D0, que da su longitud) y la dirección p − (+0x730 + 64i)
 * (normalizada con fn_00011640), construye una base (fn_000BFEF0, en otro local de la pila Xbox),
 * le pone como posición el punto +0x730 y la guarda en la matriz 0x1C + i; luego reescala su primera
 * fila por la longitud que tenía (+0x700 + 64(i + 0x1C) → |fila 0|), el eje +0x710 por su longitud y
 * +0x720 por la suya. Convención: i en EDX, o y p en la pila (ret 8). */
/* NOMBRE: (sin nombre) — orienta la pieza i del chasis o (+0x14) hacia el punto p: con su eje +0x710 + 64i * (normalizado en un local con fn_0002C1D0, que da su longitud) y la dirección p − (+0x730 + 64i) * (normalizada con fn_00011640), construye una base (fn_000B */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float largo(uint32_t v)
{
    float x = F32(v, 0) * F32(v, 0), y = F32(v, 4) * F32(v, 4), z = F32(v, 8) * F32(v, 8), s;
    s = x + y;
    return sse_sqrt(s + z);
}

void fn_001297D0(uint32_t i, uint32_t o, uint32_t p)
{
    XB_COV(466);
    XB_SIN_ENT("fn_001297D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80), a = l, d = l + 0x10, mb = l + 0x40, e, r, k, q;
    float n1, n2, na, pos[4];
    e = U32(o, 0x14);
    r = i * 64;
    for (k = 0; k < 4; k++) pos[k] = F32(e, r + 0x730 + k * 4);
    for (k = 0; k < 4; k++) F32(a, k * 4) = F32(e, r + 0x710 + k * 4);
    for (k = 0; k < 4; k++) F32(d, k * 4) = F32(p, k * 4) - pos[k];
    q = (i + 0x1C) * 64;
    n1 = largo(q + e);
    n2 = largo(r + e + 0x720);
    na = fn_0002C1D0(a);
    fn_00011640(d);
    fn_000BFEF0(d, a, mb);
    for (k = 0; k < 4; k++) F32(mb, 0x30 + k * 4) = pos[k];
    for (k = 0; k < 16; k++) U32(q + e, k * 4) = U32(mb, k * 4);
    xb_local_fin(sp);
    e = U32(o, 0x14) + q;
    for (k = 0; k < 4; k++) F32(e, k * 4) = F32(e, k * 4) * n1;
    e = U32(o, 0x14) + r + 0x710;
    for (k = 0; k < 4; k++) F32(e, k * 4) = F32(e, k * 4) * na;
    e = U32(o, 0x14) + r + 0x720;
    for (k = 0; k < 4; k++) F32(e, k * 4) = F32(e, k * 4) * n2;
}
