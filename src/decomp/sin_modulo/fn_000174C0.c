// @difftest ret=void
/* 0x000174C0 — separadores de números según el idioma (D_0045BD7C): decimal (D_003F7ED0) y de
 * miles (D_003F7ED4) entre '.', ',' y espacio duro (0xA0). Tabla de salto 0x0001753C. */
/* NOMBRE: (sin nombre) — separadores de números según el idioma (D_0045BD7C): decimal (D_003F7ED0) y de * miles (D_003F7ED4) entre '.', ',' y espacio duro (0xA0). Tabla de salto 0x0001753C. */
#include "decomp/decomp.h"

extern int32_t D_0045BD7C;
extern uint16_t D_003F7ED0, D_003F7ED4;

void fn_000174C0(void)
{
    XB_COV(70);
    XB_SIN_ENT("fn_000174C0"); /* SINENT */
    switch (D_0045BD7C) {
    case 3: case 5: case 6: case 10: D_003F7ED0 = 0x2E; D_003F7ED4 = 0x2C; return;
    case 4:  D_003F7ED0 = 0xA0; D_003F7ED4 = 0x2C; return;
    case 11: D_003F7ED0 = 0xA0; D_003F7ED4 = 0x2E; return;
    default: D_003F7ED0 = 0x2C; D_003F7ED4 = 0x2E; return;
    }
}
