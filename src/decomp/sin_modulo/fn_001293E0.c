// @difftest args=edi:ptr,esi:idx8 ret=void calls=fn_000116E0:ecx,s0,s1:pop:esc1.64 mascara=1:0 campos=a0+0x14:ptr,a0+0x18:ptr
/* 0x001293E0 — matriz del mundo de la pieza i del modelo o: multiplica su matriz local (+0x18 +
 * 0x570 + 64·i) por la de su padre (+0x14, entrada 0x1C + i) con fn_000116E0 en una matriz local
 * alineada (pila Xbox) y la copia (movaps) a la entrada 0x14 + i de +0x14.
 * Convención: o en EDI, i en ESI; fn_000116E0 es thiscall (a en ECX, out y b en la pila). */
/* NOMBRE: (sin nombre) — matriz del mundo de la pieza i del modelo o: multiplica su matriz local (+0x18 + * 0x570 + 64·i) por la de su padre (+0x14, entrada 0x1C + i) con fn_000116E0 en una matriz local * alineada (pila Xbox) y la copia (movaps) a la entrada 0x14 + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001293E0(uint32_t o, uint32_t i)
{
    XB_COV(462);
    XB_SIN_ENT("fn_001293E0"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x40), d;
    int k;
    fn_000116E0(i * 64 + U32(o, 0x18) + 0x570, t, (i + 0x1C) * 64 + U32(o, 0x14));
    d = (i + 0x14) * 64 + U32(o, 0x14);
    for (k = 0; k < 0x40; k += 4) U32(d, k) = U32(t, k);
    xb_local_fin(sp);
}
