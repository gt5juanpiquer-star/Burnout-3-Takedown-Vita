// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x1c:idx8 globales=D_004D237C:ptr,D_0044CEC8:ptr,D_003F9F74:vobj,D_004D2380:idx16,D_004D1780:idx16 mascara=fn_001B5090.2:0 calls=fn_001B5090:eax,ecx,s0:pop|fn_001B45D0:ecx,s0,s1:pop|fn_00021CE0:eax|fn_001B4B90:s0,s1,s2:pop|fn_001B4F00:eax,ecx,ebx,s0:pop|fn_001B4D60:eax|fn_00018550:eax,s0:pop
/* 0x00022140 — despacho de eventos y máquina de estados según a1: con 3 gestiona inicio/evento (limpia
 * campo +0x134 de D_004D237C, llama a fn_001B5090 y según a4 configura estado 4 o verifica recurso
 * con llamada virtual); con 4 avanza según estado previo en +0x1C (casos 1..4 con comprobaciones de
 * fn_001B5090, transición a estados 1, 2, 3, 5 o 6). Convención: thiscall (ECX), 4 argumentos en pila
 * (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00022140(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 != 3 && a1 != 4) return;
    uint32_t sp = xb_pila_sp, l = xb_local(16);

    if (a1 == 3) {
        if (U32(0x004D1780, 0) != 0 && U32(0x004D1780, 0) != 0xD) {
            fn_001B5090(1, 0x004D1780, 0);
        }
        U32(o, 0x18) = a4;
        U32(U32(0x004D237C, 0), 0x134) = 0;
        fn_001B5090(0, 0x004D1780, l);
        if (a4) {
            fn_00021CE0(U32(0x0044CEC8, 0));
            U32(o, 0x1C) = 4;
        } else {
            if (fn_001B4B90(0x004D1780, fn_00021CE0(U32(0x0044CEC8, 0)), 2)) {
                U32(o, 0x1C) = 1;
            } else {
                uint32_t obj = U32(0x003F9F74, 0);
                if (obj) {
                    typedef void (*fn_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
                    XFNV(fn_t, U32(U32(obj, 0), 0))(obj, 5, U32(0x003F9F78, 0), 0xA, 0);
                }
                U32(o, 0x1C) = 5;
            }
        }
        xb_local_fin(sp);
        return;
    }

    switch (U32(o, 0x1C)) {
    case 1: {
        uint32_t r = fn_001B5090(0, 0x004D1780, l);
        if (r == 4) break;
        if (r == 0xD) {
            fn_001B45D0(0x003F9F70, 0xA, 0);
            U32(o, 0x1C) = 5;
            break;
        }
        if (r != 0) break;
        uint32_t c = U32(0x0044CEC8, 0);
        if (fn_001B4F00(U32(c, 8), 0x004D1780, 0, U32(c, 4))) {
            U32(o, 0x1C) = 2;
        } else {
            fn_001B45D0(0x003F9F70, 0xA, 0);
            U32(o, 0x1C) = 5;
        }
        break;
    }
    case 2: {
        uint32_t r = fn_001B5090(0, 0x004D1780, l);
        if (r == 8) break;
        if (r == 0xD) {
            fn_001B45D0(0x003F9F70, 0xA, 0);
            U32(o, 0x1C) = 5;
            break;
        }
        if (r != 0) break;
        if (fn_001B4D60(0x004D1780)) {
            U32(o, 0x1C) = 3;
        } else {
            fn_001B45D0(0x003F9F70, 0xA, 0);
            U32(o, 0x1C) = 5;
        }
        break;
    }
    case 3: {
        uint32_t r = fn_001B5090(0, 0x004D1780, l);
        if (r == 5) break;
        if (r == 0xD) {
            fn_001B45D0(0x003F9F70, 0xA, 0);
            U32(o, 0x1C) = 5;
            break;
        }
        if (r != 0) break;
        uint32_t a = U32(0x0044CEC8, 0) + 0x14;
        U32(0x0044CEC8, 0) = a;
        if (a < U32(0x0044CEC4, 0)) break;
        fn_00018550(U32(0x0044CE6C, 0), 0x00421048);
        U32(0x0044CE68, 0) = U32(0x0044CE6C, 0);
        fn_001B45D0(0x003F9F70, 0xC, 0);
        U32(o, 0x1C) = 6;
        break;
    }
    case 4: {
        uint32_t r = fn_001B5090(0, 0x004D1780, l);
        if (r == 0xA) break;
        if (r == 0xD) {
            if (U32(0x004D2380, 0) != 9) {
                fn_001B45D0(0x003F9F70, 0xA, 0);
                U32(o, 0x1C) = 5;
                break;
            }
        } else if (r != 0) {
            break;
        }
        if (fn_001B4B90(0x004D1780, fn_00021CE0(U32(0x0044CEC8, 0)), 4)) {
            U32(o, 0x1C) = 1;
        } else {
            fn_001B45D0(0x003F9F70, 0xA, 0);
            U32(o, 0x1C) = 5;
        }
        break;
    }
    default:
        break;
    }
    xb_local_fin(sp);
}
