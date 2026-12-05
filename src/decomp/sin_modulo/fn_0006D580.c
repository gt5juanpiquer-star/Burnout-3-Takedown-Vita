// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx40,s3:u32 ret=void campos=a0+0x18:idx2 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_0009EBA0:esi|fn_0009ED20:eax|fn_0009C660:s0,s1,s2,s3,s4:pop cases=4000 min=200
/* 0x0006D580 — despachador de eventos (ECX = objeto, 4 args en pila, ret 0x10): a0 == 3 borra +0x18, D_00463F30/34 y llama a fn_0009C660(0x0055E470, 0, 0, 0, -1);
 * a0 == 5 despacha según a2: 1 (si +0x18 == 0) copia 0x55E478/7C/A4 a 0x463F98/9C/0x463EC0 y cambia la máquina 0x00567530; 3 (si +0x18 == 0) y 24
 * cambian la máquina; 26 llama a fn_0009ED20, 27 a fn_0009EBA0 (ambas sobre 0x0055E470) y 36 cambia la máquina con EDI = 1. Convención: thiscall. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006D580(uint32_t ecx, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a1; (void)a3;
    if (a0 == 3) {
        U32(ecx, 0x18) = 0;
        U32(0x00463F30, 0) = 0;
        U32(0x00463F34, 0) = 0;
        fn_0009C660(0x0055E470u, 0, 0, 0, 0xFFFFFFFFu);
        return;
    }
    if (a0 != 5) return;
    switch (a2) {
    case 1:
        if (U32(ecx, 0x18) == 0) {
            uint32_t c = U32(0x0055E478, 0), d = U32(0x0055E47C, 0), e = U32(0x0055E4A4, 0);
            U32(0x00463F98, 0) = c;
            U32(0x00463F9C, 0) = d;
            U32(0x00463EC0, 0) = e;
            fn_000147A0(0x00567530u, 0xF8506AFEu, 0x94414018u, 0);
        }
        break;
    case 3:
        if (U32(ecx, 0x18) == 0) fn_000147A0(0x00567530u, 0xF8535FC2u, 0x94414018u, 0);
        break;
    case 24:
        fn_000147A0(0x00567530u, 0xF8535FC2u, 0x94414018u, 0);
        break;
    case 26:
        fn_0009ED20(0x0055E470u);
        break;
    case 27:
        fn_0009EBA0(0x0055E470u);
        break;
    case 36:
        fn_000147A0(0x00567530u, 0x8A91F137u, 0x94413E2Fu, 1);
        break;
    default:
        break;
    }
}
