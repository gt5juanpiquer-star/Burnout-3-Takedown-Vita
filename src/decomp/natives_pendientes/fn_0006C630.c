// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx65,s3:idx8 ret=void campos=a0+0x18:idx4 globales=D_00463EBC:idx5,D_0055C828:idx6 calls=fn_00074840:eax:u64|fn_00157E80:s0,s1:u64|fn_000147A0:s0,s1,s2,edi:pop|fn_00104B70:eax,ecx|fn_0006CAD0:ecx|fn_0006C940:eax|fn_0007AE80:esi|fn_0007AF10:eax|fn_0006C920:s0:pop|fn_00021AC0:edi,bl cases=6000 min=300
/* 0x0006C630 — despachador de eventos de red y estado de sesión: según el tipo de evento
 * (a = 3 o 5), el comando c y el estado interno (+0x18), actualiza el estado de la sesión
 * (D_00463EBC, D_00463ED4..D_00464024), copia o codifica claves (fn_00074840, fn_00157E80)
 * y transiciona la máquina de estados FSM (fn_000147A0).
 * Convención: objeto en ECX, a, b, c, d en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006C630(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    (void)b;
    if (a == 3) {
        if (d == 3) {
            fn_0006CAD0(o);
            return;
        }
        fn_00021AC0(0x004AE5CC, 1);
        fn_0006C940(o);
        return;
    }

    if (a != 5) return;

    switch (c) {
    case 0: {
        int8_t st = S8(o, 0x18);
        if (st == 0) {
            fn_0006C940(o);
            return;
        }
        if (st == 1) {
            U8(0x004AF107, 0) = 1;
            U8(0x004AF105, 0) = (uint8_t)d;
            fn_00104B70(0x00573CDC, d);
            switch (U32(0x0055C828, 0)) {
            case 1:
                U32(0x00463EBC, 0) = 1;
                break;
            case 2:
                U32(0x00463EBC, 0) = 2;
                U32(0x00463ED4, 0) = 2;
                U32(0x00463ED8, 0) = 1;
                U8(0x00464024, 0) = 1;
                break;
            case 3:
                U32(0x00463EBC, 0) = 3;
                U32(0x00463ED4, 0) = 2;
                U32(0x00463ED8, 0) = 1;
                U8(0x00464024, 0) = 1;
                break;
            case 4:
                U32(0x00463EBC, 0) = 4;
                break;
            default:
                U32(0x00463EBC, 0) = 0;
                break;
            }
            fn_0006CAD0(o);
            return;
        }
        if (st != 2) return;

        if (U32(0x00463EBC, 0) == 2 || U32(0x00463EBC, 0) == 3) {
            uint64_t v = fn_00074840(0x0055CA54);
            uint32_t lo = (uint32_t)v;
            uint32_t hi = (uint32_t)(v >> 32);
            uint64_t k = fn_00157E80(lo, hi);
            U32(0x00463F98, 0) = (uint32_t)k;
            U32(0x00463F9C, 0) = (uint32_t)(k >> 32);
            U32(0x00463FF0, 0) = lo;
            U32(0x00463FF4, 0) = hi;
            U32(0x00463EC8, 0) = 0;
            U32(0x00463FFC, 0) = 0;
        } else {
            U32(0x00463F98, 0) = U32(0x0055C160, 0);
            U32(0x00463F9C, 0) = U32(0x0055C164, 0);
            U32(0x00463FF0, 0) = U32(0x0055C168, 0);
            U32(0x00463FF4, 0) = U32(0x0055C16C, 0);
            U32(0x00463EC8, 0) = U32(0x0055C170, 0);
            U32(0x00463FFC, 0) = 0;
        }
        U32(0x00463EE0, 0) = 0;
        U32(0x00463EEC, 0) = 9;
        U32(0x00463EF0, 0) = 9;
        fn_000147A0(0x00567530, 0xCBC88C0F, 0x9441407E, 0);
        return;
    }
    case 3: {
        int8_t st = S8(o, 0x18);
        if (st == 0 || st == 2) {
            fn_0006C940(o);
            return;
        }
        if (st == 1) {
            fn_000147A0(0x00567530, 0x35B0F871, 0x94413FC0, 0);
            return;
        }
        return;
    }
    case 0x1A:
        if (U8(o, 0x18) == 0) {
            fn_0007AF10(0x0055C8E4);
        }
        return;
    case 0x1B:
        if (U8(o, 0x18) == 0) {
            fn_0007AE80(0x0055C8E4);
        }
        return;
    case 0x3E:
        fn_0006C920(o);
        return;
    default:
        return;
    }
}
