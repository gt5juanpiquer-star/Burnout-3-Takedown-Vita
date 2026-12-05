// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_0007BA20:s0:pop|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00068050 — despachador de eventos: con a = 3 llama a fn_0007BA20(0x0055A740);
 * con a = 5: si c = 0 o c = 2 activa los flags en 0x004D577F y 0x004D5738; si c = 3
 * pasa la máquina 0x00567530 al estado (0x12F8BDA7, 0x94413FC1) con x = 0
 * (fn_000147A0). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00068050(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_0007BA20(0x0055A740);
    } else if (a == 5) {
        if (c == 0 || c == 2) {
            U8(0x004D577F, 0) = 1;
            U8(0x004D5738, 0) = 1;
        } else if (c == 3) {
            fn_000147A0(0x00567530, 0x12F8BDA7u, 0x94413FC1u, 0);
        }
    }
}
