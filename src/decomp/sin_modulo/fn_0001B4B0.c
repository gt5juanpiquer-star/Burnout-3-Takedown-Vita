// @difftest args=edx:ptr ret=u8 calls=fn_0001B3C0:edx:u8
/* 0x0001B4B0 — reinicia el bloque de estado de la partida p: pone a cero su cabecera
 * (fn_0001B3C0), dos floats (+0x16C, +0x174), tres índices a −1 (+0x164, +0x168, +0x170) y el
 * resto de campos (+0x178..+0x1F8 y +0x274) a 0. Devuelve 1. Convención: p en EDX; AL. */
/* NOMBRE: (sin nombre) — reinicia el bloque de estado de la partida p: pone a cero su cabecera * (fn_0001B3C0), dos floats (+0x16C, +0x174), tres índices a −1 (+0x164, +0x168, +0x170) y el * resto de campos (+0x178..+0x1F8 y +0x274) a 0. Devuelve 1. Convención: p e */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0001B4B0(uint32_t p)
{
    XB_COV(102);
    XB_SIN_ENT("fn_0001B4B0"); /* SINENT */
    static const uint16_t ceros[] = {
        0x178, 0x17C, 0x1F4, 0x180, 0x184, 0x188, 0x18C, 0x190, 0x194, 0x198, 0x19C, 0x1A0, 0x1A4,
        0x1B8, 0x1CC, 0x1E0, 0x1A8, 0x1BC, 0x1D0, 0x1E4, 0x1AC, 0x1C0, 0x1D4, 0x1E8, 0x1B0, 0x1C4,
        0x1D8, 0x1EC, 0x1F8, 0x1B4, 0x1C8, 0x1DC, 0x1F0, 0x274
    };
    unsigned k;
    fn_0001B3C0(p);
    F32(p, 0x16C) = 0.0f;
    F32(p, 0x174) = 0.0f;
    U32(p, 0x164) = 0xFFFFFFFFu;
    U32(p, 0x168) = 0xFFFFFFFFu;
    U32(p, 0x170) = 0xFFFFFFFFu;
    for (k = 0; k < sizeof ceros / sizeof ceros[0]; k++) U32(p, ceros[k]) = 0;
    return 1;
}
