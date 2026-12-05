// @difftest args=s0:idx8,s1:u32,s2:idx64,s3:u32 ret=void globales=D_0055C8D8:idx8,D_0055C8DC:idx4,D_003F9F74:vobj calls=fn_00070E00:esi|fn_000147A0:s0,s1,s2,edi:pop|fn_00071070:ecx,s0:pop|fn_000710E0:s0:pop|fn_00018AD0:
/* 0x00066510 — despachador de eventos según a y c: con a = 3 llama a fn_00070E00(0x0055C8D4);
 * con a = 4 invoca el método 0 del objeto en 0x003F9F74 con (4, U32(0x003F9F78, 0), 0, 0); con a = 5
 * despacha según c (0 -> fn_000147A0 según 0x0055C8D8; 0x2E -> fn_00071070; 0x2F -> pone 0x0055C8DC a 3,
 * fn_000710E0 y fn_00018AD0; 0x37/0x3A -> pone 0x0055C8DC a 2, fn_000710E0 y fn_00018AD0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00066510(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_00070E00(0x0055C8D4);
    } else if (a == 4) {
        uint32_t o = U32(0x003F9F74, 0);
        if (o) {
            XFNV(m0, U32(U32(o, 0), 0))(o, 4, U32(0x003F9F78, 0), 0, 0);
        }
    } else if (a == 5) {
        switch (c) {
        case 0:
            if (U32(0x0055C8D8, 0) == 4) {
                fn_000147A0(0x00567530, 0x55240E48u, 0x94413FC1u, 0);
            } else if (U32(0x0055C8D8, 0) == 5) {
                fn_000147A0(0x00567530, 0x5523D68Au, 0x94413FC1u, 0);
            }
            break;
        case 0x2E:
            fn_00071070(0x0055C8D4, 0x2E);
            break;
        case 0x2F:
            if (U32(0x0055C8DC, 0) == 0) {
                U32(0x0055C8DC, 0) = 3;
                fn_000710E0(0x0055C8D4);
                fn_00018AD0();
            }
            break;
        case 0x37:
        case 0x3A:
            if (U32(0x0055C8DC, 0) == 0) {
                U32(0x0055C8DC, 0) = 2;
                fn_000710E0(0x0055C8D4);
                fn_00018AD0();
            }
            break;
        default:
            break;
        }
    }
}
