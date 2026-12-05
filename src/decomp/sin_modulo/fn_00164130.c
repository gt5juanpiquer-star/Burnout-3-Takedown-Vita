// @difftest args=eax:ptr,esi:ptr,edi:ptr ret=void calls=fn_001BF950:ecx,s0:pop
/* 0x00164130 — mueve el nodo o a la posición p (copia x, y, z) y, si tiene celda (+0x10) y se ha
 * alejado de su centro al menos el umbral +0x30 (distancia al cuadrado sse, con NaN no), lo saca de
 * la celda (fn_001BF950(g, o)) y lo encadena al principio de la lista de pendientes de g (+8; enlace
 * del nodo en +0x14/+0x18). Convención: p en EAX (alineado), o en ESI, g en EDI; fn_001BF950 es
 * thiscall (g en ECX, o en la pila). */
/* NOMBRE: (sin nombre) — mueve el nodo o a la posición p (copia x, y, z) y, si tiene celda (+0x10) y se ha * alejado de su centro al menos el umbral +0x30 (distancia al cuadrado sse, con NaN no), lo saca de * la celda (fn_001BF950(g, o)) y lo encadena al principio  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00164130(uint32_t p, uint32_t o, uint32_t g)
{
    XB_COV(711);
    XB_SIN_ENT("fn_00164130"); /* SINENT */
    uint32_t c, l, e;
    float d0, d1, d2, s;
    U32(o, 0) = U32(p, 0);
    U32(o, 4) = U32(p, 4);
    U32(o, 8) = U32(p, 8);
    c = U32(o, 0x10);
    if (!c) return;
    d0 = F32(p, 0) - F32(c, 0);
    d1 = F32(p, 4) - F32(c, 4);
    d2 = F32(p, 8) - F32(c, 8);
    d0 = d0 * d0;
    d1 = d1 * d1;
    d2 = d2 * d2;
    s = d0 + d1;
    s = s + d2;
    if (!(s >= F32(o, 0x30))) return;
    fn_001BF950(g, o);
    l = g + 8;
    e = o + 0x14;
    U32(e, 0) = U32(g, 8);
    U32(o, 0x18) = l;
    U32(U32(l, 0), 4) = e;
    U32(l, 0) = e;
}
