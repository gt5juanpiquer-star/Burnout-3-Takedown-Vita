// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void virtuales=t4 globales=D_003F9F74:vobj,D_003F9F78:u32 calls=fn_0007AF30:s0:pop|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00067F10 — despachador de eventos: con a = 3 llama a fn_0007AF30(0x0055BA70);
 * con a = 4 llama al método virtual 0 del objeto en 0x003F9F74 (si no es nulo) con
 * (4, D_003F9F78, 0, 0); con a = 5 y c = 1 cambia la máquina 0x00567530 al estado
 * (0x552CB1E0, 0x94413FC1) con x = 0 (fn_000147A0). Convención: 4 argumentos en la pila
 * (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*m0)(uint32_t self, uint32_t a, uint32_t b, uint32_t c, uint32_t d);

void fn_00067F10(uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        fn_0007AF30(0x0055BA70);
    } else if (a == 4) {
        uint32_t ecx = U32(0x003F9F74, 0);
        if (ecx) {
            uint32_t edx = U32(0x003F9F78, 0);
            XFNV(m0, U32(U32(ecx, 0), 0))(ecx, 4, edx, 0, 0);
        }
    } else if (a == 5 && c == 1) {
        fn_000147A0(0x00567530, 0x552CB1E0u, 0x94413FC1u, 0);
    }
}
