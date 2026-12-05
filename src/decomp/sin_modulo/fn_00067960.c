// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_00076C60:eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00067960 — despachador de eventos: con a = 3 llama a fn_00076C60(0x00559810);
 * con a = 5 y c = 1 o c = 3 cambia la máquina 0x00567530 al estado (0xEE66CE78, 0x94413EE6)
 * con x = 0 (fn_000147A0). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00067960(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    { extern void boot_log(const char *, ...); static unsigned n; if ((a == 3 || a == 5) && ++n <= 120) boot_log("RACE67960 n=%u msg=%X b=%X sub=%X d=%X", n, a, b, c, d); }
    if (a == 3) {
        fn_00076C60(0x00559810);
    } else if (a == 5 && (c == 1 || c == 3)) {
        fn_000147A0(0x00567530, 0xEE66CE78u, 0x94413EE6u, 0);
    }
}
