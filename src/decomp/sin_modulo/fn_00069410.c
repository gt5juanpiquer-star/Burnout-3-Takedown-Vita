// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void campos=a0+0x18:idx4 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00080A20:eax,ebx,s0:pop|fn_00089C40:esi,s0:pop
/* 0x00069410 — despacha un evento según a1: si a1 == 3, llama a fn_00089C40(0x0055C9E4, 0)
 * y pone +0x18 a 0; si a1 == 5 y a3 == 0, llama a fn_00080A20 con los globales 0x0055C9E8 y
 * 0x0055C9EC y 0x0055A748 y pone +0x18 a 1; si a1 == 5 y a3 == 3, según +0x18 (0: pasa la
 * máquina 0x00567530 al estado (0xEF6E02D9, 0x94413FD6) con x = 0 mediante fn_000147A0; 1:
 * llama a fn_00089C40(0x0055C9E4, 1)) y pone +0x18 a 0; en cualquier otro caso no hace nada.
 * Convención: objeto en ECX, a1..a4 en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069410(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a2;
    (void)a4;
    if (a1 == 3) {
        fn_00089C40(0x0055C9E4, 0);
        U32(o, 0x18) = 0;
        return;
    }
    if (a1 != 5) return;
    if (a3 == 0) {
        fn_00080A20(U32(0x0055C9E8, 0), U32(0x0055C9EC, 0), 0x0055A748);
        U32(o, 0x18) = 1;
        return;
    }
    if (a3 != 3) return;
    switch (U32(o, 0x18)) {
    case 0:
        fn_000147A0(0x00567530, 0xEF6E02D9u, 0x94413FD6u, 0);
        U32(o, 0x18) = 0;
        break;
    case 1:
        fn_00089C40(0x0055C9E4, 1);
        U32(o, 0x18) = 0;
        break;
    default:
        break;
    }
}
