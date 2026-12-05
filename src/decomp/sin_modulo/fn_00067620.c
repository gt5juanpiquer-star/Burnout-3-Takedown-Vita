// @difftest args=ecx:vobj,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void virtuales=t4 campos=a0+0x58:idx4 globales=D_004D573C:idxm4,D_004D5744:idxm4 calls=fn_000676A0:ecx|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00067620 — manejador de eventos del objeto o: con a = 3 pone +0x58 a 0;
 * con a = 4, si D_004D573C != -1 y D_004D5744 == -1, cambia el estado de la
 * máquina 0x00567530 a (0xEE66CE78, 0x94413EE6) con x = 0 (fn_000147A0);
 * con a = 5, si +0x58 es 0 llama a fn_000676A0(c), y si es 1 delega en el
 * método virtual 1 (con a = 5). Convención: thiscall (ECX), a, b, c, d en la
 * pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m1_fn)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00067620(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    switch (a) {
    case 3:
        U32(o, 0x58) = 0;
        break;
    case 4:
        if (U32(0x004D573C, 0) != 0xFFFFFFFFu && U32(0x004D5744, 0) == 0xFFFFFFFFu) {
            fn_000147A0(0x00567530, 0xEE66CE78u, 0x94413EE6u, 0);
        }
        break;
    case 5:
        if (U32(o, 0x58) == 0) {
            fn_000676A0(c);
        } else if (U32(o, 0x58) == 1) {
            XFNV(m1_fn, U32(U32(o, 0), 4))(o, 5, b, c, d);
        }
        break;
    }
}
