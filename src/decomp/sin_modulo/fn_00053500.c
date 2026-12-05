// @difftest args=eax:ptr ret=void campos=a0+0x174:idx17 calls=fn_00050BB0:esi,eax,ecx,s0:pop:u8|fn_0004EFC0:s0,eax,ecx,edx:pop:u8|fn_000513C0:edi,eax,ecx,s0:pop:u8|fn_0004F220:eax,ecx,edx,s0:pop
/* 0x00053500 — crea los elementos del HUD de carrera según el modo (+0x174; switch con tabla):
 * modos 1 y 4-7: marcador del jugador (D_003FF698, fn_00050BB0), barra D_003FF708 (fn_0004EFC0) y
 * botón D_003FF6D4 (fn_000513C0); 3 y 9: marcador y barra; 10-12: botón y el contador D_003FE2E0
 * (fn_0004F220); 13 y 15: solo el contador; 14: los contadores D_003FE2E0 y D_003FF358.
 * Convención: HUD en EAX. */
/* NOMBRE: (sin nombre) — crea los elementos del HUD de carrera según el modo (+0x174; switch con tabla): * modos 1 y 4-7: marcador del jugador (D_003FF698, fn_00050BB0), barra D_003FF708 (fn_0004EFC0) y * botón D_003FF6D4 (fn_000513C0); 3 y 9: marcador y barra; 10- */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053500(uint32_t o)
{
    XB_COV(224);
    XB_SIN_ENT("fn_00053500"); /* SINENT */
    switch (U32(o, 0x174)) {
    case 1: case 4: case 5: case 6: case 7:
        fn_00050BB0(0x003FF698, 6, 0, 0);
        fn_0004EFC0(0x003FF708, 2, 8, 0);
        fn_000513C0(0x003FF6D4, 2, 7, 0);
        break;
    case 3: case 9:
        fn_00050BB0(0x003FF698, 6, 0, 0);
        fn_0004EFC0(0x003FF708, 2, 8, 0);
        break;
    case 10: case 11: case 12:
        fn_000513C0(0x003FF6D4, 2, 7, 0);
        fn_0004F220(2, 3, 0, 0x003FE2E0);
        break;
    case 13: case 15:
        fn_0004F220(2, 3, 0, 0x003FE2E0);
        break;
    case 14:
        fn_0004F220(2, 3, 0, 0x003FE2E0);
        fn_0004F220(2, 3, 1, 0x003FF358);
        break;
    default:
        break;
    }
}
