// @difftest args=s0:idx8,s1:u32,s2:u32,s3:u32 ret=void globales=D_004D573C:idxm1,D_004D5744:idxm1 calls=fn_000147A0:s0,s1,s2,edi:pop
/* 0x000675E0 — si el primer argumento es 4, 0x004D573C != -1 y 0x004D5744 == -1, pasa la
 * máquina en 0x00567530 al estado (0xEE66CE78, 0x94413EE6) con x = 0 (fn_000147A0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000675E0(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 4 && U32(0x004D573C, 0) != 0xFFFFFFFFu && U32(0x004D5744, 0) == 0xFFFFFFFFu) {
        fn_000147A0(0x00567530, 0xEE66CE78u, 0x94413EE6u, 0);
    }
}
