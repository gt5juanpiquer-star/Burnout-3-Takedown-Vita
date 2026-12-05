// @difftest args=edx:ptr,s0:u32 ret=void calls=fn_00243BC6:s0,s1,s2,s3,s4,s5,s6 campos=a0+0x24:=a1
/* 0x000FC280 — si el color de la etiqueta (+0x24) cambia, lo guarda y rehace su texto (+0x14, 16
 * caracteres, formato D_003ACBC8, como 0x000FC220). Convención: etiqueta en EDX, color en la pila
 * (ret 4). */
/* NOMBRE: (sin nombre) — si el color de la etiqueta (+0x24) cambia, lo guarda y rehace su texto (+0x14, 16 * caracteres, formato D_003ACBC8, como 0x000FC220). Convención: etiqueta en EDX, color en la pila * (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint8_t D_003ACBC8[];

void fn_000FC280(uint32_t e, uint32_t c)
{
    XB_COV(288);
    XB_SIN_ENT("fn_000FC280"); /* SINENT */
    if (U32(e, 0x24) == c) return;
    U32(e, 0x24) = c;
    fn_00243BC6(e + 0x14, 0x10, XA(D_003ACBC8), c >> 24 & 0xFF, c >> 16 & 0xFF, c >> 8 & 0xFF, c & 0xFF);
}
