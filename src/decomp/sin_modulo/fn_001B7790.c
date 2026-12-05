/* 0x001B7790 — entre las obj->[0x4AC] entradas de 24 bytes de obj+0x2C (clave en +0), la que
 * tiene clave 'key' recibe value en su +0x04 (obj + (i*3 + 6) * 8); si no hay, nada.
 * Convención original: obj en ESI, key en EDI, value en la pila (ret 4).
 * Prueba manual: tests/difftest/fn_001B7790.py */
/* NOMBRE: (sin nombre) — entre las obj->[0x4AC] entradas de 24 bytes de obj+0x2C (clave en +0), la que * tiene clave 'key' recibe value en su +0x04 (obj + (i*3 + 6) * 8); si no hay, nada. * Convención original: obj en ESI, key en EDI, value en la pila (ret 4). * Pr */
#include "decomp/decomp.h"

void fn_001B7790(uint32_t obj, uint32_t key, uint32_t value)
{
    XB_COV(1035);
    XB_SIN_ENT("fn_001B7790"); /* SINENT */
    int32_t i, n = S32(obj, 0x4AC);
    for (i = 0; i < n; i++)
        if (U32(obj, 0x2C + i * 0x18) == key) {
            U32(obj, (i * 3 + 6) * 8) = value;
            return;
        }
}
