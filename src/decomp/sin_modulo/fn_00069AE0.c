// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00085730:eax globales=D_0055BA78:idx4,D_0045BD7C:idx16
/* 0x00069AE0 — despachador de eventos / cambio de estado según los parámetros a0 y a2:
 * si a0 == 3, notifica a fn_00085730 con 0x0055BA74; si a0 != 5, no hace nada;
 * si a0 == 5 y a2 == 3, pasa la máquina 0x00567530 al estado (0xEF6E02D9, 0x94413FD6) mediante fn_000147A0;
 * si a0 == 5 y a2 == 1, según el valor en 0x0055BA78 (0 o 1) configura el tipo de mensaje (0x982 o 0x983 en 0x0046400C),
 * su float asociado (de 0x0056959C o 0x005695C8 en 0x00464010) y su subtipo en 0x00464008 mediante una tabla según 0x0045BD7C,
 * avisando luego a fn_000147A0 con (0x78615E97, 0x94413FC1); para cualquier otro valor pasa a (0x35B0F871, 0x94413FC0).
 * Convención: 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t fn_00085730(uint32_t eax);

void fn_00069AE0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a1;
    (void)a3;
    if (a0 == 3) {
        fn_00085730(0x0055BA74);
        return;
    }
    if (a0 != 5) {
        return;
    }
    if (a2 == 3) {
        fn_000147A0(0x00567530, 0xEF6E02D9, 0x94413FD6, 0);
        return;
    }
    if (a2 != 1) {
        return;
    }

    uint32_t v = U32(0x0055BA78, 0);
    if (v == 0) {
        U32(0x0046400C, 0) = 0x982;
        F32(0x00464010, 0) = F32(0x0056959C, 0);
        switch (U32(0x0045BD7C, 0) - 2) {
        case 0: U32(0x00464008, 0) = 0x17; break;
        case 1: U32(0x00464008, 0) = 0x15; break;
        case 2: U32(0x00464008, 0) = 0x14; break;
        case 3: U32(0x00464008, 0) = 0x18; break;
        case 4: U32(0x00464008, 0) = 0x16; break;
        case 8: U32(0x00464008, 0) = 0x12; break;
        case 9: U32(0x00464008, 0) = 0x19; break;
        default: U32(0x00464008, 0) = 0x13; break;
        }
        fn_000147A0(0x00567530, 0x78615E97, 0x94413FC1, 0);
    } else if (v == 1) {
        U32(0x0046400C, 0) = 0x983;
        F32(0x00464010, 0) = F32(0x005695C8, 0);
        switch (U32(0x0045BD7C, 0) - 2) {
        case 0: U32(0x00464008, 0) = 0xF; break;
        case 1: U32(0x00464008, 0) = 0xD; break;
        case 2: U32(0x00464008, 0) = 0xC; break;
        case 3: U32(0x00464008, 0) = 0x10; break;
        case 4: U32(0x00464008, 0) = 0xE; break;
        case 8: U32(0x00464008, 0) = 0xA; break;
        case 9: U32(0x00464008, 0) = 0x11; break;
        default: U32(0x00464008, 0) = 0xB; break;
        }
        fn_000147A0(0x00567530, 0x78615E97, 0x94413FC1, 0);
    } else {
        fn_000147A0(0x00567530, 0x35B0F871, 0x94413FC0, 0);
    }
}
