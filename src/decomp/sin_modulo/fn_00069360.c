// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_00080580:s0:pop|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00069360 — despachador de eventos: con a = 0 pone a 0 D_0055A758; con a = 3 llama
 * a fn_00080580(0x0055A754); con a = 5 y c = 0 o c = 3 cambia la máquina 0x00567530
 * al estado (0x5558865F, 0x94413FC1) o (0xEF6E02D9, 0x94413FD6) con x = 0 (fn_000147A0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069360(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 0) {
        U32(0x0055A758, 0) = 0;
    } else if (a == 3) {
        fn_00080580(0x0055A754);
    } else if (a == 5) {
        if (c == 0) {
            fn_000147A0(0x00567530, 0x5558865Fu, 0x94413FC1u, 0);
        } else if (c == 3) {
            fn_000147A0(0x00567530, 0xEF6E02D9u, 0x94413FD6u, 0);
        }
    }
}
