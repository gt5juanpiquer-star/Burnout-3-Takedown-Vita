// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void calls=fn_00021CE0:eax|fn_001B4B90:s0,s1,s2:pop|fn_001B45D0:ecx,s0,s1:pop|fn_001B5090:eax,ecx,s0:pop:lee2.16|fn_001B4DD0:eax,ecx,s0,s1:pop|fn_001B4D60:eax|fn_00018620:eax,ecx mascara=fn_001B5090.2:0 campos=a0+0x1C:idx5 globales=D_004D237C:ptr,D_0044CEC8:ptr
/* 0x000223C0 — máquina de estados de procesamiento de mensajes/eventos (comandos 3 y 4).
 * Comando 3: reinicia punteros en 0x0044CEC4/0x0044CEC8 y pasa al estado 1.
 * Comando 4: según estado en +0x1C (0: avanza buffer o error estado 6; 1: consulta/inicializa
 * entrada con fn_00021CE0 y fn_001B4B90, limpia buffer si estado es 2; 2..4: procesa mensaje
 * con fn_001B5090 y transiciona a estados 3, 4, 5 o 0).
 * Convención: thiscall (ECX), 4 argumentos en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000223C0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (a0 == 3) {
        uint32_t v = U32(0x004D1780, 0);
        if (v != 0 && v != 0xD) {
            fn_001B5090(1, 0x004D1780, 0);
        }
        U32(0x0044CEC4, 0) = 0x0044CEB0;
        U32(0x0044CEC8, 0) = 0x0044CE74;
        U32(o, 0x1C) = 1;
        return;
    }

    if (a0 != 4) return;

    {
        uint32_t st = U32(o, 0x1C);
        if (st > 4) return;

        if (st >= 2) {
            uint32_t sp = xb_pila_sp;
            uint32_t l = xb_local(16);
            U32(l, 0) = a0;
            U32(l, 4) = a1;
            U32(l, 8) = a2;
            U32(l, 12) = a3;

            switch (st) {
            case 2: {
                uint32_t r = fn_001B5090(0, 0x004D1780, l);
                if (r == 4) break;
                if (r == 0xD) {
                    fn_001B45D0(0x003F9F70, 0xF, 0);
                    U32(o, 0x1C) = 5;
                    break;
                }
                if (r != 0) break;
                {
                    uint32_t c8 = U32(0x0044CEC8, 0);
                    if (fn_001B4DD0(0x004D1780, 0, U32(c8, 4), U32(c8, 8)) == 0) {
                        fn_001B45D0(0x003F9F70, 0xF, 0);
                        U32(o, 0x1C) = 5;
                    } else {
                        U32(o, 0x1C) = 3;
                    }
                }
                break;
            }
            case 3: {
                uint32_t r = fn_001B5090(0, 0x004D1780, l);
                if (r == 7) break;
                if (r == 0xD) {
                    fn_001B45D0(0x003F9F70, 0xF, 0);
                    U32(o, 0x1C) = 5;
                    break;
                }
                if (r != 0) break;
                if (fn_001B4D60(0x004D1780) == 0) {
                    fn_001B45D0(0x003F9F70, 0xF, 0);
                    U32(o, 0x1C) = 5;
                } else {
                    U32(o, 0x1C) = 4;
                }
                break;
            }
            case 4: {
                uint32_t r = fn_001B5090(0, 0x004D1780, l);
                if (r == 5) break;
                if (r == 0xD) {
                    fn_001B45D0(0x003F9F70, 0xF, 0);
                    U32(o, 0x1C) = 5;
                    break;
                }
                if (r != 0) break;
                {
                    uint32_t edx = U32(0x0044CEC8, 0);
                    if (fn_00018620(U32(edx, 0xC), 0x00421048) == 2) {
                        uint32_t dst, len, j;
                        U32(edx, 0x10) = 2;
                        dst = U32(edx, 4);
                        len = U32(edx, 8);
                        for (j = 0; j < (len >> 2); j++) U32(dst, j * 4) = 0;
                        for (j = len & ~3u; j < len; j++) U8(dst, j) = 0;
                    }
                    U32(o, 0x1C) = 0;
                }
                break;
            }
            }

            xb_local_fin(sp);
            return;
        }

        if (st == 0) {
            uint32_t eax = U32(0x0044CEC8, 0) + 0x14;
            U32(0x0044CEC8, 0) = eax;
            if (eax >= U32(0x0044CEC4, 0)) {
                U32(o, 0x1C) = 6;
                fn_001B45D0(0x003F9F70, 0x10, 0);
                return;
            }
            U32(o, 0x1C) = 1;
            st = 1;
        }

        if (st == 1) {
            uint32_t edx;
            U32(U32(0x004D237C, 0), 0x134) = 0;
            edx = U32(0x0044CEC8, 0);
            if (U32(edx, 0x10) == 0) {
                uint32_t r = fn_00021CE0(edx);
                if (fn_001B4B90(0x004D1780, r, 1) == 0) {
                    U32(U32(0x0044CEC8, 0), 0x10) = 1;
                } else {
                    U32(o, 0x1C) = 2;
                }
            }
            edx = U32(0x0044CEC8, 0);
            if (U32(edx, 0x10) == 2) {
                uint32_t dst = U32(edx, 4);
                uint32_t len = U32(edx, 8);
                uint32_t j;
                for (j = 0; j < (len >> 2); j++) U32(dst, j * 4) = 0;
                for (j = len & ~3u; j < len; j++) U8(dst, j) = 0;
                edx = U32(0x0044CEC8, 0);
            }
            if (U32(edx, 0x10) != 0) {
                U32(o, 0x1C) = 0;
            }
            return;
        }
    }
}
