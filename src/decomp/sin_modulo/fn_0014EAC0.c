// @difftest args=edx:idx8,ecx:u32,s0:u32,s1:u32,s2:f32 ret=void calls=fn_00150380:eax,xmm0,ebx,s0:pop|fn_001505A0:eax,xmm0,ebx,s0:pop
/* 0x0014EAC0 — reparte un evento según su tipo t: los tipos 0, 1, 4 y 5 van a fn_00150380 y los 2, 3
 * y 6 a fn_001505A0, con (a, f, b, c); los demás se ignoran. Convención: t en EDX, c en ECX; a, b y
 * f en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — reparte un evento según su tipo t: los tipos 0, 1, 4 y 5 van a fn_00150380 y los 2, 3 * y 6 a fn_001505A0, con (a, f, b, c); los demás se ignoran. Convención: t en EDX, c en ECX; a, b y * f en la pila (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014EAC0(uint32_t t, uint32_t c, uint32_t a, uint32_t b, float f)
{
    XB_COV(593);
    XB_SIN_ENT("fn_0014EAC0"); /* SINENT */
    if (t == 0 || t == 1 || t == 4 || t == 5) fn_00150380(a, f, b, c);
    else if (t == 2 || t == 3 || t == 6) fn_001505A0(a, f, b, c);
}
