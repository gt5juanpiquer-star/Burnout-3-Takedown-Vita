// @difftest ret=void
/* 0x0016AD30 — valores por defecto: tres ajustes a −1 pasan a 0 y, la primera vez, siembra el
 * generador D_0047A4F8/D_0047A4FC con las semillas de GameRandom. */
/* NOMBRE: (sin nombre) — valores por defecto: tres ajustes a −1 pasan a 0 y, la primera vez, siembra el * generador D_0047A4F8/D_0047A4FC con las semillas de GameRandom. */
#include "decomp/decomp.h"

extern int32_t D_003F7660, D_003F76A8, D_003F7690;
extern uint32_t D_0047A4F8, D_0047A4FC;
extern uint8_t D_004A21E8;

void fn_0016AD30(void)
{
    XB_COV(732);
    XB_SIN_ENT("fn_0016AD30"); /* SINENT */
    if (D_003F7660 == -1) D_003F7660 = 0;
    if (D_003F76A8 == -1) D_003F76A8 = 0;
    if (D_004A21E8 == 0) {
        D_0047A4FC = 0x02B9D6F8u;
        D_0047A4F8 = 0xFD462907u;
        D_004A21E8 = 1;
    }
    if (D_003F7690 == -1) D_003F7690 = 0;
}
