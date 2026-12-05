// @difftest args=s0:ptr,s1:u32 ret=void calls=fn_00243BC6:s0,s1,s2,s3,s4,s5,s6
/* 0x000FC220 — escribe un color ARGB como texto (formato D_003ACBC8, hasta 16 caracteres) con los
 * cuatro componentes de más a menos significativo. Convención: buf y color en la pila (cdecl). */
/* NOMBRE: (sin nombre) — escribe un color ARGB como texto (formato D_003ACBC8, hasta 16 caracteres) con los * cuatro componentes de más a menos significativo. Convención: buf y color en la pila (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint8_t D_003ACBC8[];

void fn_000FC220(uint32_t buf, uint32_t c)
{
    XB_COV(286);
    XB_SIN_ENT("fn_000FC220"); /* SINENT */
    fn_00243BC6(buf, 0x10, XA(D_003ACBC8), c >> 24 & 0xFF, c >> 16 & 0xFF, c >> 8 & 0xFF, c & 0xFF);
}
