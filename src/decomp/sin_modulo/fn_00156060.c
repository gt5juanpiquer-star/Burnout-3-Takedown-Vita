// @difftest args=ecx:ptr,eax:ptr,s0:u32,s1:u32 ret=u8 calls=fn_001560A0:eax,esi
/* 0x00156060 — en el estado 6 (+0xC0) del objeto, guarda el tiempo t (+0xA8) y el par de valores
 * de v (+0xB0, +0xAC), aplica el modo m con fn_001560A0 y devuelve 1; en otro estado devuelve 0.
 * Convención: o en ECX, v en EAX; m y t en la pila (ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — en el estado 6 (+0xC0) del objeto, guarda el tiempo t (+0xA8) y el par de valores * de v (+0xB0, +0xAC), aplica el modo m con fn_001560A0 y devuelve 1; en otro estado devuelve 0. * Convención: o en ECX, v en EAX; m y t en la pila (ret 8); d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00156060(uint32_t o, uint32_t v, uint32_t m, uint32_t t)
{
    XB_COV(672);
    XB_SIN_ENT("fn_00156060"); /* SINENT */
    if (U32(o, 0xC0) != 6) return 0;
    U32(o, 0xA8) = t;
    U32(o, 0xB0) = U32(v, 0);
    U32(o, 0xAC) = U32(v, 4);
    fn_001560A0(m, o);
    return 1;
}
