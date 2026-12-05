// @difftest args=ecx:ptr,s0:idx8,s1:ptr,s2:ptr,s3:u32 ret=void globales=D_0047A4C0:idx6 calls=fn_00167380:eax
/* 0x001685A0 — despacha un mensaje según el selector s0: si es 3, copia dos dwords desde s2
 * (+8 y +0xC) a this (+0x18 y +0x1C); si es 4 y el estado global D_0047A4C0 es 2 o 3, llama a
 * fn_00167380 pasando s1 + 0x50.
 * Convención: thiscall (ECX), cuatro argumentos en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001685A0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 == 3) {
        U32(o, 0x18) = U32(a3, 8);
        U32(o, 0x1C) = U32(a3, 0xC);
    } else if (a1 == 4) {
        uint32_t g = U32(0x0047A4C0, 0);
        if (g == 2 || g == 3) {
            fn_00167380(a2 + 0x50);
        }
    }
}
