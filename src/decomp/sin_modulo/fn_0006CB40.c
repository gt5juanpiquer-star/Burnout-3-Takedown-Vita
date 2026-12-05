// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx48,s3:u32 ret=void globales=D_0057C0CC:idx2 campos=a0+0x24:idx7,a0+0x25:idx2 calls=fn_00092490:eax|fn_000BC830:ecx,s0:pop|fn_001BE600:ecx,eax,s0,s1:pop|fn_000AFB20:s0:pop|fn_00097AD0:eax,s0,s1:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_0009C660:s0,s1,s2,s3,s4:pop|fn_000A4CF0:s0,s1,s2:pop|fn_000AE350:s0,s1:pop|fn_000AFD50:ebx|fn_00092E20:eax|fn_000AFF50:ecx|fn_00093160:esi cases=4000 min=200
/* 0x0006CB40 — despachador de eventos de la pantalla de estado (ECX = objeto, 4 args en pila, ret 0x10). a == 3: pone +0x24 = 0, llama a fn_00092490(0x005603AC) y
 * copia c+8, c+0xC y el 4.º argumento a +0x18/+0x1C/+0x20. a == 5 despacha según c (1..44) y el subestado +0x24:
 *  c=1: 1 → fn_00092490 y +0x24 = 0; 2/3 → cambia la máquina 0x00567530 (fn_000147A0); 4 → +0x24 = +0x25 y, si es 0, fn_00092490.
 *  c=3: 0 → vuelve a lanzar el estado guardado en +0x18/+0x1C/+0x20 (si es el par F8506AFE/94414018 según D_0057C0CC); 1 y 4 como en c=1.
 *  c=24: +0x24 = 0 y fn_00092490; c=26: 0 → fn_00093160 / 1 → fn_000AFF50; c=27: 0 → fn_00092E20 / 1 → fn_000AFD50;
 *  c=31: (0 → fn_000A4CF0) +0x24 = 3; c=32: (0 → fn_0009C660) +0x24 = 2; c=37: (≠5 → fn_000BC830 + fn_001BE600) fn_000AFB20, +0x24 = 1;
 *  c=38: fn_00097AD0, +0x24 = 5; c=44: (0 → +0x25 = 0, fn_000AE350) +0x24 = 4. Los demás (incluido 25) no hacen nada. Convención: thiscall (ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

/* subestados 1 y 4 comunes a c=1 y c=3 */
static void sub_1_4(uint32_t esi, uint32_t st)
{
    if (st == 1) {
        U8(esi, 0x24) = 0;           /* el original llama antes a fn_00092490 y luego escribe 0 */
        return;
    }
    {
        uint32_t al = U8(esi, 0x25);
        U8(esi, 0x24) = (uint8_t)al;
        if (al == 0) fn_00092490(0x005603ACu);
    }
}

void fn_0006CB40(uint32_t esi, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    (void)b;
    if (a == 3) {
        U8(esi, 0x24) = 0;
        fn_00092490(0x005603ACu);
        U32(esi, 0x18) = U32(c, 8);
        U32(esi, 0x1C) = U32(c, 0xC);
        U32(esi, 0x20) = d;
        return;
    }
    if (a != 5) return;
    if (c - 1u > 0x2Bu) return;

    switch (c) {
    case 1: {
        uint32_t st = U8(esi, 0x24);
        switch (st) {
        case 1:
            fn_00092490(0x005603ACu);
            U8(esi, 0x24) = 0;
            break;
        case 2:
            fn_000147A0(0x00567530u, 0xF8506AFEu, 0x94414018u, 0);
            break;
        case 3:
            fn_000147A0(0x00567530u, 0xF8535FC2u, 0x94414018u, 0);
            break;
        case 4:
            sub_1_4(esi, 4);
            break;
        default:
            break;
        }
        break;
    }
    case 3: {
        uint32_t st = U8(esi, 0x24);
        if (st == 0) {
            uint32_t eax = U32(esi, 0x18), ecx = U32(esi, 0x1C);
            if (eax == 0xF8506AFEu && ecx == 0x94414018u) {
                uint32_t edi = U32(esi, 0x20);
                if (U8(0x0057C0CC, 0) != 0) fn_000147A0(0x00567530u, 0xF8506AFEu, ecx, edi);
                else                        fn_000147A0(0x00567530u, 0xF8535FC2u, ecx, edi);
            } else {
                fn_000147A0(0x00567530u, eax, ecx, U32(esi, 0x20));
            }
        } else if (st == 1) {
            fn_00092490(0x005603ACu);
            U8(esi, 0x24) = 0;
        } else if (st == 4) {
            sub_1_4(esi, 4);
        }
        break;
    }
    case 24:
        U8(esi, 0x24) = 0;
        fn_00092490(0x005603ACu);
        break;
    case 26: {
        uint32_t st = U8(esi, 0x24);
        if (st == 0) fn_00093160(0x005603ACu);
        else if (st == 1) fn_000AFF50(0x00560544u);
        break;
    }
    case 27: {
        uint32_t st = U8(esi, 0x24);
        if (st == 0) fn_00092E20(0x005603ACu);
        else if (st == 1) fn_000AFD50(0x00560544u);
        break;
    }
    case 31:
        if (U8(esi, 0x24) == 0) fn_000A4CF0(0x005614C0u, U32(0x00560404, 0), 1);
        U8(esi, 0x24) = 3;
        break;
    case 32:
        if (U8(esi, 0x24) == 0) {
            uint32_t eax = U32(0x00560400, 0), ecx = U32(0x00560404, 0);
            fn_0009C660(0x0055E470u, 0x005603C0u, ecx, 0x005603E0u, eax);
        }
        U8(esi, 0x24) = 2;
        break;
    case 37:
        if (U8(esi, 0x24) != 5) {
            uint32_t edi = esi + 0x26u;
            fn_000BC830(0x00554EE0u, edi);
            AJ_fn_001BE600(0x0057C57Cu, edi, esi + 0x36u, esi + 0xFEu);   /* ecx, eax, s0, s1 (ebx = 0 no se usa) */
        }
        fn_000AFB20(0x00560544u);
        U8(esi, 0x24) = 1;
        break;
    case 38:
        fn_00097AD0(esi + 0x26u, 0x00560330u, 1);
        U8(esi, 0x24) = 5;
        break;
    case 44:
        if (U8(esi, 0x24) == 0) {
            U8(esi, 0x25) = 0;
            fn_000AE350(0x005654F0u, 0x005603B0u);
        }
        U8(esi, 0x24) = 4;
        break;
    default:
        break;
    }
}
