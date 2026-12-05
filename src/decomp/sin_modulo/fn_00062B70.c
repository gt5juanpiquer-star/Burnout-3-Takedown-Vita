// @difftest args=al:u8,esi:ptr,edi:u32 ret=u32
/* 0x00062B70 — busca 'key' en obj->ids[0..obj->count) (int32 en +0x34C, contador int8 en +0x364)
 * y devuelve el valor asociado (+0x350 + 4*i), o -1. Con 'mode' != 0 devuelve key+1 si es < 3.
 * key == -1 devuelve el primer id.
 * Convención original: mode en AL, obj en ESI, key en EDI, retorno en EAX.
 * Prueba: tests/difftest/fn_00062B70.py */
/* NOMBRE: (sin nombre) — busca 'key' en obj->ids[0..obj->count) (int32 en +0x34C, contador int8 en +0x364) * y devuelve el valor asociado (+0x350 + 4*i), o -1. Con 'mode' != 0 devuelve key+1 si es < 3. * key == -1 devuelve el primer id. * Convención original: mode  */
#include "decomp/decomp.h"

int32_t fn_00062B70(uint8_t mode, const uint32_t obj, int32_t key)
{
    XB_COV(247);
    XB_SIN_ENT("fn_00062B70"); /* SINENT */
    int32_t i, n;
    if (mode) {
        int32_t r = key + 1;
        return r < 3 ? r : -1;
    }
    if (key == -1)
        return S32(obj, 0x34C);
    n = S8(obj, 0x364);
    for (i = 0; i < n; i++)
        if (S32(obj, 0x34C + 4 * i) == key)
            return S32(obj, 0x350 + 4 * i);
    return -1;
}
