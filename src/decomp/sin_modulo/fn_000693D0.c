// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_00081BE0:eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x000693D0 — despachador de eventos: con a = 3 llama a fn_00081BE0(0x0055A7F0);
 * con a = 5 y c = 3 cambia la máquina 0x00567530 al estado (0x552CB98F, 0x94413FC1)
 * con x = 0 (fn_000147A0). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000693D0(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_00081BE0(0x0055A7F0);
    } else if (a == 5 && c == 3) {
        fn_000147A0(0x00567530, 0x552CB98Fu, 0x94413FC1u, 0);
    }
}
