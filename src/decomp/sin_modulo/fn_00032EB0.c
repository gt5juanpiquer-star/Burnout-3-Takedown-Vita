// @difftest ret=void
/* 0x00032EB0 — valores iniciales de cuatro pares de coordenadas de pantalla (D_004D9614.., 0/1) y de
 * sus copias en coma flotante (D_004D9568..), 1 = D_003B1A4C, y pone a 0 D_0045D4E8, D_0045D4F8 y
 * D_0045D54C. */
/* NOMBRE: (sin nombre) — valores iniciales de cuatro pares de coordenadas de pantalla (D_004D9614.., 0/1) y de * sus copias en coma flotante (D_004D9568..), 1 = D_003B1A4C, y pone a 0 D_0045D4E8, D_0045D4F8 y * D_0045D54C. */
#include "decomp/decomp.h"

extern const float D_003B1A4C;
extern float D_004D9614, D_004D9618, D_004D9644, D_004D9648, D_004D9674, D_004D9678, D_004D96A4,
    D_004D96A8, D_004D9568, D_004D956C, D_004D9580, D_004D9584, D_004D9598, D_004D959C, D_004D95B0,
    D_004D95B4;
extern uint32_t D_0045D4E8, D_0045D4F8, D_0045D54C;

void fn_00032EB0(void)
{
    XB_COV(161);
    XB_SIN_ENT("fn_00032EB0"); /* SINENT */
    float uno = D_003B1A4C;
    D_004D9614 = 0.0f; D_004D9618 = 0.0f;
    D_004D9644 = uno;  D_004D9648 = 0.0f;
    D_004D9674 = uno;  D_004D9678 = uno;
    D_0045D4E8 = 0;
    D_0045D4F8 = 0;
    D_004D96A4 = 0.0f; D_004D96A8 = uno;
    D_004D9568 = 0.0f; D_004D956C = 0.0f;
    D_004D9580 = uno;  D_004D9584 = 0.0f;
    D_004D9598 = uno;  D_004D959C = uno;
    D_004D95B0 = 0.0f; D_004D95B4 = uno;
    D_0045D54C = 0;
}
