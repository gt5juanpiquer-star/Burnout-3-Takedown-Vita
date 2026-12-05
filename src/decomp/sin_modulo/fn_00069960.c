// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void campos=a0+0x18:u32 globales=D_00559A44:idx8 calls=fn_0007C0F0:s0:pop|fn_000147A0:s0,s1,s2,edi:pop
/* 0x00069960 — despachador de eventos: según 'a' (0: pone a cero D_00559A44; 3: llama a
 * fn_0007C0F0(0x00559A40) y si d != 0 actualiza el campo +0x18; 5: según 'c', cambia la
 * máquina 0x00567530 de estado mediante fn_000147A0 evaluando +0x18 o la tabla según D_00559A44).
 * Convención: objeto en ECX, a, b, c, d en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069960(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 0) {
        U32(0x00559A44, 0) = 0;
    } else if (a == 3) {
        fn_0007C0F0(0x00559A40);
        if (d != 0) {
            U32(o, 0x18) = d;
        }
    } else if (a == 5) {
        if (c == 1) {
            switch (U32(0x00559A44, 0)) {
            case 0:
                fn_000147A0(0x00567530, 0x552CB98Fu, 0x94413FC1u, 0);
                break;
            case 1:
                fn_000147A0(0x00567530, 0x5F6D9400u, 0x94413FC1u, 0);
                break;
            case 2:
                fn_000147A0(0x00567530, 0x5F5A6380u, 0x94413FC1u, 0);
                break;
            case 3:
                fn_000147A0(0x00567530, 0x552CB1E0u, 0x94413FC1u, 0);
                break;
            case 4:
                fn_000147A0(0x00567530, 0x65859B62u, 0x94413FC1u, 0);
                break;
            case 5:
                fn_000147A0(0x00567530, 0x6D891965u, 0x94413FC1u, 0);
                break;
            case 6:
                fn_000147A0(0x00567530, 0x12F8BDA7u, 0x94413FC1u, 0);
                break;
            default:
                fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
                break;
            }
        } else if (c == 3) {
            if (U32(o, 0x18) == 1) {
                fn_000147A0(0x00567530, 0xC3BF9CAAu, 0x94413E52u, 1);
            } else {
                fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
            }
        }
    }
}
