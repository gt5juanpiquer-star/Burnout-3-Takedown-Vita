// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_0055AF24:idx10 calls=fn_0007ECB0:s0:pop|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00069260 — despachador de eventos: si a = 3 llama a fn_0007ECB0(0x0055AF20);
 * si a = 5 gestiona según c: con c = 3 cambia la máquina 0x00567530 al estado
 * (0xEF6E02D9, 0x94413FD6) con x = 0; con c = 0 consulta el estado 0x0055AF24 (4, 6, 7 u 8)
 * y pasa la máquina al estado correspondiente (en 7, según la bandera 0x004AE59F).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069260(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_0007ECB0(0x0055AF20);
    } else if (a == 5) {
        if (c == 0) {
            switch (U32(0x0055AF24, 0)) {
            case 4:
                fn_000147A0(0x00567530, 0x55240E48u, 0x94413FC1u, 0);
                break;
            case 6:
                fn_000147A0(0x00567530, 0x552437EAu, 0x94413FC1u, 0);
                break;
            case 7:
                if (U8(0x004AE59F, 0)) {
                    fn_000147A0(0x00567530, 0xC8DC7ACAu, 0x94413E09u, 0);
                } else {
                    fn_000147A0(0x00567530, 0x552437EAu, 0x94413FC1u, 1);
                }
                break;
            case 8:
                fn_000147A0(0x00567530, 0x5523D68Au, 0x94413FC1u, 0);
                break;
            default:
                break;
            }
        } else if (c == 3) {
            fn_000147A0(0x00567530, 0xEF6E02D9u, 0x94413FD6u, 0);
        }
    }
}
