// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x18:idx4 globales=D_0046410B:u8 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_0006F180:eax|fn_0006F2D0:eax,s0:pop|fn_000A72D0:eax
/* 0x0006F0F0 — despacha un mensaje según el comando a0: si a0 = 3, según D_0046410B pasa la
 * máquina 0x00567530 al estado (0xA2B41647, 0x94413E0B) con fn_000147A0 o pone +0x18 a 0 y llama a
 * fn_000A72D0(0x00564850); si a0 = 5, según +0x18 (0 → fn_0006F180(a2); 1 o 2 → fn_0006F2D0(a2, o)).
 * Convención: objeto en ECX, 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006F0F0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    switch (a0) {
    case 3:
        if (U8(0x0046410B, 0)) {
            fn_000147A0(0x00567530, 0xA2B41647u, 0x94413E0Bu, 0);
        } else {
            U32(o, 0x18) = 0;
            fn_000A72D0(0x00564850);
        }
        break;
    case 5:
        switch (U32(o, 0x18)) {
        case 0:
            fn_0006F180(a2);
            break;
        case 1:
        case 2:
            fn_0006F2D0(a2, o);
            break;
        }
        break;
    }
}
