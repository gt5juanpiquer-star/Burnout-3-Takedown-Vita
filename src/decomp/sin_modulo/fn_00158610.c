// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x00158610 — tipo de un recurso por su id de 64 bits (dos dwords): cuatro ids conocidos
 * dan 1..4; el resto, 8. Convención: las dos mitades en la pila (cdecl). */
/* NOMBRE: (sin nombre) — tipo de un recurso por su id de 64 bits (dos dwords): cuatro ids conocidos * dan 1..4; el resto, 8. Convención: las dos mitades en la pila (cdecl). */
#include "decomp/decomp.h"

uint32_t fn_00158610(uint32_t a, uint32_t b)
{
    XB_COV(692);
    XB_SIN_ENT("fn_00158610"); /* SINENT */
    if (a == 0x57803A94u && b == 0x135D8666u) return 1;
    if (a == 0xD7265454u && b == 0x135D8C5Bu) return 2;
    if (a == 0xB82660D4u && b == 0x13F2954Au) return 3;
    if (a == 0x006E3455u && b == 0x13A819C4u) return 4;
    return 8;
}
