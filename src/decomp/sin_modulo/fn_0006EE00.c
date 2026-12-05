// @difftest args=s0:idx8,s1:u32,s2:idx40,s3:u32 ret=void calls=fn_000A6A90:s0:pop|fn_000147A0:s0,s1,s2,edi:pop
/* 0x0006EE00 — despachador de eventos: con a = 3 llama a fn_000A6A90(0x00562C68);
 * con a = 5 y c = 3 pasa la máquina 0x00567530 al estado (0xF8512871, 0x94414018) con x = 0;
 * con a = 5 y c = 0x24 al estado (0x8A91F137, 0x94413E2F) con x = 1 (fn_000147A0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006EE00(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_000A6A90(0x00562C68);
    } else if (a == 5) {
        if (c == 3) {
            fn_000147A0(0x00567530, 0xF8512871u, 0x94414018u, 0);
        } else if (c == 0x24) {
            fn_000147A0(0x00567530, 0x8A91F137u, 0x94413E2Fu, 1);
        }
    }
}
