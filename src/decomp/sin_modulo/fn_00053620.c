// @difftest args=eax:ptr ret=void campos=a0+0x174:idx17 calls=fn_00054830:esi,eax,ecx,edx,s0:pop:u8|fn_0004FB90:esi,edi,eax,ecx,s0:pop:u8
/* 0x00053620 — crea los marcadores de jugador del HUD según el modo (+0x174; switch con tabla):
 * modos 1, 3-7 y 9: el del jugador 0 (D_003FE638) con el dato D_003FDFD0; 2 y 8: los dos
 * (D_003FE638 y D_003FF3B8, sin dato); 10-13 y 15: la barra D_003FE340 (fn_0004FB90, modo 0) y el
 * del jugador 0; 14: la barra (modo 1) y los dos, el segundo con el dato D_003FF120.
 * Convención: HUD en EAX. */
/* NOMBRE: (sin nombre) — crea los marcadores de jugador del HUD según el modo (+0x174; switch con tabla): * modos 1, 3-7 y 9: el del jugador 0 (D_003FE638) con el dato D_003FDFD0; 2 y 8: los dos * (D_003FE638 y D_003FF3B8, sin dato); 10-13 y 15: la barra D_003FE340 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053620(uint32_t o)
{
    XB_COV(225);
    XB_SIN_ENT("fn_00053620"); /* SINENT */
    switch (U32(o, 0x174)) {
    case 1: case 3: case 4: case 5: case 6: case 7: case 9:
        fn_00054830(0x003FE638, 7, 8, 0, 0x003FDFD0);
        break;
    case 2: case 8:
        fn_00054830(0x003FE638, 7, 8, 0, 0);
        fn_00054830(0x003FF3B8, 7, 8, 1, 0);
        break;
    case 10: case 11: case 12: case 13: case 15:
        fn_0004FB90(0x003FE340, 0, 3, 0, 0);
        fn_00054830(0x003FE638, 3, 8, 0, 0x003FDFD0);
        break;
    case 14:
        fn_0004FB90(0x003FE340, 0, 3, 0, 1);
        fn_00054830(0x003FE638, 3, 8, 0, 0x003FDFD0);
        fn_00054830(0x003FF3B8, 3, 8, 1, 0x003FF120);
        break;
    default:
        break;
    }
}
