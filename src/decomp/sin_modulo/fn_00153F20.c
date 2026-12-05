// @difftest args=eax:ptr,s0:idx8 ret=u8 calls=fn_001546F0:esi:u8|fn_00153210:eax:u8|fn_00155670:eax|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax|fn_00153270:eax|fn_00154450:eax,ecx|fn_00155710:ecx campos=a0+0x5F0:idx28,a0+0x5F4:idx3,a0+0x5F8:idx3,a0+0x62E:idx2,a0+0x538:idx2,a0+0x566:idx2,a0+0xD0:idx2,a0+0x544:idx4 cases=4000
/* 0x00153F20 — máquina de estados (+0x5F0) de guardado del perfil o, con el modo m en la pila (ret 4).
 * Estados 1, 24 y 25 → 2 (con +0x5F4 = 0xD); 2: abre fichero (fn_001546F0) salvo D_004D5730 ==
 * 0x4D43C8; 4: fn_00153210 salvo D_004D5730 == 0x4D4B58; 6 y 23: reinicia (fn_00155670), avanza el
 * generador D_004A1FA0/A4 y fija +0x610; con tarjeta y +0x5F4 != 0 gestiona el bit 2 de +0x564 y
 * reabre la partida (fn_00155760 / fn_00153D80), confirma (fn_00153570) o pasa a 0xB; estado 7:
 * fn_00153270. Al final estado 0x17, fn_00154450(m, o), fija +0/+0xC/+0x620/+0x628 con
 * D_004AE595 y llama a fn_00155710. Devuelve 1 (0 si falla un paso). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — `+0x610` in exactly three places** — `FUN_00153BE0:0x153CCA` (boot, once) || `FUN_00153BE0:0x153DC4` derives everything from one user setting, */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

uint8_t fn_00153F20(uint32_t o, uint32_t m)
{
    XB_COV(645);
    XB_SIN_ENT("fn_00153F20"); /* SINENT */
    uint32_t edi = U32(0x004D5730, 0);
    uint32_t st = U32(o, 0x5F0);
    { extern void boot_log(const char *, ...); static uint32_t u = 0xFFFFFFFFu; if (st != u) { u = st; boot_log("S153F20 estado5F0=%X m=%X", st, m); } }
    uint32_t a, c, b;
    x87_t v;
    float f0, f1;
    int stage;

    switch (st - 1) {
    case 0: case 23: case 24: stage = 0; break;
    case 1: stage = 1; break;
    case 2: stage = 2; break;
    case 3: stage = 3; break;
    case 4: stage = 4; break;
    case 5: case 22: stage = 5; break;
    case 6: stage = 6; break;
    default: stage = 7; break;
    }

    switch (stage) {
    case 0:
        U32(o, 0x5F4) = 0xD;
        U32(o, 0x5F0) = 2;
        /* fallthrough */
    case 1:
        if (edi != 0x004D43C8) {
            if (!(uint8_t)fn_001546F0(o)) return 0;
        }
        U32(o, 0x5F0) = 3;
        /* fallthrough */
    case 2:
        U32(o, 0x5F0) = 4;
        /* fallthrough */
    case 3:
        if (edi != 0x004D4B58) {
            if (!(uint8_t)fn_00153210(o)) return 0;
        }
        U32(o, 0x5F0) = 5;
        /* fallthrough */
    case 4:
        U32(o, 0x5F0) = 6;
        /* fallthrough */
    case 5:
        fn_00155670(o);
        c = (uint32_t)(int32_t)S16(0x004A1FA0, 2);
        a = (U32(0x004A1FA0, 0) << 16) + c;
        c = U32(0x004A1FA4, 0);
        a += c;
        c += a;
        U32(0x004A1FA0, 0) = a;
        U32(0x004A1FA4, 0) = c;
        v = x87_ild((int32_t)a);
        if ((int32_t)a < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
        v = x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
        v = x87_mul(v, x87_ld(F32(0x003A82F4, 0)));
        v = x87_add(v, x87_ld(F32(0x003B1BA8, 0)));
        F32(o, 0x610) = x87_f32(v);
        if (U8(o, 0x62E) && U32(o, 0x5F4) != 0) {
            b = U8(o, 0x564);
            if (m == 5) b |= 4; else b &= 0xFB;
            U8(o, 0x564) = (uint8_t)b;
            if (!(U8(o, 0x538) && !U8(o, 0x566) && (uint8_t)fn_00153D80(o)))
                fn_00155760(o);
            if (U8(o, 0xD0)) {
                U32(o, 0x5F4) = 0xB;
                goto fin;
            }
            fn_00153570(o);
            b = U32(o, 0x5F8);
            U32(o, 0x5F4) = 0;
            if (b == 2) {
                U32(o, 0x5F0) = 0x17;
                return 1;
            }
        }
        U32(o, 0x5F0) = 7;
        /* fallthrough */
    case 6:
        if (U8(o, 0x62E)) {
            fn_00153270(o);
            if (U8(o, 0x538) && U32(o, 0x544) != 2) return 0;
            U32(o, 0x5F4) = 1;
        } else {
            U32(o, 0x5F4) = 0xD;
        }
    fin:
        U32(o, 0x5F0) = 0x17;
        /* fallthrough */
    default:
        break;
    }

    fn_00154450(m, o);
    f0 = (float)(int32_t)S8(0x004AE595, 0);
    f0 = f0 * F32(0x003A8298, 0);
    f1 = F32(0x003ECCF8, 0) * f0;
    F32(o, 0x620) = f1;
    f1 = F32(0x003ECCFC, 0) * f0;
    F32(o, 0) = f0;
    F32(o, 0xC) = f0;
    F32(o, 0x628) = f1;
    fn_00155710(o);
    return 1;
}
