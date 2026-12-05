// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:ptr ret=u32 enlazar=fn_000116E0
/* 0x001299B0 — transforma la matriz m alrededor del punto p: en una matriz local (pila Xbox) con la
 * traslación de m menos p la multiplica por b (fn_000116E0, a otro local), le vuelve a sumar p a la
 * traslación y copia el resultado en out. Devuelve out. Convención: m en EAX, p en ECX (alineados),
 * out y b en la pila (ret 8); devuelve EAX. */
/* NOMBRE: (sin nombre) — transforma la matriz m alrededor del punto p: en una matriz local (pila Xbox) con la * traslación de m menos p la multiplica por b (fn_000116E0, a otro local), le vuelve a sumar p a la * traslación y copia el resultado en out. Devuelve out. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001299B0(uint32_t m, uint32_t p, uint32_t out, uint32_t b)
{
    XB_COV(467);
    XB_SIN_ENT("fn_001299B0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x80), r, k;
    for (k = 0; k < 12; k++) U32(l, k * 4) = U32(m, k * 4);
    for (k = 0; k < 4; k++) F32(l, 0x30 + k * 4) = F32(m, 0x30 + k * 4) - F32(p, k * 4);
    r = fn_000116E0(l, l + 0x40, b);
    for (k = 0; k < 12; k++) U32(l, k * 4) = U32(r, k * 4);
    for (k = 0; k < 4; k++) F32(l, 0x30 + k * 4) = F32(r, 0x30 + k * 4) + F32(p, k * 4);
    for (k = 0; k < 16; k++) U32(out, k * 4) = U32(l, k * 4);
    xb_local_fin(sp);
    return out;
}
