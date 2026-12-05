// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx8,s3:idx8 ret=void calls=fn_000147A0:s0,s1,s2,edi:pop|fn_00020960:edi|fn_00020900:eax|fn_000832B0:eax,s0:pop
/* 0x00069660 — despachador de eventos / configuración de perfil: con a = 3 actualiza la bandera
 * +0x58 según c == 0x005675C0 (si coincide, activa D_0055963E), restaura las opciones del perfil
 * (+0x18..+0x57) desde D_004AE560 y según d activa el perfil en D_0055A34C (d = 1) o D_0055BA10 (d = 3)
 * con fn_000832B0; con a = 5 despacha según c: c = 1 cambia el estado de la máquina 0x00567530 (fn_000147A0)
 * a (0xEE66CE78, 0x94413EE6) si +0x58 != 0 o a (0x65859B62, 0x94413FC1) si no; c = 3 hace lo mismo, guarda
 * las opciones en D_004AE560 y aplica el perfil con fn_00020960 o fn_00020900; c = 6 cambia a (0x6B01A028,
 * 0x94413EDB) y copia D_004D573C a D_004D5744 si es no negativo. Convención: objeto en ECX, a, b, c, d en la
 * pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00069660(uint32_t o, uint32_t a, uint32_t b, uint32_t c, uint32_t d)
{
    if (a == 3) {
        uint8_t eq = (c == 0x005675C0);
        U8(o, 0x58) = eq;
        if (eq) {
            U8(0x0055963E, 0) = 1;
        }
        for (int i = 0; i < 16; i++) {
            U32(o + 0x18, i * 4) = U32(0x004AE560, i * 4);
        }
        /* (20-nov) corregido contra el x86 (0x6978D): d = 0 → fn_00085110 (EAX = 0x55B004); d = 1 → fn_00082BE0 (EBX = 0x55AFAC, la
         * bandera +0x58 en la pila); d = 3 → fn_000832B0 (EAX = 0x55BA10). La versión anterior no hacía nada con d = 0 y con d = 1
         * abría 0x55A34C con fn_000832B0. */
        if (d == 0) {
            extern uint32_t fn_00085110(uint32_t eax);
            (void)fn_00085110(0x0055B004u);
        } else if (d == 1) {
            extern uint32_t fn_00082BE0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
            (void)fn_00082BE0(0x0055AFACu, U8(o, 0x58), 0, 0, 0, 0, 0);
        } else if (d == 3) {
            fn_000832B0(0x0055BA10, U8(o, 0x58));
        }
    } else if (a == 5) {
        switch (c) {
        case 1:
            if (U8(o, 0x58)) {
                fn_000147A0(0x00567530, 0xEE66CE78u, 0x94413EE6u, 0);
            } else {
                fn_000147A0(0x00567530, 0x65859B62u, 0x94413FC1u, 0);
            }
            break;
        case 3:
            if (U8(o, 0x58)) {
                fn_000147A0(0x00567530, 0xEE66CE78u, 0x94413EE6u, 0);
            } else {
                fn_000147A0(0x00567530, 0x65859B62u, 0x94413FC1u, 0);
            }
            for (int i = 0; i < 16; i++) {
                U32(0x004AE560, i * 4) = U32(o + 0x18, i * 4);
            }
            if (U8(o, 0x58)) {
                fn_00020960(0x004AE560);
            } else {
                fn_00020900(0x004AE560);
            }
            break;
        case 6:
            fn_000147A0(0x00567530, 0x6B01A028u, 0x94413EDBu, 0);
            if (S32(0x004D573C, 0) >= 0) {
                U32(0x004D5744, 0) = U32(0x004D573C, 0);
            }
            break;
        case 74:      /* (20-nov) faltaba: como el final del 3 sin cambiar de estado (x86 0x69739) */
            for (int i = 0; i < 16; i++) U32(0x004AE560, i * 4) = U32(o + 0x18, i * 4);
            /* sigue */
        case 75:      /* (20-nov) faltaba: aplica los ajustes (x86 0x69748) */
            if (U8(o, 0x58)) fn_00020960(0x004AE560);
            else fn_00020900(0x004AE560);
            break;
        default:
            break;
        }
    }
}
