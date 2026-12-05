// @difftest args=ecx:ptr,esi:ptr ret=void calls=fn_0014DE90:eax,s0,s1,s2:pop|fn_0014DBE0:eax,s0,s1,s2:pop
/* 0x0014D8C0 — si el coche o no está bloqueado (+0x8C6), avanza su generador pseudoaleatorio
 * (+0x520/+0x524: x = (x << 16) + (x >> 16 con signo) + y; y += x) y, con probabilidad 1/2 según
 * x % 10 < 5, llama a fn_0014DE90 o a fn_0014DBE0 con (o, punto de r->+0x204 + 0x30, +0x5A8, 0).
 * Convención: o en ECX, r en ESI (argumento oculto); los llamados reciben o en EAX y tres en la pila
 * (ret 0xC). */
/* NOMBRE: (sin nombre) — si el coche o no está bloqueado (+0x8C6), avanza su generador pseudoaleatorio * (+0x520/+0x524: x = (x << 16) + (x >> 16 con signo) + y; y += x) y, con probabilidad 1/2 según * x % 10 < 5, llama a fn_0014DE90 o a fn_0014DBE0 con (o, punto d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0014D8C0(uint32_t o, uint32_t r)
{
    XB_COV(589);
    XB_SIN_ENT("fn_0014D8C0"); /* SINENT */
    uint32_t x, y, p;
    if (U8(o, 0x8C6)) return;
    x = U32(o, 0x520);
    y = U32(o, 0x524);
    x = (x << 16) + ((uint32_t)(S32(o, 0x520) >> 16) + y);
    U32(o, 0x520) = x;
    U32(o, 0x524) = x + y;
    p = U32(r, 0x204) + 0x30;
    if (U32(o, 0x520) % 10u < 5) fn_0014DE90(o, p, U32(o, 0x5A8), 0);
    else fn_0014DBE0(o, p, U32(o, 0x5A8), 0);
}
