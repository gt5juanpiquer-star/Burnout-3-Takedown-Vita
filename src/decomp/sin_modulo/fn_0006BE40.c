// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx4,s3:u32 ret=void globales=D_00463FDC:ptr,D_0045BD7C:idx16,D_00463EB4:idx1,D_00411FB0:idx8 calls=fn_00155670:eax|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax|fn_00155620:s0:pop|fn_00087260:eax,ecx,s0,s1,s2:pop|fn_0005EAC0:eax
/* 0x0006BE40 — procesa comandos de evento/estado según a1: 0 limpia banderas +0x19 y +0x1A;
 * 1 y 4 no hacen nada; 2 actualiza el subsistema de audio al estado 1 si +0x18 está activo;
 * 5 delega en fn_0005EAC0 si a3 es 0 o 2; 3 evalúa el modo en 0x00463EB4, calcula la suma de
 * contadores en 0x0044D5xx para asignar identificadores en 0x00464008/0x0046400C/0x00464010,
 * y si +0x18 resulta activo, actualiza el subsistema de audio al estado 3 y notifica a fn_00087260.
 * Convención: thiscall (ECX = obj), a1..a4 en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void sub_0006C08B(uint32_t nuevo_estado)
{
    U8(0x00411F1C, 0) &= 0xFBu;
    uint32_t estado = U32(0x00411FB0, 0);
    U32(0x004119BC, 0) = U32(0x003ECD00, 0);
    U8(0x0040FF7E, 0) = 0;
    if (estado == nuevo_estado) {
        return;
    }
    uint8_t bl = 0;
    U32(0x00411FB0, 0) = nuevo_estado;
    if ((uint32_t)(estado - 1) <= 4) {
        if (U32(0x00411FAC, 0) != 1) {
            fn_00155670(0x004119B8);
            if (U32(0x00411FB0, 0) != 3) {
                if (fn_00153D60(0x004119B8)) {
                    fn_00155760(0x004119B8);
                    bl = 1;
                } else if (!fn_00153D80(0x004119B8)) {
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
        if (!bl) {
            if (!U8(0x00411EF0, 0) || U8(0x00411F1E, 0) || !fn_00153D80(0x004119B8)) {
                fn_00155760(0x004119B8);
            }
        }
        U32(0x00411FAC, 0) = 0;
    }
}

void fn_0006BE40(uint32_t obj, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    (void)a2;
    (void)a4;

    if (a1 > 5) {
        return;
    }

    switch (a1) {
    case 0:
        U8(obj, 0x19) = 0;
        U8(obj, 0x1A) = 0;
        return;

    case 1:
    case 4:
        return;

    case 2:
        if (!U8(obj, 0x18)) {
            return;
        }
        sub_0006C08B(1);
        return;

    case 3: {
        uint32_t modo = U32(0x00463EB4, 0);
        /* Tutorials belong to World Tour (mode 0). Single Event and the
         * other frontend modes must load their event without marking the
         * World Tour tutorial as watched. Keep its first-event checks below. */
        if (modo != 0) {
            U8(obj, 0x18) = 0;
            fn_0005EAC0(0x00463EB0);
            return;
        }

        int cond;
        if (modo == 0) {
            uint32_t p = U32(0x00463FDC, 0);
            cond = (U32(p, 0x14) == 6);
        } else {
            cond = (U32(0x00463EB8, 0) == 3);
        }

        U8(obj, 0x18) = 0;
        if (cond) {
            uint32_t suma = U32(0x0044D5A0, 0) + U32(0x0044D59C, 0) + U32(0x0044D5A4, 0) +
                            U32(0x0044D5EC, 0) + U32(0x0044D5F0, 0) + U32(0x0044D5F4, 0) +
                            U32(0x0044D5C4, 0) + U32(0x0044D5C8, 0) + U32(0x0044D5CC, 0);
            U32(0x0046400C, 0) = 0x983;
            U32(0x00464010, 0) = U32(0x00569AA0, 0);
            if (suma == 0) {
                uint8_t libre = (U8(obj, 0x1A) == 0);
                U8(obj, 0x18) = libre;
                U8(obj, 0x1A) = 1;
                uint32_t v = U32(0x0045BD7C, 0) - 2;
                switch (v) {
                case 0: U32(0x00464008, 0) = 0xF; break;
                case 1: U32(0x00464008, 0) = 0xD; break;
                case 2: U32(0x00464008, 0) = 0xC; break;
                case 3: U32(0x00464008, 0) = 0x10; break;
                case 4: U32(0x00464008, 0) = 0xE; break;
                case 8: U32(0x00464008, 0) = 0xA; break;
                case 9: U32(0x00464008, 0) = 0x11; break;
                default: U32(0x00464008, 0) = 0xB; break;
                }
            }
        } else {
            uint32_t suma = U32(0x0044D588, 0) + U32(0x0044D58C, 0) + U32(0x0044D590, 0) +
                            U32(0x0044D5D8, 0) + U32(0x0044D5DC, 0) + U32(0x0044D5E0, 0) +
                            U32(0x0044D5B0, 0) + U32(0x0044D5B4, 0) + U32(0x0044D5B8, 0);
            U32(0x0046400C, 0) = 0x982;
            U32(0x00464010, 0) = U32(0x00569A88, 0);
            if (suma == 0) {
                uint8_t libre = (U8(obj, 0x19) == 0);
                U8(obj, 0x18) = libre;
                U8(obj, 0x19) = 1;
                uint32_t v = U32(0x0045BD7C, 0) - 2;
                switch (v) {
                case 0: U32(0x00464008, 0) = 0x17; break;
                case 1: U32(0x00464008, 0) = 0x15; break;
                case 2: U32(0x00464008, 0) = 0x14; break;
                case 3: U32(0x00464008, 0) = 0x18; break;
                case 4: U32(0x00464008, 0) = 0x16; break;
                case 8: U32(0x00464008, 0) = 0x12; break;
                case 9: U32(0x00464008, 0) = 0x19; break;
                default: U32(0x00464008, 0) = 0x13; break;
                }
            }
        }

        if (!U8(obj, 0x18)) {
            fn_0005EAC0(0x00463EB0);
            return;
        }

        sub_0006C08B(3);
        fn_00087260(U32(0x0046400C, 0), 0x0055CF48, U32(0x00464008, 0), 0, U32(0x00464010, 0));
        return;
    }

    case 5:
        if (a3 == 0 || a3 == 2) {
            fn_0005EAC0(0x00463EB0);
        }
        return;
    }
}
