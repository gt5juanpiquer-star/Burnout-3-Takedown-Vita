// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x18:idx4 calls=fn_00069540:s0,eax:pop|fn_000695F0:esi,eax|fn_00069640:ecx,eax|fn_000816A0:s0:pop
/* 0x000694B0 — gestor de eventos según a1 (0: limpia 0x0055A784; 3: fn_000816A0 y limpia +0x18;
 * 5: según +0x18 llama a fn_00069540, fn_000695F0 o fn_00069640 con a3). Convención: thiscall
 * (ECX), 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000694B0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    switch (a1) {
    case 0:
        U32(0x0055A784, 0) = 0;
        break;
    case 3:
        fn_000816A0(0x0055A780);
        U32(o, 0x18) = 0;
        break;
    case 5:
        switch (U32(o, 0x18)) {
        case 0:
            AJ_fn_00069540(o, a3);
            break;
        case 1:
            AJ_fn_000695F0(o, a3);
            break;
        case 2:
            AJ_fn_00069640(o, a3);
            break;
        default:
            break;
        }
        break;
    default:
        break;
    }
}
