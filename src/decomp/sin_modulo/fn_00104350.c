// @difftest args=esi:ptr,ecx:u32,edx:u32,s0:u32,s1:u32 ret=void calls=fn_00103550:eax,s0,s1,s2,s3:pop campos=a0+0x28:u32
/* 0x00104350 — añade una entrada a la lista del objeto (hasta 24; cuenta en +0x2B, entradas de 0x16
 * bytes desde +0x30): la rellena fn_00103550(b, entrada, a, EDX, ECX) (el original reenvía los ECX
 * y EDX con los que llega) y sube la cuenta. Convención: o en ESI, ECX y EDX de paso; a y b en la
 * pila (ret 8). */
/* NOMBRE: (sin nombre) — añade una entrada a la lista del objeto (hasta 24; cuenta en +0x2B, entradas de 0x16 * bytes desde +0x30): la rellena fn_00103550(b, entrada, a, EDX, ECX) (el original reenvía los ECX * y EDX con los que llega) y sube la cuenta. Convención: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00104350(uint32_t o, uint32_t c, uint32_t d, uint32_t a, uint32_t b)
{
    XB_COV(334);
    XB_SIN_ENT("fn_00104350"); /* SINENT */
    uint8_t n = U8(o, 0x2B);
    if (n >= 0x18) return;
    fn_00103550(b, (uint32_t)n * 0x16 + o + 0x30, a, d, c);
    U8(o, 0x2B) += 1;
}
