/* 0x001B77C0 — entre las 8 entradas de 0x90 bytes de 'base' (clave en +0x14), la que tiene
 * clave 'key' recibe +0x18 = value.
 * OJO (fiel al original): si ninguna coincide, escribe en NULL + 0x18. En la Xbox esa dirección
 * no está mapeada, así que el juego nunca debe llegar a ese caso.
 * Convención original: base en EDX, key en EDI, value en ESI. */
/* NOMBRE: (sin nombre) — entre las 8 entradas de 0x90 bytes de 'base' (clave en +0x14), la que tiene * clave 'key' recibe +0x18 = value. * OJO (fiel al original): si ninguna coincide, escribe en NULL + 0x18. En la Xbox esa dirección * no está mapeada, así que el ju */
#include "decomp/decomp.h"

void fn_001B77C0(uint32_t base, uint32_t key, uint32_t value)
{
    XB_COV(1036);
    XB_SIN_ENT("fn_001B77C0"); /* SINENT */
    uint32_t e = 0;
    int i;
    for (i = 0; i < 8; i++)
        if (U32(base, 0x14 + i * 0x90) == key) {
            e = base + i * 0x90;
            break;
        }
    U32(e, 0x18) = value;
}
