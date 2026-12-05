// @difftest args=eax:ptr,edi:u32 ret=void
/* 0x0017AEF0 — si la lista está activa (+0x11A) y no llena (64), añade 'v' a +0x230 si no
 * estaba, sumando 1 a los contadores +0x330 y +0x334. Convención: obj en EAX, v en EDI. */
/* NOMBRE: (sin nombre) — si la lista está activa (+0x11A) y no llena (64), añade 'v' a +0x230 si no * estaba, sumando 1 a los contadores +0x330 y +0x334. Convención: obj en EAX, v en EDI. */
#include "decomp/decomp.h"

void fn_0017AEF0(uint32_t o, uint32_t v)
{
    XB_COV(743);
    XB_SIN_ENT("fn_0017AEF0"); /* SINENT */
    int32_t n, i;
    if (U8(o, 0x11A) == 0 || (n = S32(o, 0x330)) == 0x40) return;
    for (i = 0; i < S32(o, 0x330); i++)
        if (U32(o, 0x230 + i * 4) == v) return;
    U32(o, 0x230 + n * 4) = v;
    S32(o, 0x330) += 1;
    S32(o, 0x334) += 1;
}
