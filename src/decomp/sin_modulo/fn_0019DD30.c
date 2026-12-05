// @difftest args=esi:ptr ret=void virtuales=t0 campos=a0+0xE8:idx32,a0+0xEC:idx32,a0+0x0:vobj globales=D_003FAA14:idx4 minv=20 cases=400 min=40
/* 0x0019DD30 — libera los sonidos del objeto: por cada ranura activa de las dos listas (+0x10, n en
 * +0xE8; +0x5C, n en +0xEC) marca el fin (2) en la tabla D_003FA214/D_003FA2B4 (desplazada +0x320
 * y +0x3B0 en el modo D_003FAA14 == 2) y la vacía; vacía ambas listas, marca +4 = 1 y, si hay
 * canal en +0, espera a que su método 7 devuelva 1, llama a su método 1 y lo suelta; estado +0xF0 = 0x18.
 * Convención: o en ESI; métodos thiscall. */
/* NOMBRE: (sin nombre) — libera los sonidos del objeto: por cada ranura activa de las dos listas (+0x10, n en * +0xE8; +0x5C, n en +0xEC) marca el fin (2) en la tabla D_003FA214/D_003FA2B4 (desplazada +0x320 * y +0x3B0 en el modo D_003FAA14 == 2) y la vacía; vacía  */
#include "decomp/decomp.h"

typedef uint32_t (*m0)(uint32_t self);
extern uint32_t D_003FAA14;
extern uint8_t D_003FA214[], D_003FA2B4[];

void fn_0019DD30(uint32_t o)
{
    XB_COV(867);
    XB_SIN_ENT("fn_0019DD30"); /* SINENT */
    int32_t i;
    uint32_t t, x, k;
    for (i = 0, t = XA(D_003FA214); i < S32(o, 0xE8); i++, t += 0x10) {
        if (!U32(o, 0x10 + i * 4)) continue;
        if (D_003FAA14 == 2) U32(t, 0x320) = 2;
        else U32(t, 0) = 2;
        U32(o, 0x10 + i * 4) = 0;
    }
    for (i = 0, t = XA(D_003FA2B4); i < S32(o, 0xEC); i++, t += 0x10) {
        if (!U32(o, 0x5C + i * 4)) continue;
        if (D_003FAA14 == 2) U32(t, 0x3B0) = 2;
        else U32(t, 0) = 2;
        U32(o, 0x5C + i * 4) = 0;
    }
    for (k = 0; k < 0x13; k++) U32(o, 0x10 + k * 4) = 0;
    for (k = 0; k < 0x23; k++) U32(o, 0x5C + k * 4) = 0;
    U8(o, 4) = 1;
    if (U32(o, 0)) {
        do {
            x = U32(o, 0);
        } while (XFNV(m0, U32(U32(x, 0), (7) * 4))(x) != 1);
        x = U32(o, 0);
        XFNV(m0, U32(U32(x, 0), (1) * 4))(x);
    }
    U32(o, 0) = 0;
    U32(o, 0xF0) = 0x18;
}
