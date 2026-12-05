// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:idx4,s3:u32 ret=void campos=a0+0x18:idx4 calls=fn_00064DD0:s0:pop|fn_00065DF0:s0:pop|fn_000657A0:s0:pop|fn_0001BF70:eax|fn_000147A0:s0,s1,s2,edi:pop|fn_0005EAC0:eax|fn_00064B20:eax
/* 0x00064BE0 — despachador de eventos de la máquina o: ante el evento 3 activa o inicializa (+0x2D
 * según a3 == 0x00567E78 y D_004643D5; delega en fn_00064B20 si !D_004640A5; actualiza modo +0x18
 * a 2, 0 o 1 según D_00464110/D_004640A9/D_00464058/D_004640A8, limpia +0x1C..+0x24 y reinicia
 * +0x28/+0x2C/+0x2E llamando a fn_000657A0, fn_00065DF0 o fn_00064DD0); ante el evento 5 (con a3 0
 * o 2) delega según +0x18, copia 354 bytes de D_0044D388 a D_0044D878 tras fn_0001BF70, y si
 * D_004A2104 cambia de estado con fn_000147A0, si no avisa a fn_0005EAC0 o fn_00064B20 según
 * D_004D462B > 0.
 * Convención: thiscall (ECX), argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00064BE0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int i;
    if (a1 == 3) {
        if (a3 == 0x00567E78) {
            if (U8(0x004643D5, 0)) {
                fn_000147A0(0x00567530, 0x35B0F871u, 0x94413FC0u, 0);
                return;
            }
            U8(o, 0x2D) = 1;
        } else {
            U8(o, 0x2D) = 0;
        }
        U8(0x004643D5, 0) = 1;
        if (!U8(0x004640A5, 0)) {
            fn_00064B20(o);
            return;
        }
        if (U8(0x00464110, 0) || U8(0x004640A9, 0)) {
            U32(o, 0x18) = 2;
        } else if ((U8(0x00464058, 0) & 8) || U8(0x004640A8, 0)) {
            U32(o, 0x18) = 0;
        } else {
            U32(o, 0x18) = 1;
        }
        U32(o, 0x1C) = 0;
        U32(o, 0x20) = 0;
        U32(o, 0x24) = 0;
        U32(o, 0x28) = 0xFFFFFFFF;
        U8(o, 0x2C) = 0;
        U8(o, 0x2E) = 0;
        if (U32(o, 0x18) == 1) {
            fn_000657A0(o);
        } else if (U32(o, 0x18) == 2) {
            fn_00065DF0(o);
        } else {
            fn_00064DD0(o);
        }
        return;
    }
    if (a1 != 5) return;
    if (a3 != 0 && a3 != 2) return;
    if (U32(o, 0x18) == 1) {
        fn_000657A0(o);
    } else if (U32(o, 0x18) == 2) {
        fn_00065DF0(o);
        if (!U8(o, 0x2E)) return;
        if (U8(0x004640A8, 0)) {
            U32(o, 0x28) = 0xFFFFFFFF;
            U8(o, 0x2C) = 0;
            U8(o, 0x2E) = 0;
            U32(o, 0x18) = 0;
            fn_00064DD0(o);
        }
    } else {
        fn_00064DD0(o);
    }
    if (!U8(o, 0x2E)) return;
    fn_0001BF70(U32(0x0044D37C, 0));
    for (i = 0; i < 0x58; i++) {
        U32(0x0044D878, i * 4) = U32(0x0044D388, i * 4);
    }
    U16(0x0044D878, 0x160) = U16(0x0044D388, 0x160);
    U8(0x0046410B, 0) = 0;
    if (U8(0x004A2104, 0)) {
        U8(0x004A2104, 0) = 0;
        fn_000147A0(0x00567530, 0x09F9B21Bu, 0x94413FC1u, 0);
        return;
    }
    fn_0001BF70(U32(0x0044D37C, 0));
    if (S8(0x004D462B, 0) > 0) {
        fn_0005EAC0(0x00463EB0);
    } else {
        fn_00064B20(o);
    }
}
