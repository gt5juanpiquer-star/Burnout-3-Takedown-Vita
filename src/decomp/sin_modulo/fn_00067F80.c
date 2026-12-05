// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_0055A668:idx8 calls=fn_0007B0E0:eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00067F80 — despachador de eventos: si a = 3 limpia 0x0055A668..0x0055A670 y llama a
 * fn_0007B0E0(0x0055A664); si a = 5 según el valor de c y del estado en 0x0055A668 actualiza
 * flags globales (0x00464058, 0x004640A5, 0x00464110) y cambia la máquina 0x00567530 al estado
 * (0xA2B41647, 0x94413E0B) o al estado (0xEF6E02D9, 0x94413FD6) con x = 0 (fn_000147A0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00067F80(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        U32(0x0055A668, 0) = 0;
        U32(0x0055A66C, 0) = 0;
        U32(0x0055A670, 0) = 0;
        fn_0007B0E0(0x0055A664);
    } else if (a == 5) {
        if (c == 2) {
            uint32_t st = U32(0x0055A668, 0);
            if (st == 2) {
                U8(0x00464110, 0) = 0;
                U8(0x004640A5, 0) = 1;
                U32(0x00464058, 0) = 9;
                fn_000147A0(0x00567530, 0xA2B41647u, 0x94413E0Bu, 0);
            } else if (st == 3) {
                U8(0x00464110, 0) = 1;
                U8(0x004640A5, 0) = 1;
                U32(0x00464058, 0) = 0;
                fn_000147A0(0x00567530, 0xA2B41647u, 0x94413E0Bu, 0);
            } else {
                fn_000147A0(0x00567530, 0xEF6E02D9u, 0x94413FD6u, 0);
            }
        } else if (c == 3) {
            fn_000147A0(0x00567530, 0xEF6E02D9u, 0x94413FD6u, 0);
        }
    }
}
