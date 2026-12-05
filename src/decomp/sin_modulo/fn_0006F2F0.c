// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx60,s3:idx4 ret=void campos=a0+0x18:idx4,a0+0x1c:idx4 calls=fn_000A9980:s0,s1,s2:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_000AB710:s0,s1:pop
/* 0x0006F2F0 — despachador de eventos / estados del objeto: con a = 0 activa +0x18;
 * con a = 3 reconfigura o pasa al estado según la cabecera en c (+8/+0xC), o actualiza
 * +0x1C con d llamando a fn_000A9980 o fn_000AB710; con a = 5 despacha según el subevento
 * c (1, 3, 0x18, 0x24, 0x2D) llamando a fn_000147A0, fn_000A9980 o fn_000AB710.
 * Convención: thiscall en ECX, 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006F2F0(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 0) {
        U32(o, 0x18) = 1;
        return;
    }

    if (a == 3) {
        if (U32(c, 8) == 0x8A91F137u && U32(c, 0xC) == 0x94413E2Fu) {
            if (U32(o, 0x18) != 0) {
                fn_000AB710(0x005645F0, o + 0x20);
            } else {
                fn_000A9980(0x00562CA0, U32(o, 0x1C), o + 0x20);
            }
            return;
        }
        U32(o, 0x1C) = d;
        U32(0x00463F30, 0) = 0;
        U32(0x00463F34, 0) = 0;
        if (d == 1) {
            fn_000A9980(0x00562CA0, 1, o + 0x20);
            U32(o, 0x18) = 0;
        } else {
            U16(o, 0x24) = 0;
            U32(o, 0x20) = 0;
            U16(o, 0x26) = 5;
            fn_000AB710(0x005645F0, o + 0x20);
            U32(o, 0x18) = 1;
        }
        return;
    }

    if (a == 5) {
        switch (c) {
        case 1:
            if (U32(o, 0x18) == 0) {
                U32(0x00463F98, 0) = U32(0x00562CA8, 0);
                U32(0x00463F9C, 0) = U32(0x00562CAC, 0);
                U32(0x00463EC0, 0) = U32(0x00562CB4, 0);
                fn_000147A0(0x00567530, 0xF8506AFEu, 0x94414018u, 0);
            } else if (U32(o, 0x18) == 1) {
                U32(o, 0x18) = 0;
                fn_000A9980(0x00562CA0, U32(o, 0x1C), o + 0x20);
            }
            break;
        case 3:
            if (U32(o, 0x18) == 0) {
                if (U32(o, 0x1C) == 1) {
                    fn_000147A0(0x00567530, 0xF8512871u, 0x94414018u, 0);
                } else {
                    fn_000AB710(0x005645F0, o + 0x20);
                    U32(o, 0x18) = 1;
                }
            } else if (U32(o, 0x18) == 1) {
                fn_000147A0(0x00567530, 0xF8512871u, 0x94414018u, 0);
            }
            break;
        case 0x18:
            if (U32(o, 0x1C) == 1) {
                fn_000147A0(0x00567530, 0xF8512871u, 0x94414018u, 0);
            } else {
                fn_000AB710(0x005645F0, o + 0x20);
                U32(o, 0x18) = 1;
            }
            break;
        case 0x24:
            fn_000147A0(0x00567530, 0x8A91F137u, 0x94413E2Fu, 1);
            break;
        case 0x2D:
            fn_000147A0(0x00567530, 0xF84B7CB7u, 0x94414018u, 0);
            break;
        default:
            break;
        }
    }
}
