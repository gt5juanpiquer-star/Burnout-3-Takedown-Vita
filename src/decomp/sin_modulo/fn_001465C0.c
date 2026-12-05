// @difftest args=eax:ptr ret=void calls=fn_00147A40:edi|fn_00142BD0:eax
/* 0x001465C0 — actualiza los 16 elementos del objeto: fn_00147A40 sobre cada bloque de 0x130 desde
 * +0xF0 y fn_00142BD0 sobre cada bloque de 0x5C desde +0x13F0. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — actualiza los 16 elementos del objeto: fn_00147A40 sobre cada bloque de 0x130 desde * +0xF0 y fn_00142BD0 sobre cada bloque de 0x5C desde +0x13F0. Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001465C0(uint32_t o)
{
    XB_COV(558);
    XB_SIN_ENT("fn_001465C0"); /* SINENT */
    uint32_t a = o + 0xF0, b = o + 0x13F0;
    int k;
    for (k = 0x10; k; k--, a += 0x130, b += 0x5C) {
        fn_00147A40(a);
        fn_00142BD0(b);
    }
}
