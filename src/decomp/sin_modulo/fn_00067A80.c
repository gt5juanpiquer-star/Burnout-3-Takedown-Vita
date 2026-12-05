// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void campos=a0+0x1C:idx2 globales=D_00411FB0:idx8,D_00411FAC:idx4,D_00411A88:idx2,D_00411EF0:idx2,D_00411F1E:idx2,D_0045BD7C:idx16 calls=fn_00087260:eax,ecx,s0,s1,s2:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_00155670:eax|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax|fn_00155620:s0:pop cases=3000
/* 0x00067A80 — manejador de evento/estado del perfil:
 * Si a0 == 3: marca +0x1C = 1, limpia el bit 2 de D_00411F1C, copia el float de pausa D_003ECD00 en
 * D_004119BC y pone D_0040FF7E a 0. Si el modo anterior (D_00411FB0) no era 0: lo pone a 0; si estaba
 * entre 1 y 5 y el estado D_00411FAC != 1, reinicia el guardado (fn_00155670) y si el modo no es 3 reabre
 * la pista (fn_00155760) y actualiza el estado (0xB si D_00411A88 != 0, o fn_00153570 y estado 0); al entrar
 * en modo 4 cierra la red (fn_00155620) y reabre la pista si corresponde, dejando estado 0. Finalmente envía
 * el evento 0xF91 a 0x0055CF48 con código según D_0045BD7C (2..11).
 * Si a0 == 5 y a2 es 0 o 2: si +0x1C != 0 lo borra y envía el evento 0xF91 (código 9, flag 1); si no, cambia
 * la máquina de estados 0x00567530 (fn_000147A0) con EDI = 0.
 * Convención: thiscall (ECX), 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00067A80(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a1;
    (void)a3;
    if (a0 == 3) {
        U8(o, 0x1C) = 1;
        U8(0x00411F1C, 0) &= 0xFB;
        F32(0x004119BC, 0) = F32(0x003ECD00, 0);
        U8(0x0040FF7E, 0) = 0;
        uint32_t prev = U32(0x00411FB0, 0);
        if (prev != 0) {
            uint8_t bl = 0;
            U32(0x00411FB0, 0) = 0;
            if (prev >= 1 && prev <= 5) {
                if (U32(0x00411FAC, 0) != 1) {
                    fn_00155670(0x004119B8);
                    if (U32(0x00411FB0, 0) != 3) {
                        if (fn_00153D60(0x004119B8) || !fn_00153D80(0x004119B8)) {
                            fn_00155760(0x004119B8);
                            bl = 1;
                        }
                        if (U8(0x00411A88, 0)) {
                            U32(0x00411FAC, 0) = 0xB;
                        } else {
                            fn_00153570(0x004119B8);
                            U32(0x00411FAC, 0) = 0;
                        }
                    }
                }
            }
            if (U32(0x00411FB0, 0) == 4) {
                fn_00155620(0x004119B8);
                if (!bl && (!U8(0x00411EF0, 0) || U8(0x00411F1E, 0) || !fn_00153D80(0x004119B8))) {
                    fn_00155760(0x004119B8);
                }
                U32(0x00411FAC, 0) = 0;
            }
        }
        uint32_t k;
        switch (U32(0x0045BD7C, 0)) {
        case 2: k = 6; break;
        case 3: k = 4; break;
        case 4: k = 3; break;
        case 5: k = 7; break;
        case 6: k = 5; break;
        case 10: k = 1; break;
        case 11: k = 8; break;
        case 7:
        case 8:
        case 9:
        default: k = 2; break;
        }
        fn_00087260(0xF91, 0x0055CF48, k, 0, 0x447A0000);
    } else if (a0 == 5) {
        if (a2 == 0 || a2 == 2) {
            if (U8(o, 0x1C)) {
                U8(o, 0x1C) = 0;
                fn_00087260(0xF91, 0x0055CF48, 9, 1, 0x447A0000);
            } else {
                fn_000147A0(0x00567530, 0x20FEDE85, 0x944140D3, 0);
            }
        }
    }
}
