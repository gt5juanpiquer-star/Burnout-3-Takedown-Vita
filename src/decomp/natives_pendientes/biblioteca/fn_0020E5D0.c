// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 campos=a0+0x18:u32,a0+0x4C:u32 globales=D_0041CF34:u32 calls=fn_0024DC40:s0,s1,s2,s3,s4,s5:esc5.4|fn_0024DC90:s0,s1,s2 mascara=fn_0024DC40.1:0,fn_0024DC40.5:0
/* 0x0020E5D0 — actualiza el desplazamiento en +0x4C del objeto s0 con el incremento s1: si s2 != 0 suma (o, si D_0041CF34 == 0,
 * llama fn_0024DC40(0x76B6E0, &s1, +0x4C, +0x18, 0x90, &s2) y toma s2 de vuelta); si s2 == 0 resta (o, con D_0041CF34 == 0,
 * +0x4C = fn_0024DC90(0x76B6E0, s1, +0x4C)). Devuelve la última EAX. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020E5D0(uint32_t s0, uint32_t s1, uint32_t s2)
{
    uint32_t flag = (U32(0x0041CF34, 0) == 0);
    uint32_t eax = s1;
    if (s2 != 0) {
        if (flag) {
            uint32_t sp = xb_pila_sp, l = xb_local(8);
            U32(l, 0) = s1;
            U32(l, 4) = s2;
            eax = fn_0024DC40(0x0076B6E0u, l, U32(s0, 0x4C), U32(s0, 0x18), 0x90, l + 4);
            U32(s0, 0x4C) = U32(l, 4);
            xb_local_fin(sp);
        } else {
            U32(s0, 0x4C) += s1;
        }
    } else {
        if (flag) {
            eax = fn_0024DC90(0x0076B6E0u, s1, U32(s0, 0x4C));
            U32(s0, 0x4C) = eax;
        } else {
            U32(s0, 0x4C) -= s1;
        }
    }
    return eax;
}
