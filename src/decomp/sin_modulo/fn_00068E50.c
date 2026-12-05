// @difftest args=s0:idx8,s1:u32,s2:idx32,s3:u32 ret=void calls=fn_0007EEB0:s0:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_0007F1E0:|fn_0007F2D0:
/* 0x00068E50 — despachador de eventos/mensajes según a y c: con a = 3 delega en
 * fn_0007EEB0(0x0055AF5C); con a = 5 despacha según c (3 -> fn_000147A0 para cambiar
 * al estado (0x552CB1E0, 0x94413FC1) en el objeto 0x00567530 con x = 0; 26 -> fn_0007F2D0;
 * 27 -> fn_0007F1E0). Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00068E50(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_0007EEB0(0x0055AF5C);
    } else if (a == 5) {
        switch (c) {
        case 3:
            fn_000147A0(0x00567530, 0x552CB1E0u, 0x94413FC1u, 0);
            break;
        case 26:
            fn_0007F2D0();
            break;
        case 27:
            fn_0007F1E0();
            break;
        default:
            break;
        }
    }
}
