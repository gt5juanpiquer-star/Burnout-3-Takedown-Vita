// @difftest args=eax:ptr,s0:u32,s1:u32 ret=void calls=fn_001AF060:edi,s0,s1:esc0.13
/* 0x001AF0D0 — rellena el nombre de 12 caracteres d con fn_001AF060(d, a, b) y quita los espacios del
 * final del campo d (de d+0xB hacia atrás, sin pasar de d). Convención: d en EAX, a y b en la
 * pila (cdecl). */
/* NOMBRE: (sin nombre) — found record (`FUN_001AED30` at 0x001C9ABA) and offsets the record index by a */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001AF0D0(uint32_t d, uint32_t a, uint32_t b)
{
    XB_COV(968);
    XB_SIN_ENT("fn_001AF0D0"); /* SINENT */
    uint32_t p = d + 0xB;
    fn_001AF060(d, a, b);
    if (U8(p, 0) != 0x20) return;
    do {
        if (p < d) return;
        U8(p, 0) = 0;
        p--;
    } while (U8(p, 0) == 0x20);
}
