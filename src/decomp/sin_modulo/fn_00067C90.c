// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32 ret=void calls=fn_00067D40:eax|fn_00018320:edx|fn_000147A0:s0,s1,s2,edi:pop|fn_00021A20:edi|fn_00078090:s0:pop
/* 0x00067C90 — procesa eventos o cambios de modo según s0: si s0 == 0, pone a 0 el indicador en
 * 0x00559754; si s0 == 3, actualiza +0x18 con el float de 0x004AE5C0 y llama a fn_00018320; si el byte
 * 0x004D45FC está activo cambia al estado (0xCD875C80, 0x94413E2E) con fn_000147A0, y si no, ejecuta
 * fn_00021A20, pone a cero los bytes de estado en 0x005A3B0A y 0x00559758..0x0055975C y llama a
 * fn_00078090; si s0 == 5 con s2 == 0, despacha s3 a fn_00067D40.
 * Convención: thiscall en ECX, 4 argumentos en pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00067C90(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3)
{
    (void)s1;

    switch (s0) {
    case 0:
        U32(0x00559754, 0) = 0;
        return;
    case 3:
        F32(o, 0x18) = F32(0x004AE5C0, 0);
        fn_00018320(0x004AE5CC);
        if (U8(0x004D45FC, 0) != 0) {
            fn_000147A0(0x00567530, 0xCD875C80, 0x94413E2E, 0);
        } else {
            fn_00021A20(0x004AE5CC);
            U8(0x005A3B0A, 0) = 0;
            U8(0x00559758, 0) = 0;
            U8(0x00559759, 0) = 0;
            U8(0x0055975A, 0) = 0;
            U8(0x0055975B, 0) = 0;
            U8(0x0055975C, 0) = 0;
            fn_00078090(0x00559750);
        }
        return;
    case 5:
        if (s2 == 0) {
            fn_00067D40(s3);
        }
        return;
    default:
        return;
    }
}

