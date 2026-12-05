// @difftest args=s0:ptr ret=void globales=D_00613B90:ptr min=250
/* 0x001A0A90 — quita la id del participante (+0x49) de las ranuras de cada grupo de la tabla
 * D_0062535C (entradas de 24 bytes; n de grupos en +0x38 de D_00613B90, ranuras según el byte +0x15
 * de su descriptor): la primera coincidencia pasa a 0xFF. Convención: p en la pila (cdecl). */
/* NOMBRE: (sin nombre) — quita la id del participante (+0x49) de las ranuras de cada grupo de la tabla * D_0062535C (entradas de 24 bytes; n de grupos en +0x38 de D_00613B90, ranuras según el byte +0x15 * de su descriptor): la primera coincidencia pasa a 0xFF. Conv */
#include "decomp/decomp.h"

extern uint32_t D_00613B90;
extern uint32_t D_0062535C[];

void fn_001A0A90(uint32_t p)
{
    XB_COV(894);
    XB_SIN_ENT("fn_001A0A90"); /* SINENT */
    int32_t g, k;
    int32_t n = S32(D_00613B90, 0x38);
    uint32_t e = XA(D_0062535C);
    for (g = 0; g < n; g++, e += 0x18) {
        uint8_t m = U8(U32(e, 0), 0x15);
        for (k = 0; k < m; k++)
            if (S8(e, 0x10 + k) == S8(p, 0x49)) { U8(e, 0x10 + k) = 0xFF; return; }
    }
}
