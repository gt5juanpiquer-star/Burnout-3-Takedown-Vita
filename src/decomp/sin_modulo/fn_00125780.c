// @difftest args=eax:ptr,ecx:u32,s0:u32,s1:u32 ret=void calls=fn_00125500:esi,s0,fs1,s2:pop
/* 0x00125780 — elige el vector de referencia del objeto (+0x204: base, +0x10 o +0x20 según los bits
 * 0x60 y 0x80 de f) y llama a fn_00125500(o, f, a, vector). Convención: o en EAX, f en ECX, a en
 * la pila (ret 8; el segundo argumento de pila no se usa). */
/* NOMBRE: (sin nombre) — `FUN_00125380` [C] (`EAX` = veh, `CL` = flags, stack `(mag, pad)`, `ret 8`) || `b3_crash_kick_axis` (`FUN_00125380`), `b3_crash_mode_frame` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00125780(uint32_t o, uint32_t f, uint32_t a, uint32_t no_usado)
{
    XB_COV(443);
    XB_SIN_ENT("fn_00125780"); /* SINENT */
    uint32_t p = U32(o, 0x204);
    (void)no_usado;
    if (!(f & 0x60)) p += (f & 0x80) ? 0x20 : 0x10;
    fn_00125500(o, f, xb_u2f(a), p);
}
