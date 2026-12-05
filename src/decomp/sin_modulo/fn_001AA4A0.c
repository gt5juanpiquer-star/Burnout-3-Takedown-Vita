// @difftest args=s0:k400000 ret=u8 globales=D_004CFEE0:vtab,D_004D0B30:vtab,D_004D56EC:ptr,D_00572D58:idx4,D_0073A570:idx3 campos=a0+0x144384:idxp24,a0+0x12B79C:idx4,a0+0x12B7A0:idx4,a0+0x144380:idx2,a0+0x144332:idx2,a0+0x12B790:idx2,a0+0x12B794:idx2,a0+0x12B7C0:idx3,a0+0x12B760:idx4,a0+0x12B260:vtab,a0+0x12B7A8:vobj,a0+0x12B7AC:vobj,a0+0x12B7B0:vobj,a0+0x12B7B4:vobj virtuales=t0,t2 vtabla=0:t0,1:t0,2:t0,3:t2 minv=20 zonas=16 calls=fn_001B5E20:ecx|fn_0018B5F0:edi:u8|fn_0013ED60:s0:pop:u8|fn_0018EBC0:esi:u8|fn_00188C90:ebx:u8|fn_0019B1B0:s0:pop:u8|fn_0010C9C0:s0:pop:u8|fn_001A1790:eax:u8|fn_00167560::u8|fn_0019DC10:ebx,s0,s1:pop:u8|fn_0019CAE0:s0,s1,s2:pop:u8|fn_0018CF60:eax:u8|fn_001A9C90:eax,ecx|fn_001B3000:eax,edx,s0|fn_00110820:ebx|fn_00052CB0:ebx|fn_001A2C50:s0,s1,s2:pop|fn_0017F1A0:s0|fn_001677F0:esi|fn_001AB540:eax finitos=1 min=200
/* 0x001AA4A0 — máquina de estados de la carga de la partida (objeto o, estado en +0x144384).
 * Si D_0055963C != 0 devuelve 0. Estados 1, 0x17 y 0x18 reinician (métodos 3 de dos objetos,
 * fn_001B5E20, +0x12B7A0 = 0) y siguen; cada estado 2..0x12 llama a su paso de carga
 * (fn_0018B5F0, fn_0013ED60, módulos +0x12B7A8[], fn_00188C90, fn_0019B1B0, fn_0010C9C0,
 * fn_001A1790, fn_00167560, fn_0019DC10, fn_0019CAE0, fn_0018CF60) y, si alguno falla, devuelve 0.
 * Al final (estados 0x13..0x16 u otros) ajusta contadores, actualiza nombres de jugador,
 * reinicia módulos, pasa a 0x17 y devuelve 1.
 * Convención: o en la pila (ret 4); devuelve AL; registros ocultos en los llamados. */
/* NOMBRE: CB3World__Prepare [shipa-2:community] — `FUN_001AA100` @0x001AA17B: state 2 opens (`FUN_001B33A0`), states 3/4/6 read */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);
typedef uint32_t (*m2)(uint32_t self, uint32_t a, uint32_t b);

uint8_t fn_001AA4A0(uint32_t o)
{
    XB_COV(957);
    XB_SIN_ENT("fn_001AA4A0"); /* SINENT */
    uint32_t st, i, p, esi, n, cl, eax, ecx, edx, edi, ebx;

    if (U8(0x0055963C, 0)) return 0;
    st = U32(o, 0x144384);
    { extern void boot_log(const char *, ...); static unsigned n_; static uint32_t ps_ = 0xFFFF; if (st != ps_ || (n_++ % 3000) == 0) { boot_log("L1AA4A0 st=%u n12B79C=%d i12B7A0=%d 12B790=%X 12B794=%X", st, (int)U32(o,0x12B79C), (int)U32(o,0x12B7A0), U32(o,0x12B790), U32(o,0x12B794)); ps_ = st; } }
    if (st - 1 <= 0x17) {
        switch (st) {
        case 1: case 0x17: case 0x18:
            XFNV(m2, U32(U32(0x004CFEE0, 0), 0xC))(0x004CFEE0, 0xE, 0);
            XFNV(m2, U32(U32(0x004D0B30, 0), 0xC))(0x004D0B30, 0xE, 0);
            fn_001B5E20(o);
            U32(o, 0x12B7A0) = 0;
            U32(o, 0x144384) = 2;
            /* fallthrough */
        case 2:
            U32(o, 0x144384) = 3;
            /* fallthrough */
        case 3:
            if (!(uint8_t)fn_0018B5F0(o + 0x1265C0)) return 0;
            U32(o, 0x144384) = 4;
            /* fallthrough */
        case 4:
            if (!(uint8_t)fn_0013ED60(0x0040E4F0)) return 0;
            U32(o, 0x144384) = 5;
            /* fallthrough */
        case 5:
            n = U32(0x00572D58, 0);
            i = 0;
            if ((int32_t)n > 0) {
                do {
                    p = U32(0x00572D38, i * 4);
                    if (p) U8(p, 0x5D5) = 1;
                    n = U32(0x00572D58, 0);
                    i++;
                } while ((int32_t)i < (int32_t)n);
            }
            esi = U32(o, 0x12B7A0);
            if ((int32_t)esi < (int32_t)U32(o, 0x12B79C)) {
                do {
                    ecx = U32(o, 0x12B7A8 + U32(o, 0x12B7A0) * 4);
                    edx = U32(ecx, 0);
                    if (!(uint8_t)XFNV(m0, U32(edx, 0))(ecx)) return 0;
                    U32(o, 0x12B7A0) = U32(o, 0x12B7A0) + 1;
                    esi++;
                } while ((int32_t)esi < (int32_t)U32(o, 0x12B79C));
            }
            U32(o, 0x144384) = 6;
            /* fallthrough */
        case 6:
            if ((U32(o, 0x12B790) | U32(o, 0x12B794)) == 0) {
                if (U32(0x004D5730, 0) == 0x004D4650) break;
                eax = o + 0x130790;
                ecx = o + 0x132C00;
                U32(o, 0x12B7AC) = ecx;
                U32(o, 0x12B7A8) = eax;
                U8(eax, 0x19BC) = 0;
                U8(U32(o, 0x12B7AC), 0x19BC) = 1;
                break;
            }
            fn_0018EBC0(o + 0x126B50);
            if (U8(o, 0x144380)) {
                U8(o, 0x12DFA9) = 1;
                U8(o, 0x130789) = 1;
            }
            U32(o, 0x144384) = 7;
            /* fallthrough */
        case 7:
            if (!(uint8_t)fn_00188C90(0x0060E3F0)) return 0;
            U32(o, 0x144384) = 8;
            /* fallthrough */
        case 8:
            n = U32(o, 0x12B760);
            ecx = 0;
            edx = 0;
            if ((int32_t)n > 0) {
                eax = o + 0x274;
                do {
                    esi = U32(eax, (uint32_t)-0x48);
                    U16(eax, (uint32_t)-0x44) = (uint16_t)ecx;
                    U8(eax, (uint32_t)-1) = (uint8_t)edx;
                    U8(eax, 0) = 0;
                    U8(eax, 1) = 0;
                    U8(eax, (uint32_t)-2) = 0xFF;
                    edi = U32(esi, 0x10);
                    esi = U32(o, 0x12B760);
                    ecx += edi;
                    edx++;
                    eax += 0x4C;
                } while ((int32_t)edx < (int32_t)esi);
            }
            U32(o, 0x144384) = 9;
            /* fallthrough */
        case 9:
            if (!(uint8_t)fn_0019B1B0(o + 0x12ADB0)) return 0;
            U32(o, 0x144384) = 0xA;
            /* fallthrough */
        case 10:
            U32(o, 0x144384) = 0xB;
            /* fallthrough */
        case 11:
            U32(o, 0x144384) = 0xC;
            /* fallthrough */
        case 12:
            if (!(uint8_t)fn_0010C9C0(o + 0x3C2E8)) return 0;
            U32(o, 0x144384) = 0xD;
            /* fallthrough */
        case 13:
            if (!(uint8_t)fn_001A1790(o + 0x4DE0)) return 0;
            U32(o, 0x144384) = 0xE;
            /* fallthrough */
        case 14:
            if (!(uint8_t)fn_00167560()) return 0;
            U32(o, 0x144384) = 0xF;
            /* fallthrough */
        case 15:
            edx = U32(o, 0x12B794);
            eax = U32(o, 0x12B790);
            if (!(uint8_t)fn_0019DC10(o + 0x12B160, eax, edx)) return 0;
            U32(o, 0x144384) = 0x10;
            /* fallthrough */
        case 16:
            { static unsigned n16_; if ((n16_++ % 20000) == 0) { extern void boot_log(const char *, ...); boot_log("S16 sesion estado=%u +44=%u +19=%u 73A570=%u 739F14=%u", U32(o + 0x12ADC8, 0x10), U8(o + 0x12ADC8, 0x44), U8(o + 0x12ADC8, 0x19), U32(0x0073A570, 0), U8(0x00739F14u, 0)); } }
            if (U32(0x0073A570, 0) == 2) {
                if (!(uint8_t)fn_0019CAE0(o + 0x12ADC8, 1, 0)) return 0;
            } else {
                if (!(uint8_t)fn_0019CAE0(o + 0x12ADC8, 0, 0)) return 0;
            }
            U32(o, 0x144384) = 0x11;
            /* fallthrough */
        case 17:
            if (U32(0x0073A570, 0) == 2) {
                if (!(uint8_t)fn_0019CAE0(o + 0x12AF94, 1, 1)) return 0;
            }
            U8(o, 0x12B164) = 0;
            U32(o, 0x144384) = 0x12;
            /* fallthrough */
        case 18:
            if (!(uint8_t)fn_0018CF60(o + 0x128C74)) return 0;
            U32(o, 0x144384) = 0x13;
            break;
        default:
            break;
        }
    }

    cl = U8(o, 0x144332);
    edi = 0;
    U32(o, 0x3C904) = 0;
    eax = U32(o, 0x3C8EC);
    {
        uint32_t old = U32(o, 0x3C8F4);
        U32(o, 0x3C8F0) = eax;
        if (eax > old) U32(o, 0x3C8F4) = eax;
    }
    if (!cl) {
        U32(o, 0x3C8F4) = U32(o, 0x3C8EC);
        U32(o, 0x3C908) = edi;
    }
    U8(o, 0x3C90C) = (uint8_t)cl;
    eax = U32(o, 0x12B260);
    XFNV(m0, U32(eax, 4))(o + 0x12B260);
    n = U32(o, 0x12B79C);
    U8(o, 0x144333) = U8(o, 0x144332);
    U32(o, 0x12B78C) = edi;
    if ((int32_t)n > 0) {
        ebx = o + 0x12B7A8;
        do {
            esi = U32(ebx, 0);
            eax = U32(esi, 0x1920);
            if (eax <= 3) {
                switch (eax) {
                case 0:
                    if (U8(0x005A3B09, 0)) {
                        edx = 0x0057C748;
                    } else {
                        ecx = U32(esi, 0x27D0) * 9 * 4 + 0x004CFE94;
                        fn_001A9C90(esi, ecx);
                        goto sig;
                    }
                    break;
                case 1:
                    eax = U32(o, 0x12B7C0);
                    edx = edi - eax;
                    eax = U32(0x004D56EC, 0);
                    ecx = U32(eax, 0xC);
                    ecx = U32(ecx, edx * 4 + 0xBF0);
                    fn_001A9C90(esi, ecx);
                    goto sig;
                case 2:
                    ecx = U32(esi, 0x1A98);
                    edx = U32(ecx, 0);
                    edx = XFNV(m0, U32(edx, 8))(ecx);
                    break;
                default:
                    edx = 0x003B1628;
                    break;
                }
                fn_001B3000(esi + 0x1984, edx, 0x10);
            }
sig:
            eax = U32(o, 0x12B79C);
            edi++;
            ebx += 4;
        } while ((int32_t)edi < (int32_t)eax);
    }

    if (U32(o, 0x12B790) | U32(o, 0x12B794)) {
        fn_00110820(o + 0x3C910);
        fn_00052CB0(0x0054FCC0);
    }

    n = U32(0x00572D58, 0);
    i = 0;
    if ((int32_t)n > 0) {
        do {
            p = U32(0x00572D38, i * 4);
            if (p) U8(p, 0x5D5) = 0;
            n = U32(0x00572D58, 0);
            i++;
        } while ((int32_t)i < (int32_t)n);
    }

    if (U32(o, 0x12B790) | U32(o, 0x12B794)) {
        ecx = U32(o, 0x126B20);
        eax = 0;
        if (ecx) {
            edx = U32(o, 0x126B2C);
            eax = U32(edx, 0x3EC);
        }
        fn_001A2C50(o + 0x4DE0, o + 0x126948, eax);
    }

    fn_0017F1A0(0x005A9DB0);

    if (U32(o, 0x144334) == 0xFFFFFFFFu) U32(o, 0x144334) = 0;
    if (U32(o, 0x144338) == 0xFFFFFFFFu) U32(o, 0x144338) = 0;
    if (U32(o, 0x14433C) == 0xFFFFFFFFu) U32(o, 0x14433C) = 0;
    if (U32(o, 0x144340) == 0xFFFFFFFFu) U32(o, 0x144340) = 0;
    if (U32(o, 0x144344) == 0xFFFFFFFFu) U32(o, 0x144344) = 0;

    if (U32(o, 0x12B790) | U32(o, 0x12B794)) {
        eax = U32(o, 0x12B7C0);
        edi = 0;
        if ((int32_t)eax > 0) {
            esi = 0x004CFEE0;
            do {
                fn_001677F0(esi);
                eax = U32(o, 0x12B7C0);
                edi++;
                esi += 0xC50;
            } while ((int32_t)edi < (int32_t)eax);
        }
    }

    n = U32(o, 0x12B79C);
    eax = 0;
    U32(o, 0x12B7A4) = 0;
    if ((int32_t)n > 0) {
        ecx = o + 0x12B7A8;
        do {
            edx = U32(ecx, 0);
            if (U32(edx, 0x16C8) != 0) U32(o, 0x12B7A4) = U32(o, 0x12B7A4) + 1;
            edx = U32(o, 0x12B79C);
            eax++;
            ecx += 4;
        } while ((int32_t)eax < (int32_t)edx);
    }

    fn_001AB540(o);
    U32(o, 0x144384) = 0x17;
    return 1;
}
