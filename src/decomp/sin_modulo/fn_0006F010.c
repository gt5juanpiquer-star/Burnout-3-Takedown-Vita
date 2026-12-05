// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x18:idx4 calls=fn_0006EE70:s0,eax:pop|fn_0006EED0:esi,eax|fn_0006EF90:eax|fn_000147A0:s0,s1,s2,edi:pop
/* 0x0006F010 — despacha un evento según a1: si a1 == 3, pasa la máquina 0x00567530 al estado
 * (0xF8506BD2, 0x94414018) con x = 0 (fn_000147A0); si a1 == 5, según el selector en +0x18
 * (0..2) delega en fn_0006EE70, fn_0006EED0 o fn_0006EF90 pasando a3; en cualquier otro caso
 * no hace nada. Convención: objeto en ECX, a1..a4 en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006F010(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a2;
    (void)a4;
    if (a1 == 3) {
        fn_000147A0(0x00567530, 0xF8506BD2u, 0x94414018u, 0);
        return;
    }
    if (a1 != 5) return;
    switch (U32(o, 0x18)) {
    case 0:
        AJ_fn_0006EE70(o, a3);
        break;
    case 1:
        AJ_fn_0006EED0(o, a3);
        break;
    case 2:
        fn_0006EF90(a3);
        break;
    default:
        break;
    }
}
