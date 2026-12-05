// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx40,s3:u32 ret=void campos=a0+0xF4:idx4 globales=D_0045BD7C:idx16 calls=fn_0008F370:s0:pop|fn_000147A0:s0,s1,s2,edi:pop|fn_0008DF90:s0,s1:pop|fn_000912B0:s0,s1,ebx:pop|fn_00092200:ebx|fn_00090F40:eax|fn_0008EBC0:eax|fn_00092430:eax|fn_000911A0:eax|fn_0008F1B0:eax
/* 0x0006CE80 — despachador de eventos de la interfaz/máquina de estados:
 * - con a = 3: reinicia campos (+0xF4, +0xF0, +0x24, +0x44, +0x64 a 0), según D_0045BD7C (0..11)
 *   copia dos ternas de bytes (colores/parámetros en +0xE4 y +0xE7) desde la tabla en 0x003AC5C4..0x003AC5F8,
 *   fija +0x18 = 1, +0x1C = 1, +0x20 = 0x7C8, +0xEA..+0xED = (0, 0, 1, 0) y llama a fn_0008DF90(0x00564644, 0).
 * - con a = 5: despacha el subevento c (1..34):
 *     c = 1: según +0xF4, pasa al estado 1 (fn_0008F370(0x00564710)), pone +0xF4 = 3, o copia cadenas (+0x24 a
 *            0x00567B78, +0x44 a 0x00567BAA, +0xF0 = 1) y pasa al estado (0xF8506BD2, 0x94414018) en fn_000147A0.
 *     c = 3: si +0xF4 == 0 delega en fn_000147A0; si es 1 o 2 apaga (+0xF4 = 0, fn_0008DF90(0x00564644, 0)).
 *     c = 25: activa subsistema (+0xF4 = 2, fn_000912B0(1, 0, 0x005647F8)).
 *     c = 26: actualiza subsistema activo (fn_0008EBC0 / fn_00090F40 / fn_00092200 según +0xF4).
 *     c = 27, 34: detiene subsistema activo (fn_0008F1B0 / fn_000911A0 / fn_00092430 según +0xF4).
 * Convención: thiscall (ECX), 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006CE80(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        uint32_t idx = U32(0x0045BD7C, 0);
        uint32_t src1, src2;
        U32(o, 0xF4) = 0;
        U8(o, 0xF0) = 0;
        U8(o, 0x24) = 0;
        U8(o, 0x44) = 0;
        U8(o, 0x64) = 0;

        switch (idx) {
        case 0:
            src1 = 0x003AC5F8;
            src2 = 0x003AC5F4;
            break;
        case 2:
            src1 = 0x003AC5EC;
            src2 = 0x003AC5E8;
            break;
        case 3:
            src1 = 0x003AC5E4;
            src2 = 0x003AC5E4;
            break;
        case 4:
            src1 = 0x003AC5E0;
            src2 = 0x003AC5E0;
            break;
        case 5:
            src1 = 0x003AC5DC;
            src2 = 0x003AC5DC;
            break;
        case 6:
            src1 = 0x003AC5D8;
            src2 = 0x003AC5D8;
            break;
        case 7:
            src1 = 0x003AC5D4;
            src2 = 0x003AC5D0;
            break;
        case 9:
            src1 = 0x003AC5CC;
            src2 = 0x003AC5CC;
            break;
        case 10:
            src1 = 0x003AC5C8;
            src2 = 0x003AC5C8;
            break;
        case 11:
            src1 = 0x003AC5C4;
            src2 = 0x003AC5C4;
            break;
        case 1:
        case 8:
        default:
            src1 = 0x003AC5F0;
            src2 = 0x003AC5F4;
            break;
        }

        U16(o, 0xE4) = U16(src1, 0);
        U8(o, 0xE6) = U8(src1, 2);
        U16(o, 0xE7) = U16(src2, 0);
        U8(o, 0xE9) = U8(src2, 2);

        U32(o, 0x18) = 1;
        U32(o, 0x1C) = 1;
        U32(o, 0x20) = 0x7C8;
        U8(o, 0xEA) = 0;
        U8(o, 0xEB) = 0;
        U8(o, 0xEC) = 1;
        U8(o, 0xED) = 0;
        fn_0008DF90(0x00564644, 0);
    } else if (a == 5) {
        switch (c) {
        case 1:
            switch (U32(o, 0xF4)) {
            case 0:
                U32(o, 0xF4) = 1;
                fn_0008F370(0x00564710);
                break;
            case 1:
            case 2:
                U32(o, 0xF4) = 3;
                break;
            case 3: {
                uint32_t s = o + 0x24;
                uint32_t dst = 0x00567B78;
                uint8_t b_val;
                U8(o, 0xF0) = 1;
                do {
                    b_val = U8(s, 0);
                    U8(dst, 0) = b_val;
                    s++;
                    dst++;
                } while (b_val != 0);

                s = o + 0x44;
                dst = 0x00567BAA;
                do {
                    b_val = U8(s, 0);
                    U8(dst, 0) = b_val;
                    s++;
                    dst++;
                } while (b_val != 0);

                fn_000147A0(0x00567530, 0xF8506BD2u, 0x94414018u, 0);
                break;
            }
            default:
                break;
            }
            break;

        case 3: {
            uint32_t st = U32(o, 0xF4);
            if (st == 0) {
                fn_000147A0(0x00567530, 0xF8506BD2u, 0x94414018u, 0);
            } else if (st == 1 || st == 2) {
                U32(o, 0xF4) = 0;
                fn_0008DF90(0x00564644, 0);
            }
            break;
        }

        case 25:
            U32(o, 0xF4) = 2;
            fn_000912B0(1, 0, 0x005647F8);
            break;

        case 26:
            switch (U32(o, 0xF4)) {
            case 0:
                fn_0008EBC0(0x00564644);
                break;
            case 1:
                fn_00090F40(0x00564710);
                break;
            case 2:
                fn_00092200(0x005647F8);
                break;
            default:
                break;
            }
            break;

        case 27:
        case 34:
            switch (U32(o, 0xF4)) {
            case 0:
                fn_0008F1B0(0x00564644);
                break;
            case 1:
                fn_000911A0(0x00564710);
                break;
            case 2:
                fn_00092430(0x005647F8);
                break;
            default:
                break;
            }
            break;

        default:
            break;
        }
    }
}
