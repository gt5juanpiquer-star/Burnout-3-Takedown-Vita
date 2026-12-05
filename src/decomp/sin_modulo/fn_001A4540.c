// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x001A4540 — añade el nodo al final de la cola (cabeza +0x36364, cola +0x36368, enlace
 * +0x108) y decrementa el contador de libres (+0x363AC). Convención: sis en EAX, nodo en ECX. */
/* NOMBRE: (sin nombre) — `FUN_001A41A0` physical FIFO append, `FUN_001A3A10` agent LIFO pop, `FUN_001A3A80` || `manager+0x3636C` via `FUN_001A3A10`. `FUN_001A41A0` appends released */
#include "decomp/decomp.h"

void fn_001A4540(uint32_t s, uint32_t n)
{
    XB_COV(918);
    XB_SIN_ENT("fn_001A4540"); /* SINENT */
    if (U32(s, 0x36364) == 0) {
        U32(s, 0x36364) = n;
        U32(s, 0x36368) = n;
        U32(n, 0x108) = 0;
    } else {
        U32(U32(s, 0x36368), 0x108) = n;
        U32(n, 0x108) = 0;
        U32(s, 0x36368) = n;
    }
    U8(s, 0x363AC) -= 1;
}
